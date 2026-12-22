// Use only with a disposable emulator, adb reverse and a forwarded CDP port.
// Starts from a clean site and revisits it without changing Chrome's cache.
import {chromium} from 'playwright';
import fs from 'node:fs/promises';
import {execFileSync} from 'node:child_process';
import assert from 'node:assert/strict';
import path from 'node:path';
import {gameRoute} from './upgrade/game.mjs';

const [serial,port,folder,endpoint='http://127.0.0.1:9311']=process.argv.slice(2);
assert(/^emulator-\d+$/.test(serial));
assert(/^\d+$/.test(port));
await fs.mkdir(folder,{recursive:true});
const url='http://localhost:'+port+'/barbiepaardrijclub/?debug';
const browser=await chromium.connectOverCDP(endpoint);
const context=browser.contexts()[0];
// A host ADB restart can disconnect CDP without closing the browser tab.
// Reattach only to the same disposable session, leaving game state untouched.
const resume=process.env.BARBIE_ADB_RECONNECT==='1';
const p=resume?context.pages().find(tab=>tab.url()===url):await context.newPage();
assert(p,'No open game at the recorded URL');
const cdp=await context.newCDPSession(p);
const cmd=(...args)=>execFileSync('adb',['-s',serial,'shell',...args],{encoding:'utf8'}).trim();
const original=cmd('settings','get','system','user_rotation');
const sensor=cmd('settings','get','system','accelerometer_rotation');
const report={serial,url,chrome:browser.version(),build:cmd('getprop','ro.build.fingerprint'),
  screen:cmd('wm','size'),density:cmd('wm','density'),exceptions:[],events:[],sessions:[]};
