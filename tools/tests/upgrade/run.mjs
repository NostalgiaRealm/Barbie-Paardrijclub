#!/usr/bin/env node
// Real HTTPS, Chrome, old and new exports. This runner never deploys anything.
import assert from 'node:assert/strict';
import { existsSync } from 'node:fs';
import { mkdir, readFile, readdir, rename, stat, writeFile } from 'node:fs/promises';
import { dirname, join, resolve } from 'node:path';
import { setTimeout as wait } from 'node:timers/promises';
import { parseArgs } from 'node:util';
import { chromium } from 'playwright';
import { gameRoute, mobile, saveState } from './game.mjs';
import { partial, summary, watch } from './network.mjs';
import { previousRuntime, releases, site, staging, version } from './server.mjs';

const {values: options}=parseArgs({options:{
  mode:{type:'string',default:'stage'},manual:{type:'boolean'},out:{type:'string'},
  'stable-media':{type:'boolean'},
  'clean-control':{type:'boolean'},
  revision:{type:'string'},previous:{type:'string'},
  candidate:{type:'string',default:'dist/barbiepaardrijclub'},
}});
const {mode} = options;
options.previous ??= previousRuntime(options.revision);
assert(!options['clean-control'] || (mode==='live' && !options.manual),
  'Only use --clean-control for a fresh control after the live switch');
assert(mode==='stage'||!options['stable-media'],'--stable-media is only available in staging');
assert(['stage','live'].includes(mode) && options.out,
  'Usage: node tools/tests/upgrade/run.mjs --mode stage|live --out NEW-DIRECTORY [--revision r2|r3] [--manual]');
const out=resolve(options.out);
const profiles=join(out,'private-profiles');
await mkdir(dirname(out),{recursive:true});
await mkdir(out,{mode:0o700});
await mkdir(profiles,{mode:0o700});
async function save(file,content) {
  const name=join(out,file);
  await writeFile(name+'.tmp',JSON.stringify(content,null,2)+'\n');
  await rename(name+'.tmp',name);
}
const builds=await releases(options.previous,options.candidate,options.revision);
const report={mode,site,version,inputs:options,hashes:builds.identities,started:new Date().toISOString(),
  status:'running',browser:null,mobile,phases:{}};
