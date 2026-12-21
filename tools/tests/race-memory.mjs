#!/usr/bin/env node
// Measure only the guest allocator and the independent decoded range cache.
// No frame analysis, speed benchmarks, clock overrides or injected state.
import assert from 'node:assert/strict';
import { mkdir, mkdtemp, writeFile } from 'node:fs/promises';
import { join, resolve } from 'node:path';
import { chromium } from 'playwright';
import { gameRoute, mobile, saveState } from './upgrade/game.mjs';

const target=new URL(process.argv[2]||'http://127.0.0.1:8099/barbiepaardrijclub/');
target.searchParams.set('debug','');
const out=resolve(process.argv[3]||'temp_work/race-memory-'+Date.now());
await mkdir(out,{recursive:true});
const profile=await mkdtemp(join(out,'private-profile-'));
const cacheLimit=16*1024*1024;
const report={
  url:target.href,status:'running',units:'bytes',cacheLimit,
  scope:'One Dutch Teresa race, repeated bulletin-board visits in the same worker, normal exit and same-profile relaunch.',
  limitations:'High water is cumulative through the last published allocator snapshot. Cache maximum is sampled. '+
    'Other browser memory, temporary downloads and allocator fragmentation are outside these counters.',
  errors:[],sessions:[],
};
const write=()=>writeFile(join(out,'report.json'),JSON.stringify(report,null,2)+'\n');
const name='Mina';
let ctx,page,game,session,timer,pending;