const save=()=>fs.writeFile(path.join(folder,'device.json'),JSON.stringify(report,null,2)+'\n');
const wait=t=>p.waitForTimeout(t);
const mark=(name,extras={})=>{report.events.push({name,at:Date.now(),...extras});console.log(name,Date.now())};
p.on('pageerror',e=>report.exceptions.push(e.message));
p.on('console',m=>{if(m.type()==='error') report.exceptions.push(m.text().slice(-200));});
async function turn(value){
  cmd('settings','put','system','user_rotation',String(value));
  await p.waitForFunction(horizontal=>(innerWidth>innerHeight)===horizontal,Boolean(value),{timeout:25000});
  await wait(750);
  mark('rotation',await p.evaluate(()=>({w:innerWidth,h:innerHeight,dpr:devicePixelRatio})));
}
// Chrome's CDP connection reports a desktop context even on an Android device.
// Use real touch events at the measured DOM target, including after rotation.
async function touch(x,y) {
  await cdp.send('Input.dispatchTouchEvent',{type:'touchStart',touchPoints:[{x,y,id:1}]});
  await wait(65);
  await cdp.send('Input.dispatchTouchEvent',{type:'touchEnd',touchPoints:[]});
}
async function hit(selector) {
  const button=p.locator(selector);
  await button.waitFor({state:'visible',timeout:12000});
  await button.scrollIntoViewIfNeeded();
  const box=await button.boundingBox();
  assert(box&&box.width>0&&box.height>0,selector);
  await touch(box.x+box.width/2,box.y+box.height/2);
}
const page=new Proxy(p,{get(target,key){
  if(key==='tap')return hit;
  if(key==='touchscreen')return {tap:touch};
  if(key==='context')return ()=>({newCDPSession:()=>context.newCDPSession(p)});
  const value=Reflect.get(target,key);
  return typeof value==='function'?value.bind(target):value;
}});
const at=()=>Date.now();
let session,game;
async function targets(label) {
  const result=await p.evaluate(()=>{
    const elements=[...document.querySelectorAll('.ride-button, #bar button')];
    return elements.map(el=>{
      const r=el.getBoundingClientRect();
      if(!r.width||!r.height)return null;
      const hit=document.elementFromPoint(r.x+r.width/2,r.y+r.height/2);
      return {id:el.id||el.className,text:el.innerText,w:r.width,h:r.height,
       inside:r.x>=-1&&r.y>=-1&&r.right<=innerWidth+1&&r.bottom<=innerHeight+1,
       unobstructed:el===hit||el.contains(hit)};
    }).filter(Boolean);
  });
  mark(label,{result});
  await save();
  assert(result.length && result.every(r=>r.inside&&r.unobstructed),JSON.stringify(result));
}
async function checkChooser() {
  const resources = new Set();
  const record = r => resources.add(new URL(r.url()).pathname);
  p.on('request', record);
  await turn(0);
  await p.goto(url, {timeout:60000});
  for (const [lang,play,rotation] of [['fr','Jouer',0], ['es','Jugar',1], ['en','Play',0], ['nl','Spelen',1]]) {
    await turn(rotation);
    await hit('#language [data-lang="'+lang+'"]');
    await p.waitForFunction(code => window.__game?.state().edition===code &&
      document.querySelector('#language [aria-pressed=true]')?.dataset.lang===code,lang);
    await p.locator('#start img').evaluate(art => art.decode());
    assert.equal(await p.innerText('#play'),play);
    const sizes=await p.locator('#language button, #play').evaluateAll(nodes=>nodes.map(b=>{
      const r=b.getBoundingClientRect();
      return {id:b.dataset.lang||b.id,w:r.width,h:r.height,
        visible:r.left>=0 && r.right<=innerWidth+1 && r.top>=0 && r.bottom<=innerHeight+1,
        hit:b.contains(document.elementFromPoint(r.x+r.width/2,r.y+r.height/2))};
    }));
    assert.equal(sizes.length,5);
    assert(sizes.every(b=>b.w>=43.5 && b.h>=43.5 && b.visible && b.hit),JSON.stringify(sizes));
    const hintFits=await p.locator('#separate').evaluate(el=>{
      const r=el.getBoundingClientRect(), club=el.closest('.club').getBoundingClientRect();
      return r.height>0 && r.bottom<=Math.min(club.bottom,innerHeight)+1;
    });
    assert(hintFits,'Clipped save hint');
    mark('selected',{lang,play,rotation,sizes,hintFits});
    await p.screenshot({path:path.join(folder,'stable-'+lang+'.png'),scale:'css'});
    await save();
  }
  p.off('request',record);
  report.launcherResources=[...resources].sort();
  assert(!report.launcherResources.some(u=>/\/(data\/|game\/|worker\.js$)/.test(u)));
  game=gameRoute(page,{out:folder,prefix:'chooser'});
  await hit('#play');
  for(const name of ['Mattel','Human Code','Barbie Software'])await game.skip(name);
  await game.until('preferences',{limit:80000});
  const state=await game.shot('preferences');
  assert.equal(state.audio,'running');
  report.chooser={selectedEdition:'nl',preferences:true,audio:state.audio,skips:3};
}