let current='prepare', active;
const stage = mode==='stage' ? await staging(out,builds,()=>current,{stableMedia:options['stable-media']}) : null;
const names={open:'Lina',returning:'Mira',clean:'Noor'};
function phase(label) {
  current=label;
  console.log(new Date().toISOString(),label);
  return report.phases[label]={start:Date.now()};
}
async function checkpoint() {
  report.current=current;
  if(active) {
    const step=report.phases[current];
    step.network=summary(active.net,current);
    step.trace=active.game.trace;
    step.end=Date.now();
  }
  await save('report.json',report);
}
async function cacheStats(profile) {
  const dir=join(profiles,profile,'Default','Cache');
  const files=(await readdir(dir,{recursive:true,withFileTypes:true})).filter(d=>d.isFile());
  let bytes=0;
  for(const file of files) bytes+=(await stat(join(file.parentPath,file.name))).size;
  assert(bytes>0,'Chrome HTTP cache missing for '+profile);
  return {files:files.length,bytes};
}
function rider(data,profile) {
  assert.equal(data.rider,names[profile],'saved rider');
  assert.equal(data.volume,70,'saved volume');
  assert.equal(data.horse,1,'saved white horse');
  assert.equal(data.horseName,0,'saved Angel');
  assert(Number.isInteger(data.wins) && Number.isInteger(data.seconds));
}
function compare(actual,expected,profile) {
  rider(actual,profile);
  assert.equal(actual.wins,expected.wins,'lost race result');
  assert.equal(actual.seconds,expected.seconds,'lost race result');
}
async function launch(profile,label,{latest,prior}) {
  const step=phase(label);
  step.latest=latest;
  const ctx=await chromium.launchPersistentContext(join(profiles,profile),{
    executablePath:process.env.CHROME_BIN || '/usr/bin/google-chrome',
    ...mobile,headless:true,chromiumSandbox:true,locale:'nl-NL',
    args:['--mute-audio',...(stage?.args||[]),
      '--log-net-log='+join(profiles,label+'-network.json')],
  });
  const page=ctx.pages()[0]||await ctx.newPage();
  const game=gameRoute(page,{out,name:names[profile],prefix:label});
  let net;
  try {
    net=await watch(page,{builds,out,phase:()=>current,latest,stage});
  } catch(e) {await ctx.close();throw e;}
  active={profile,page,ctx,game,net};
  const response=await page.goto(site,{timeout:60000});
  assert.equal(response.status(),200);
  assert.equal(page.url(),site);
  if(stage) assert.equal((await response.serverAddr())?.ipAddress,'127.0.0.1');
  await page.waitForFunction(()=>window.__game && !document.querySelector('#play').disabled,null,{timeout:20000});
  const identity=await page.evaluate(()=>({base:document.baseURI,timeOrigin:performance.timeOrigin,
    browser:navigator.userAgent,controller:navigator.serviceWorker.controller?.scriptURL||null}));
  assert.equal(identity.base,site+(latest?builds.bases.candidate:builds.bases.previous));
  assert(!identity.controller,'unexpected service worker control');
  step.identity=identity;
  if(latest && options.revision==='r3') {
    // Keep the Dutch rider's existing profile. Observe the actual menu on
    // this navigation, with no synthetic request or extra language switch.
    const buttons=page.locator('#language button[data-lang]');
    const languages=await buttons.evaluateAll(list=>list.map(b=>b.dataset.lang));
    assert.deepEqual(languages,['nl','en','fr','es']);
    assert.equal(await buttons.and(page.locator('[aria-pressed="true"]')).getAttribute('data-lang'),'nl');
    const path=builds.bases.candidate+'src/web/stable.png';
    const loaded=await page.locator('#start img').evaluateAll((imgs,url)=>imgs.some(img=>
      img.currentSrc===url && img.complete && img.naturalWidth && img.naturalHeight && img.getClientRects().length),site+path);
    assert(loaded,'Missing or undecodable stable artwork at '+path);
    step.chooser={languages,path};
  }
  report.browser=ctx.browser()?.version()||identity.browser;
  step.initial=await saveState(page);
  if(prior) {
    compare(step.initial,prior,profile);
    assert.deepEqual(step.initial.prefs,prior.prefs);
    assert.equal(step.initial.hash,prior.hash,'save bytes did not survive browser restart');
  } else assert(!step.initial.rider,'new profile already has a rider');
  await game.start({fresh:!prior});
  step.tack=await game.toTackroom({fresh:!prior});
  if(prior) compare(step.tack,prior,profile);
  await net.drain();
  if(step.chooser) {
    const art=net.records.find(r=>r.path===step.chooser.path && r.verified);
    assert(art,'No verified response for the stable artwork');
    step.chooser.sha256=art.sha256;
  }
  step.partial=partial(net.records);
  assert(step.partial.length,'no partially read archive at the tack room');
  assert.equal(page.workers().length,1,'game worker missing');
  await checkpoint();
  return step;
}
async function finish(profile,{race=false,prior}={}) {
  const step=report.phases[current];
  const {ctx,net,game}=active;
  if(race) {
    step.race=await game.race();
    step.raceTime=Date.now();
    await net.drain();
  }
  net.beginExit();
  step.final=await game.exit();
  rider(step.final,profile);
  if(race) {
    const added=step.final.wins+step.final.seconds-((prior?.wins||0)+(prior?.seconds||0));
    assert.equal(added,1,'the completed race should persist one new result');
  } else if(prior) compare(step.final,prior,profile);
  await net.drain();
  await checkpoint();
  await ctx.close();
  net.flush();
  active=null;
  step.diskCache=await cacheStats(profile);
  await checkpoint();
  return step.final;
}
async function reopen(profile,prior) {
  await launch(profile,profile+'-restart',{latest:true,prior});
  return finish(profile,{prior});
}
async function waitForSwitch() {
  const marker=join(out,'switched.json');
  assert(!existsSync(marker),'stale switch signal');
  report.ready=new Date().toISOString();
  await checkpoint();
  await save('ready.json',{mode,site,version,bases:builds.bases,ready:report.ready,previous:builds.identities.previous,
    candidate:builds.identities.candidate});
  if(mode==='live'||options.manual) {
    console.log('Both old profiles ready. Waiting for '+marker+' with {"version":"'+version+'"}');
    while(!existsSync(marker)) {
      assert(!active.page.isClosed() && active.page.workers().length===1,'old tab closed during wait');
      await wait(1000);
    }
    const signal=JSON.parse(await readFile(marker,'utf8'));
    assert.equal(signal.version,version,'switch signal version mismatch');
  }
  if(stage) report.validators=await stage.switchOnce();
  report.switched=new Date().toISOString();
}
async function upgradeExistingPlayers() {
  await launch('returning','returning-before',{latest:false});
  const saved=await finish('returning');
  // If the original game defers writing the horse until Stoppen, finish
  // normally and load the old save again before declaring the profile ready.
  let old=await launch('open','open-before',{latest:false});
  const previousReads=[];
  if(old.tack.horse!==1 || old.tack.horseName!==0) {
    const firstObserver=active.net;
    const committed=await finish('open');
    previousReads.push(...firstObserver.records);
    old=await launch('open','open-reloaded',{latest:false,prior:committed});
  }
  rider(old.tack,'open');
  const {page,net}=active;
  const [worker]=page.workers();
  await waitForSwitch();
  const boundary=net.records.length;
  previousReads.push(...net.records.slice(0,boundary));
  const after=phase('open-continued');
  assert.equal(page.url(),site);
  assert.equal(await page.evaluate(()=>performance.timeOrigin),old.identity.timeOrigin,'old page reloaded');
  assert(page.workers()[0]===worker,'old worker changed across switch');
  after.uninterrupted=true;
  const continued=await finish('open',{race:true,prior:old.tack});
  after.overlap=partial(previousReads,net.records.slice(boundary));
  assert(after.overlap.some(r=>r.newBytes>0),'no unseen bytes of a partially cached old archive were read');
  if(mode==='live' || options['stable-media']) {
    // All old data URLs used across the switch must keep their validators.
    const validations=[];
    for(const entry of after.overlap.filter(r=>r.newBytes>0)) {
      const earlier=previousReads.findLast(r=>r.path===entry.path && r.verified);
      const later=net.records.slice(boundary).find(r=>r.path===entry.path && r.verified);
      assert(earlier.etag && earlier.lastModified,'unsupported validator for '+entry.path);
      assert.equal(later.etag,earlier.etag,'old ETag changed '+entry.path);
      assert.equal(later.lastModified,earlier.lastModified,'old Last-Modified changed '+entry.path);
      validations.push({path:entry.path,etag:earlier.etag,lastModified:earlier.lastModified});
    }
    report.retainedMedia=validations;
  }
  await reopen('open',continued);
  await launch('returning','returning-after',{latest:true,prior:saved});
  const advanced=await finish('returning',{race:true,prior:saved});
  await reopen('returning',advanced);
}
try {
  assert(!existsSync(join(profiles,'clean')));
  if(!options['clean-control']) await upgradeExistingPlayers();
  assert(!existsSync(join(profiles,'clean')));
  await launch('clean','clean-after',{latest:true});
  const control=await finish('clean',{race:true});
  await reopen('clean',control);
  if(stage) {
    const browser=stage.records.filter(r=>!r.probe);
    report.staging={requests:browser.length,transferredBodyBytes:browser.reduce((n,r)=>n+r.encodedBodyBytes,0),
      revalidated:browser.filter(r=>r.status===304).length};
    const full=browser.filter(r=>r.range && r.status===200);
    assert.deepEqual(full,[],'unnecessary full archive transfers after staging switch');
  }
  report.status='passed';
  console.log('PASS',mode,out);
} catch(e) {
  report.error=e.stack;
  report.status='failed';
  if(active) await active.game.shot('failure').catch(()=>{});
  console.error(current,e);
  process.exitCode=1;
} finally {
  report.finished=new Date().toISOString();
  await checkpoint().catch(console.error);
  await active?.ctx.close().catch(console.error);
  active?.net.flush();
  await stage?.close();
}
