import {chromium} from 'playwright';
import fs from 'node:fs/promises';
import {join} from 'node:path';
import assert from 'node:assert/strict';
const dest=process.argv[2],url=process.argv[3]||'http://localhost:8110/barbiepaardrijclub/?debug';
const browser=await chromium.launch({channel:'chrome',headless:true,chromiumSandbox:true,args:['--mute-audio']});
const page=await browser.newPage({viewport:{width:1024,height:690}});
const log={errors:[],screens:[]};
page.on('pageerror',e=>log.errors.push(e.message));
const shot=async n=>{
 await page.screenshot({path:join(dest,n+'.png')});
 const v=await page.evaluate(()=>{
 const c=document.querySelector('#vcursor'),r=c.getBoundingClientRect(),s=window.__game.state();
 const pcs=getComputedStyle(c,'::after');
 return {point:[r.x,r.y],native:s.cutscene?.scene?.kind,key:c.className,hidden:c.hidden,shape:pcs.backgroundImage.slice(0,30),system:getComputedStyle(document.getElementById('screen')).cursor.substring(0,35),locked:!!document.pointerLockElement,toolbar:!!document.querySelector('#bar').offsetWidth,skip:!!document.querySelector('.cutscene-skip').offsetWidth};
 });
 log.screens.push({n,...v});
};
const wait=ms=>page.waitForTimeout(ms);
async function skip() {
 const token=await page.evaluate(()=>window.__game.state().cutscene.scene.token);
 await page.keyboard.press('e');
 await page.waitForFunction(t=>{const r=window.__game.state().lastSkipResult;return r?.accepted&&r.token===t;},token,{timeout:10000});
 await wait(350);
}
try{
 await page.goto(url);await page.locator('#play').click();
 for(let i=0;i<3;i++){
  await page.waitForFunction(()=>window.__game.state().cutscene?.scene?.token,null,{timeout:30000});
  if(i===0){
   await page.mouse.move(484,343);await page.mouse.move(520,360);
   await shot('movie');
   await page.keyboard.press('F9');
   await page.mouse.move(604,420);
   await shot('no-ui');
  }
  await skip();
 }
 await wait(2700);
 for(let i=0;i<7;i++){
  if(i===3) await page.keyboard.press("F9");
  await page.mouse.move(470+i*23,382+i*12,{steps:10});
  await wait(90);
  await shot('options-'+i);
 }
 for(let i=0;i<5;i++){
  const scene=await page.evaluate(()=>window.__game.state().cutscene?.scene);
  if(!scene) break;
  await skip();
 }
 await wait(800);
 await shot('options-final');
 assert.deepEqual(log.errors,[]);
 assert(!log.screens[1].skip&&!log.screens[1].toolbar);
 const dialogue=log.screens.filter(r=>r.native==='dialogue');
 assert(dialogue.length && dialogue.every(r=>r.hidden));
 assert(dialogue.some(r=>r.skip) && dialogue.some(r=>!r.skip));
 assert(log.screens.every(r=>r.system==='none'&&r.locked));
 log.status='passed';
} finally {
 await fs.writeFile(join(dest,'cursor.json'),JSON.stringify(log,null,2));await browser.close();
}
