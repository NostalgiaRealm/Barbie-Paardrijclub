#!/usr/bin/env node
// Disposable profile. Tap the language choice, start, reach original controls,
// enter a name, play the selected introduction and inspect actual sound output.
import {chromium, firefox, webkit} from 'playwright';
import fs from 'node:fs';
import path from 'node:path';
import assert from 'node:assert/strict';
import {execFileSync} from 'node:child_process';
const engine = process.argv[2] || 'chromium', lang = process.argv[3] || 'nl';
const folder = path.resolve(process.env.BARBIE_REPORT || 'temp_work/110/checks',engine+'-'+lang);
fs.mkdirSync(folder,{recursive:true});
const url = new URL(process.env.GAME_URL || 'http://localhost:8110/barbiepaardrijclub/');
url.searchParams.set('debug','');
const browser = await ({chromium,firefox,webkit})[engine].launch(engine==='chromium'?
  { executablePath:process.env.CHROME_BIN || '/usr/bin/google-chrome', chromiumSandbox:true, args:['--mute-audio'] }:engine==='webkit'?{executablePath:process.env.WEBKIT_BIN}:{});
const p = await browser.newPage({viewport:{width:844,height:390},hasTouch:true, deviceScaleFactor:1});
const report = {lang,engine,version:browser.version(),origin:url.origin,result:'incomplete',errors:[],requests:0,ranges:0,skips:[],states:[]};
p.on('pageerror',e=> report.errors.push(e.message));
p.on('console',m=>{ if(m.type()==='warning') console.log(m.text().slice(-300)); });
p.on('requestfailed',r=>console.log('FAILED',r.url(),r.failure()?.errorText));
p.on('console',m=>{ if(m.type()==='error') report.errors.push(m.text().slice(0,200)); });
p.context().on('response', r=>{
  if(!/^https?:/.test(r.url())) return;
  if(!r.url().startsWith(url.origin+'/')) report.errors.push('External URL '+r.url());
  report.requests++;
  if(r.status()===206) report.ranges++;
  if(r.status()>=400) report.errors.push(r.url()+' '+r.status());
});
const shot = async name => {
  await p.screenshot({path:path.join(folder,name+'.png'),scale:'css'});
  const data = await p.evaluate(()=>{const s=window.__game?.state();return { running:s?.running, controls:s?.controls?.kind, scene:s?.cutscene?.scene?.name, memory:s?.memory,
    error:window.__crash?.message, status:document.querySelector('#status')?.textContent, audio:s?.audio.context };});
  report.states.push({name,...data});console.log(name,data.scene||data.controls||data.status);
};
const wait=ms=>p.waitForTimeout(ms);
async function tap(x,y) {
  const box=await p.locator('#cursor-clip').boundingBox();
  await p.touchscreen.tap(box.x+x*box.width/640,box.y+y*box.height/480);
}
async function skip(keyboard=false) {
  const token=await p.evaluate(()=>window.__game.state().cutscene.scene.token);
  if(keyboard) await p.keyboard.press('e');
  else await tap(320,220);
  await p.waitForFunction(t=>{const r=window.__game.state().lastSkipResult;return r?.accepted&&r.token===t;},token,{timeout:10000});
  report.skips.push(token);
  await wait(340);
}
async function settle(limit=12000) {
  const start=Date.now();
  let idle=0;
  while(Date.now()-start<limit){
    const c=await p.evaluate(()=>window.__game.state().cutscene?.scene?.kind);
    if(c==='dialogue'){await skip();idle=0;}
    else if(++idle>=5) return;
    await wait(190);
  }
}
try {
  await p.goto(url.href);
  await p.locator('#play:enabled').waitFor({timeout:15000});
  await p.tap(`#language button[data-lang="${lang}"]`);
  if(lang!=='nl'){
    await p.waitForFunction(l=>document.documentElement.lang===l&&window.__game?.state().edition===l,lang);
  }
  assert.equal(await p.getAttribute('#language [aria-pressed=true]', 'data-lang'),lang);
  await p.locator('#start img').evaluate(image=>image.decode());
  await shot('01-start');
  assert.equal(await p.evaluate(()=>crossOriginIsolated), true);
  await p.tap('#b-settings');
  assert.equal(await p.locator('#res').count(),0);
  assert(await p.isChecked('#s-show-skip'));
  await p.uncheck('#s-show-skip');
  await p.check('#s-fps');
  await p.tap('#s-close');
  await p.keyboard.press('F9');
  assert(await p.locator('#b-settings').isHidden());
  assert(await p.locator('#bar').isHidden());
  await p.keyboard.press('F9');
  await p.tap('#b-settings');
  assert(await p.isChecked('#s-fps'));
  await p.tap('#s-close');
  await p.reload();
  await p.locator('#play:enabled').waitFor();
  assert(await p.isChecked('#s-fps'));
  assert(!await p.isChecked('#s-show-skip'));
  assert.equal(await p.locator('html').getAttribute('lang'),lang);
  await p.tap('#b-settings');
  await p.uncheck('#s-fps');
  await p.tap('#s-close');
  await p.tap('#play');
  for(let i=0;i<3;i++){
    await p.waitForFunction(()=>window.__game.state().cutscene?.scene?.token||window.__crash,null,{timeout:30000});
    assert.equal(await p.evaluate(()=>window.__crash?.message),undefined);
    if(i===0) {
      await p.keyboard.press('F9');
      await p.keyboard.press('F9');
    }
    assert(await p.locator('.cutscene-skip-button').isHidden());
    await skip(i===0);
  }
  await wait(2600);
  await shot('02-preferences');
  await settle();
  // The options screen speaks after the transition. A tap while a line
  // is active skips that single line and must not also press OK.
  const deadline=Date.now()+45000;
  while(Date.now()<deadline) {
    const current=await p.evaluate(()=>{const s=window.__game.state();return [s.controls?.kind,s.cutscene?.scene?.kind];});
    if(current[0]==='signin')break;
    if(current[1]==='dialogue')await skip();
    else if(!current[1])await tap(530,370);
    await wait(1400);
  }
  await p.waitForFunction(()=>window.__game.state().controls?.kind==='signin',null,{timeout:4000});
  await wait(2000);await settle();
  await shot('03-signin');
  for(let i=0;i<5;i++){
    await settle();
    await tap(300,215);await wait(480);
    if(await p.locator('.ride-text-panel input').isVisible())break;
  }
  const input=p.locator('.ride-text-panel input');
  await input.fill('Sanne',{timeout:5000});
  await p.tap('.ride-text-confirm');
  await p.waitForFunction(()=>window.__game.state().controls?.name==='Sanne',null,{timeout:7500});
  await settle();
  await tap(440,450);
  await p.waitForFunction(()=>window.__game.state().cutscene?.scene?.kind && window.__game.state().cutscene.scene.kind!=='dialogue',null,{timeout:18000});
  await wait(850);
  await shot('04-intro');
  const media=await p.evaluate(()=>!!window.MediaRecorder && typeof window.__audioCapture?.start==='function');
  if(media){
    await p.evaluate(()=>window.__audioCapture.start());
    await wait(3000);
    const audio=await p.evaluate(()=>window.__audioCapture.stop());
    const data=Buffer.from(audio.base64,'base64');
    fs.writeFileSync(path.join(folder,'audio.webm'),data);
    const pcm=execFileSync('ffmpeg',['-v','error','-i','pipe:0','-ac','2','-ar','48000','-f','f32le','pipe:1'],{input:data,maxBuffer:5000000});
    const samples=new Float32Array(pcm.buffer,pcm.byteOffset,Math.floor(pcm.byteLength/4));
    report.rms=Math.sqrt(samples.reduce((sum,v)=>sum+v*v,0)/samples.length);
    assert(report.rms>0.00001);
  }
  await skip();
  await wait(1500);
  await shot('05-yard');
  assert(report.ranges>0); assert.deepEqual(report.errors,[]);
  report.result='passed';
} catch(err) {
  report.errors.push(err.stack);
  await shot('failure').catch(()=>{});
  console.error(report.errors.slice(-3));process.exitCode=1;
} finally {
  fs.writeFileSync(path.join(folder,'report.json'),JSON.stringify(report,null,2)+'\n');
  await browser.close();
}
