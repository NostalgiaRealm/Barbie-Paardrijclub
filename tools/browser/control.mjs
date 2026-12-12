import path from 'node:path';
import { chromium } from 'playwright';
const root = path.resolve(import.meta.dirname, '../..');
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
 if (!Number.isInteger(x) || !Number.isInteger(y) || x < 0 || x >= 640 || y < 0 || y >= 480) {
   throw new Error('click expects game coordinates x (0–639) and y (0–479)');
 }
 const {left, top, width, height, locked} = await page.locator('#screen').evaluate(canvas => {
   const box = canvas.getBoundingClientRect();
   const area = window.__perf.info();
   const scaleX = box.width / area.canvas[0], scaleY = box.height / area.canvas[1];
   return {left: box.left + area.scene.x * scaleX, top: box.top + area.scene.y * scaleY,
     width: area.scene.w * scaleX, height: area.scene.h * scaleY, locked: document.pointerLockElement === canvas};
 });
 if (locked) {
   // Each CLI invocation attaches a new mouse controller. Two moves establish
   // a known CDP position and clamp the game's relative cursor to its origin.
   const originX = -Math.ceil(width) - 1, originY = -Math.ceil(height) - 1;
   await page.mouse.move(0, 0);
   await page.mouse.move(originX, originY);
   await page.mouse.move(originX + Math.ceil(x * width / 640), originY + Math.ceil(y * height / 480));
 } else {
   await page.mouse.move(left + (x + 0.5) * width / 640, top + (y + 0.5) * height / 480);
 }
 await page.mouse.down();
 await page.waitForTimeout(90);
 await page.mouse.up();
}
if(command==='key') await page.keyboard.press(process.argv[3]);
if(command==='type') await page.keyboard.type(process.argv[3],{delay:90});
if(command==='eval') console.log(JSON.stringify(await page.evaluate(process.argv[3])));
if(['open','start','click','key','type'].includes(command)) await new Promise(r=>setTimeout(r,1000));
console.log(JSON.stringify({browser:browser.version(),url:page.url(),errors,state:await page.evaluate(()=>({game:window.__game?.state(),display:window.__perf?.info(),crash:window.__crash,log:window.__game?.log.slice(-12),status:document.querySelector('#status')?.textContent,dialog:document.querySelector('#dialog')?.hidden?'':document.querySelector('#dialog')?.innerText}))},null,2));
await page.screenshot({path:path.join(root,'evidence/browser/current.png')});
await browser.close();
