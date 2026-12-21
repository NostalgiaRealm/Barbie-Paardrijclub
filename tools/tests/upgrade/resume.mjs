#!/usr/bin/env node
// Local diagnostic only. Work on a private copy of a completed rehearsal's
// disposable browser profile. This is not a substitute for an upgrade run.
import assert from 'node:assert/strict';
import { constants } from 'node:fs';
import { appendFile, cp, lstat, mkdir, readFile, realpath, writeFile } from 'node:fs/promises';
import { basename, dirname, join, resolve, sep } from 'node:path';
import { parseArgs } from 'node:util';
import { chromium } from 'playwright';
import { gameRoute, mobile, saveState } from './game.mjs';
import { releases, site, staging, prefix } from './server.mjs';

const {values:options}=parseArgs({options:{
  from:{type:'string',default:'temp_work/110/browser-jobs/stage-03/result'},
  candidate:{type:'string',default:'dist/barbiepaardrijclub'},out:{type:'string'},
  'try-empty':{type:'boolean'},
}});
assert(options.out,'Usage: node tools/tests/upgrade/resume.mjs --out NEW-DIRECTORY [--from STAGE-RESULT]');
const from=await realpath(options.from);
const old=JSON.parse(await readFile(join(from,'report.json'),'utf8'));
assert(old.mode==='stage' && old.finished && old.site===site,'source must be a finished staging rehearsal');
const expected=old.phases['open-continued']?.final;
assert(expected?.rider && expected?.hash,'missing completed race in staging report');
const original=join(from,'private-profiles','open');
assert.equal(await realpath(original),original);
const out=resolve(options.out);
assert(out!==from && !out.startsWith(from+sep));
await mkdir(dirname(out),{recursive:true});
assert(!(await realpath(dirname(out))).startsWith(from+sep));
await mkdir(out,{mode:0o700});
const profile=join(out,'private-copy');
await cp(original,profile,{recursive:true,mode:constants.COPYFILE_FICLONE,preserveTimestamps:true,
  filter:async file=>{
    if(/^Singleton/.test(basename(file))) return false;
    const info=await lstat(file);
    return info.isDirectory()||info.isFile();
  }});
const builds=await releases(null,options.candidate);
const report={scope:'Diagnostic restart of a copy of the isolated old-profile rehearsal after its race.',
  from:options.from,expected,site,build:builds.identities.candidate,result:'running',errors:[],started:Date.now()};
const server=await staging(out,builds,()=>'restart-copy');
let ctx,page,game,timer;
let busy=false;
async function snapshot(label) {
  const snapshot=await page.evaluate(()=>{
    const state=window.__game?.state();
    return {running:state?.running,paused:state?.paused,controls:state?.controls,scene:state?.cutscene?.scene,
      result:state?.lastSkipResult,context:state?.audio?.context,devices:state?.audio?.directSound,
      focused:document.activeElement?.id,overlays:[...document.querySelectorAll('.panel:not([hidden]),.overlay:not([hidden])')].map(e=>e.id),
      status:document.querySelector('#status')?.textContent,error:window.__crash?.message,log:window.__game?.log?.slice(-5)};
  });
  const row={label,ms:Date.now()-report.started,...snapshot};
  await appendFile(join(out,'debug.jsonl'),JSON.stringify(row)+'\n');
  return row;
}
try {
  ctx=await chromium.launchPersistentContext(profile,{...mobile,headless:true,chromiumSandbox:true,
    executablePath:process.env.CHROME_BIN || '/usr/bin/google-chrome',locale:'nl-NL',args:['--mute-audio',...server.args]});
  page=ctx.pages()[0]||await ctx.newPage();
  page.on('pageerror',e=>report.errors.push(e.message));
  page.on('crash',()=>report.errors.push('Renderer crashed'));
  page.on('console',m=>{if(m.type()==='error') report.errors.push(m.text().slice(0,512));});
  game=gameRoute(page,{out,prefix:'return',name:expected.rider});
  const response=await page.goto(site);
  assert.equal((await response.serverAddr())?.ipAddress,'127.0.0.1');
  await page.waitForFunction(()=>window.__game && !document.querySelector('#play').disabled);
  assert.equal(await page.evaluate(()=>document.baseURI),site+prefix);
  report.initial=await saveState(page);
  assert.equal(report.initial.hash,expected.hash);
  timer=setInterval(async ()=>{
    if(busy) return;
    busy=true;
    try{await snapshot('sample');}catch{}finally{busy=false;}
  },850);
  await game.start({fresh:false});
  await snapshot('signin');
  if(options['try-empty']) {
    report.invalidAttempts=[];
    async function tryStable(label) {
      await game.settle(1200);
      const before=await game.shot('before-'+label);
      assert.equal(before.kind,'signin');
      assert.equal(before.name,label==='blank-name'?'':undefined);
      assert(!before.scene,'complete speech before pressing the stable');
      await game.tap(440,450,1250);
      const after=await game.shot('after-'+label);
      report.invalidAttempts.push({label,before,after});
      assert.equal(after.kind,'signin','stable button blocked further input with '+label);
      assert.equal((await saveState(page)).hash,expected.hash,'original rider changed');
    }
    // Nothing selected yet. Press the stable. Then use the flower button
    // for a new card and repeat without typing a name.
    await tryStable('no-selection');
    for(let i=0;i<4 && (await game.state()).name!=='';i++) {
      await game.settle();
      await game.tap(305,450,950);
      if(await page.locator('.ride-text-close').isVisible()) await page.tap('.ride-text-close');
    }
    await tryStable('blank-name');
    // Click the read-only name itself once. Do not recover with a tap on
    // the surrounding card. The central label must select the saved rider.
    await game.settle(1200);
    await game.tap(106,70);
    await game.until('rider',{limit:9000});
    report.centerLabel=await game.shot('center-label');
    assert.equal(report.centerLabel.name,undefined,'the editable blank name is still active');
  }
  report.tack=await game.toTackroom({fresh:false});
  await snapshot('tack');
  report.final=await game.exit();
  for(const field of ['volume','rider','horse','horseName','wins','seconds']) assert.equal(report.final[field],expected[field],field);
  assert.deepEqual(report.errors,[]);
  report.result='passed';
} catch(error) {
  clearInterval(timer);
  report.error=error.stack;
  if(page) {
    report.failure=await snapshot('failure').catch(()=>null);
    await page.screenshot({path:join(out,'failure.png'),timeout:6000}).catch(()=>{});
    await page.waitForTimeout(1200).catch(()=>{});
    await snapshot('after-failure').catch(()=>{});
    await page.screenshot({path:join(out,'after-failure.png'),timeout:6000}).catch(()=>{});
    report.saved=await saveState(page).catch(()=>null);
  }
  report.result='failed';
  console.error(error);
  process.exitCode=1;
} finally {
  clearInterval(timer);
  report.finished=Date.now();
  report.trace=game?.trace;
  await writeFile(join(out,'report.json'),JSON.stringify(report,null,2)+'\n');
  await ctx?.close();
  await server.close();
  console.log(report.result,out);
}