async function loadingAndRiding() {
  if(resume){
    const interrupted=JSON.parse(await fs.readFile(path.join(folder,'device.json'),'utf8'));
    assert(interrupted.url===url&&interrupted.sessions.at(-1)?.tack&&interrupted.status==='failed');
    assert.equal(interrupted.chrome,report.chrome);
    report.sessions=interrupted.sessions;
    report.events=interrupted.events;
    report.exceptions=interrupted.exceptions;
    mark('reattached',{reason:interrupted.error.split('\n')[0]});
    session=report.sessions.at(-1);
    game=gameRoute(page,{out:folder,name:'Luna',prefix:'reconnected'});
    session.continuation=game.trace;
    await game.until('tack',{limit:10000});
    await game.shot('tackroom');
  } else {
    await turn(0);
    for(const name of ['cold','warm']){
      session={name,begin:at()};report.sessions.push(session);
      await p.goto(url,{waitUntil:'load',timeout:60000});
      assert(await p.evaluate(()=>crossOriginIsolated));
      game=gameRoute(page,{out:folder,name:'Luna',prefix:name});
      session.trace=game.trace;
      session.play=at();
      await hit('#play');
      for(const n of ['Mattel','Human Code','Barbie Software']){
        await game.skip(n);
        mark('skipped '+n);
      }
      session.lastSkip=at();
      await game.until('preferences',{limit:80000});
      session.preferences=at();
      await game.shot('preferences');
      for(let i=0;i<5;i++){
        await game.tap(530,370);
        if(await p.waitForFunction(()=>window.__game.state().controls?.kind==='signin',null,{timeout:8500}).catch(e=>{
          if(e.name!=='TimeoutError')throw e;
        }))break;
      }
      assert.equal((await game.state()).kind,'signin');
      session.signin=at();
      await wait(1100);await game.settle();
      await game.shot('signin');
      await game.tap(300,215);
      const input=p.locator('.ride-text-panel input');
      await input.waitFor({timeout:15000});
      await input.fill('Luna');
      await hit('.ride-text-confirm');
      await p.waitForFunction(()=>window.__game.state().controls?.name==='Luna');
      session.responded=at();
      await game.settle();
      await game.shot('name');
      await save();
      if(name==='cold')continue;
      await turn(1);
      await game.tap(440,450);
      await p.waitForFunction(()=>window.__game.state().cutscene.scene?.name==='Introductie',null,{timeout:60000});
      await game.shot('movie');
      await game.skip('Introductie');session.movieSkip=at();
      await game.until('stable',{limit:90000});session.stable=at();
      await wait(1900);
      await game.until('list',{press:[218,237],interval:4500});session.horse=at();
      await game.tap(120,113,800);await game.settle();await game.tap(140,315);
      await game.until('tack',{limit:90000});await wait(1500);await game.settle();
      session.tack=at();await game.shot('tackroom');
    }
  }
  {
    session.map=at();
    await game.tap(402,449,2000);await game.settle();await game.shot('map');
    await game.tap(442,299,2600);await game.settle();
    if((await game.state()).kind!=='trail')await game.tap(631,179);
    await p.waitForFunction(()=>window.__game.state().controls?.kind==='trail',null,{timeout:65000});
    await game.settle();session.trail=at();
    const before=await game.shot('trail');
    await targets('landscape');
    await hit('.ride-faster');await wait(900);
    const fast=await game.shot('faster');
    assert(fast.speed>before.speed);session.accelerated=at();
    await turn(0);await targets('portrait');
    await hit('.ride-slower');await wait(900);
    const slow=await game.shot('slower');assert(slow.speed<fast.speed);
    await hit('.ride-stop');await p.waitForFunction(()=>window.__game.state().controls?.kind==='stopped');await game.settle();
    await game.shot('stopped');
    await turn(1);
    await hit('.ride-stop');await p.waitForFunction(()=>window.__game.state().controls?.kind==='trail');await game.settle();
    assert.equal((await game.state()).kind,'trail');
    await hit('#b-full');await wait(1600);
    const active=await p.evaluate(()=>!!document.fullscreenElement);
    mark('fullscreen',{active});assert(active);
    await targets('full');await game.shot('full');
    await hit('#b-full');await wait(1300);
    await game.shot('resized');
    assert.equal((await game.state()).kind,'trail');
  }
}

try {
  p.setDefaultTimeout(45000);
  cmd('settings','put','system','accelerometer_rotation','0');
  if (process.env.BARBIE_CHOOSER_ONLY === '1') await checkChooser();
  else await loadingAndRiding();
  assert.deepEqual(report.exceptions,[]);
  report.status='passed';
} catch(e){
  report.status='failed';report.error=e.stack;report.log=await p.evaluate(()=>window.__game?.log.slice(-15)).catch(()=>[]);
  await game?.shot('failure').catch(()=>{});console.error(e.message);
  process.exitCode=1;
} finally {
  await save();
  try {
    cmd('settings','put','system','user_rotation',original);
    cmd('settings','put','system','accelerometer_rotation',sensor);
  } catch(e) {console.error(e.message);process.exitCode=1;}
  await p.close();await browser.close();
}
