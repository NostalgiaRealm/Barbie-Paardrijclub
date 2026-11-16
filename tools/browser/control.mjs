import fs from 'node:fs';
import path from 'node:path';
import { createRequire } from 'node:module';
const root = path.resolve(import.meta.dirname, '../..');
const require = createRequire(path.join(root, '../A2 Racer 4/node_modules/package.json'));
const { chromium } = require('playwright');
const browser = await chromium.connectOverCDP('http://127.0.0.1:9229');
const context = browser.contexts()[0];
let page = context.pages().find(p=>p.url().includes('localhost:8099/barbiepaardrijclub')) || context.pages()[0] || await context.newPage();
const command = process.argv[2] || 'state';
const errors = []; page.on('pageerror', e=>errors.push(String(e)));
page.on('console', m=>{if(m.type()==='error') errors.push(m.text());});
if(command==='open') { await page.setViewportSize({width:800,height:600}); await page.goto('http://localhost:8099/barbiepaardrijclub/?debug&log'); }
if(command==='start') await page.locator('#play').click();
if(command==='click') {
 const [x,y]=process.argv.slice(3).map(Number);
 const box=await page.locator('#screen').boundingBox();
 const area=await page.evaluate(()=>window.__perf.info());
 const sx=box.x+(area.scene.x+x*area.scene.w/640)*box.width/area.canvas[0];
 const sy=box.y+(area.scene.y+y*area.scene.h/480)*box.height/area.canvas[1];
 await page.mouse.move(sx,sy);await page.mouse.down();await new Promise(r=>setTimeout(r,90));await page.mouse.up();
}
if(command==='key') await page.keyboard.press(process.argv[3]);
if(command==='type') await page.keyboard.type(process.argv[3],{delay:90});
if(command==='eval') console.log(JSON.stringify(await page.evaluate(process.argv[3])));
if(['open','start','click','key','type'].includes(command)) await new Promise(r=>setTimeout(r,1000));
console.log(JSON.stringify({browser:browser.version(),url:page.url(),errors,state:await page.evaluate(()=>({game:window.__game?.state(),display:window.__perf?.info(),crash:window.__crash,log:window.__game?.log.slice(-12),status:document.querySelector('#status')?.textContent,dialog:document.querySelector('#dialog')?.hidden?'':document.querySelector('#dialog')?.innerText}))},null,2));
await page.screenshot({path:path.join(root,'evidence/browser/current.png')});
await browser.close();