async function observe() {
  const snapshot=await page.evaluate(()=>{
    const state=window.__game?.state();
    if(window.__crash) throw new Error(window.__crash.message);
    if(!state?.memory?.capacity || !state.running) return null;
    const entry=window.__game.log.findLast(s=>/Node\s+"[^"]+"\s+created in/i.test(s));
    const node=entry?.match(/Node\s+"([^"]+)"\s+created in/i)?.[1]?.toLowerCase();
    return {node:node||null,controls:state.controls?.kind, ...state.memory};
  });
  if(!snapshot) return null;
  const {capacity,peak,free,cache,node}=snapshot;
  assert([capacity,peak,free,cache].every(Number.isSafeInteger));
  assert(free>=0 && free<=capacity && peak>=0 && peak<=capacity,'allocator outside bounds');
  assert(cache>=0 && cache<=cacheLimit,'decoded cache exceeds shared budget');
  session.capacity??=capacity;
  assert.equal(capacity,session.capacity,'heap capacity changed');
  const current={...snapshot,live:capacity-free,headroom:capacity-peak};
  if(peak>session.peakBytes) {
    session.peakBytes=peak;
    session.firstObservedAtPeak=current;
  }
  session.maxObservedCache=Math.max(session.maxObservedCache,cache);
  session.minReportedHeadroom=capacity-session.peakBytes;
  if(node && session.scenes.at(-1)?.node!==node) session.scenes.push(current);
  return current;
}
async function checkpoint(label,expected) {
  const current=await observe();
  assert(current,'missing allocator diagnostics at '+label);
  if(expected) assert.equal(current.node,expected,'unexpected scene at '+label);
  session.checkpoints.push({label,...current});
  console.log(label,JSON.stringify(current));
  await write();
  return current;
}
async function stopMonitoring() {
  clearInterval(timer);
  await pending;
}
async function start(fresh) {
  const label=fresh?'fresh':'relaunch';
  session={label,workers:0,peakBytes:0,maxObservedCache:0,scenes:[],checkpoints:[]};
  report.sessions.push(session);
  ctx=await chromium.launchPersistentContext(profile,{
    ...mobile,executablePath:process.env.CHROME_BIN || '/usr/bin/google-chrome',
    headless:true,chromiumSandbox:true,locale:'nl-NL',args:['--mute-audio'],
  });
  page=ctx.pages()[0]||await ctx.newPage();
  const active=session;
  page.on('worker',()=>active.workers++);
  page.on('pageerror',e=>report.errors.push(e.message));
  page.on('crash',()=>report.errors.push('Renderer crashed'));
  ctx.on('response',r=>{if(r.status()>=400) report.errors.push('HTTP '+r.status()+' '+r.url());});
  game=gameRoute(page,{out,prefix:label,name});
  await page.goto(target.href,{timeout:60000});
  await page.locator('#play:enabled').waitFor();
  report.browser=ctx.browser()?.version() || await page.evaluate(()=>navigator.userAgent);
  session.initial=await saveState(page);
  if(fresh) assert(!session.initial.rider,'fresh profile already has a rider');
  else {
    for(const field of ['hash','rider','horse','horseName','wins','seconds','volume'])
      assert.equal(session.initial[field],report.saved[field],'saved '+field+' changed on relaunch');
    assert.deepEqual(session.initial.prefs,report.saved.prefs);
  }
  timer=setInterval(()=>{
    if(!pending) pending=observe().catch(error=>{
      clearInterval(timer);report.errors.push(error.message);
    }).finally(()=>{pending=null;});
  },300);
  await game.start({fresh});
  await checkpoint('sign-in');
  const save=await game.toTackroom({fresh});
  if(!fresh) for(const key of ['rider','horse','horseName','wins','seconds'])
    assert.equal(save[key],report.saved[key],'reopened '+key);
  await checkpoint('tack-room','tackroom');
}
async function finish() {
  session.saved=await game.exit();
  await stopMonitoring();
  const {rider,horse,horseName,wins,seconds,volume}=session.saved;
  assert.equal(rider,name);assert.equal(horse,1);assert.equal(horseName,0);assert.equal(volume,70);
  assert.equal(wins+seconds,1,'expected one saved race result');
  assert.equal(session.workers,1,'unexpected game worker restart');
  assert(session.peakBytes>0 && session.minReportedHeadroom>0);
  assert(session.maxObservedCache>0);
  assert.deepEqual(report.errors,[]);
  await ctx.close();
  ctx=null;
}
async function revisitBoard(visit) {
  // Native queue logs identify each actual transition. Use the comb on
  // screen to locate the bulletin board at either position of the camera.
  await game.settle(1500);
  for(let tries=0;tries<3;tries++) {
    const current=await observe();
    if(current.node==='bulletinboard') break;
    assert.equal(current.node,'tackroom');
    const comb=await game.combX();
    assert(comb && comb>78,'missing tack room comb');
    await game.tap(comb-78,232,1400);
    await game.settle(1300);
  }
  await game.shot('board-'+visit);
  const board=await checkpoint('board-'+visit,'bulletinboard');
  await game.returnToTack();
  await game.settle(1700);
  await game.shot('return-'+visit);
  const back=await checkpoint('return-'+visit,'tackroom');
  return {visit,boardLive:board.live,tackLive:back.live,cache:back.cache,
    releasedPalettes:back.releasedPalettes};
}
try {
  await start(true);
  await game.race();
  await game.settle(1700);
  const back=await checkpoint('after-race','tackroom');
  const race=game.trace.filter(row=>['race-start','riding','finish'].includes(row.event));
  assert.equal(race.length,3,'missing race observations');
  report.race={peakThroughReturn:back.peak,headroomThroughReturn:back.headroom,
    observations:race.map(row=>({event:row.event,controls:row.kind,memory:row.memory}))};
  const visits=report.visits=[];
  for(let i=1;i<=6;i++) visits.push(await revisitBoard(i));
  const live=visits.map(v=>v.tackLive);
  report.comparison={tackRoomLiveBytes:live,changeFromFirstReturn:live.at(-1)-live[0],
    releasedSinceFirstReturn:visits.at(-1).releasedPalettes-visits[0].releasedPalettes,
    grewEveryTime:live.slice(1).every((n,i)=>n>live[i])};
  await write();
  assert.equal(report.comparison.releasedSinceFirstReturn,2*(visits.length-1),
    'The game did not dispose of one palette per retired scene');
  assert(!report.comparison.grewEveryTime,'Guest memory rose on every tack-room return');
  await finish();
  report.saved=session.saved;
  await write();
  await start(false);
  await finish();
  report.status='passed';
} catch(error) {
  report.status='failed';
  report.error=error.stack;
  if(page && !page.isClosed()) await game?.shot('failure').catch(()=>{});
  console.error(error);
  process.exitCode=1;
} finally {
  await stopMonitoring();
  await ctx?.close();
  await write();
  console.log(report.status,out);
}
