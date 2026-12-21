import assert from 'node:assert/strict';
import { createServer } from 'node:http';
import { readFile, mkdir, writeFile } from 'node:fs/promises';
import path from 'node:path';
import { fileURLToPath } from 'node:url';
import { createHash } from 'node:crypto';
import { chromium } from 'playwright';

const root = path.resolve(path.dirname(fileURLToPath(import.meta.url)), '../..');
const out = path.resolve(process.env.SKIP_UI_OUT || path.join(root, 'temp_work/skip-ui'));
await mkdir(out, { recursive: true });
const html = `<!doctype html><html lang="nl"><meta charset="utf-8"><title>Skip control fixture</title>
<link rel="stylesheet" href="/cutscene-skip.css"><style>
body {background:#161b24;color:white;font:16px system-ui;margin:0;padding:20px} #original {position:fixed;inset:70px 55px 0 0;background:linear-gradient(#2b263b,#171924);border:1px solid #64708b}
#native-toolbar {position:absolute;bottom:0;height:60px;left:0;right:0;background:#65606a;display:grid;place-items:center} #browser-controls {position:fixed;right:4px;top:6px;width:42px;height:190px;background:#3c4556;border-radius:8px}
</style><button id="pause">Pauze</button> <button id="resume">Verder</button> <input id="name" aria-label="Naam"><div id="edit" contenteditable="true" style="display:inline-block;min-width:70px;background:#34384b">naam</div>
<div id="original" tabindex="0">Oorspronkelijk speelveld<div id="native-toolbar">Oorspronkelijke werkbalk</div></div><div id="browser-controls"></div>
<script type="module">
import {createCutsceneSkip} from '/cutscene-skip.js';
window.fakePads=[];
Object.defineProperty(navigator,'getGamepads',{value:()=>window.fakePads,configurable:true});
const f=window.fixture={enabled:true,skipped:[],forwarded:[],consumed:[],padSuppressed:false,keydownAt:0};
const canvas=document.getElementById('original');
f.nativeTaps=0;
f.nativeClicks=0;
canvas.addEventListener('click',()=>f.nativeClicks++);
canvas.addEventListener('pointerdown',()=>f.nativeTaps++);
const control=f.control=createCutsceneSkip({canvas,isEnabled:()=>f.enabled,isEditingName:()=>f.nameFocused,onConsume:()=>f.consumed.push(performance.now()),onSkip:token=>f.skipped.push({token,at:performance.now(),heldFor:performance.now()-f.keydownAt})});
f.scene=(token,kind='video')=>control.setScene(token===null?null:{token,label:'Filmpje',kind});
for(const type of ['keydown','keyup'])window.addEventListener(type,event=>{if(type==='keydown'&&event.code==='KeyE'&&!event.repeat)f.keydownAt=performance.now();if(!control.consumeKey(event))f.forwarded.push({type,code:event.code,repeat:event.repeat,target:event.target.id,ctrl:event.ctrlKey,meta:event.metaKey})});
document.querySelector('#pause').onclick=()=>{f.enabled=false;control.cancel('pause')};
document.querySelector('#resume').onclick=()=>{f.enabled=true};
function frame(t){f.padSuppressed=control.pollGamepads(navigator.getGamepads());control.tick(t);requestAnimationFrame(frame)}requestAnimationFrame(frame);
f.ready=true;
</script></html>`;
const server = createServer(async (req, res) => {
  const file = req.url === '/cutscene-skip.js' ? 'cutscene-skip.js' : req.url === '/cutscene-skip.css' ? 'cutscene-skip.css' : null;
  if (req.url !== '/' && !file) { res.writeHead(404); res.end(); return; }
  res.setHeader('Content-Type', file?.endsWith('.js') ? 'text/javascript' : file ? 'text/css' : 'text/html');
  res.end(file ? await readFile(path.join(root, 'source/web', file)) : html);
});
await new Promise(resolve => server.listen(0, '127.0.0.1', resolve));
let browser;
const report = { status: 'running', scope: 'Standalone skip UI; no game activity or media payload played.', chromiumSandbox: true, checks: [], errors: [] };
report.sources = await Promise.all(['source/web/cutscene-skip.js', 'source/web/cutscene-skip.css', 'tools/tests/cutscene-skip-browser.mjs'].map(async file => ({ file, sha256: createHash('sha256').update(await readFile(path.join(root, file))).digest('hex') })));
const check = (name, value, detail) => { assert.ok(value, name); report.checks.push({ name, passed: true, ...(detail === undefined ? {} : { detail }) }); };
try {
  browser = await chromium.launch({ executablePath: process.env.CHROME_BIN || '/usr/bin/google-chrome', headless: true, chromiumSandbox: true });
  const context = await browser.newContext({ viewport: { width: 800, height: 600 } });
  const page = await context.newPage(); page.on('pageerror', error => report.errors.push(String(error)));
  await page.goto(`http://127.0.0.1:${server.address().port}/`);
  await page.waitForFunction(() => window.fixture?.ready);
  const state = () => page.evaluate(() => ({ ...fixture.control.state(), skipped: fixture.skipped, forwarded: fixture.forwarded, padSuppressed: fixture.padSuppressed }));
  const setScene = (token, kind) => page.evaluate(([value, kind]) => fixture.scene(value, kind), [token, kind]);
  await setScene('keyboard'); await page.locator('#original').focus();
  await page.keyboard.down('e');
  let current = await state();
  check('keyboard press skips the movie during the initial keydown', current.skipped.length === 1 && current.skipped[0].heldFor < 100, current.skipped[0]);
  await page.keyboard.down('e');
  check('repeated keydown is consumed without repeating the skip', (await state()).skipped.length === 1);
  await setScene(null);
  await page.locator('#name').evaluate(el => { for (const type of ['keydown', 'keyup']) el.addEventListener(type, event => event.stopPropagation()); });
  await page.locator('#name').focus(); await page.keyboard.down('e'); await page.waitForTimeout(100);
  current = await state(); check('consumed E autorepeat cannot leak after scene ends', current.forwarded.filter(event => event.code === 'KeyE').length === 0 && current.owned.includes('keyboard'));
  check('owned E cannot type into a newly focused panel that stops propagation', await page.locator('#name').inputValue() === '');
  await setScene('following', 'dialogue'); await page.waitForTimeout(100);
  check('held E does not skip following line', (await state()).skipped.length === 1);
  await page.keyboard.up('e'); await page.locator('#original').focus(); await page.keyboard.down('e');
  check('release then a fresh E press skips the line', (await state()).skipped.length === 2);
  await page.locator('#pause').click(); await setScene('pause');
  await page.locator('#resume').click(); await page.waitForTimeout(100);
  current = await state();
  check('held E cannot carry through resume', current.progress === 0 && current.skipped.length === 2 && current.blocked);
  await page.keyboard.up('e'); await page.locator('#original').focus();
  await page.keyboard.press('e');
  check('fresh post-pause press completes', (await state()).skipped.length === 3);
  await setScene('game-text', 'dialogue');
  await page.evaluate(() => { fixture.nameFocused = true; });
  await page.keyboard.press('e');
  check('E reaches original focused rider entry without skipping', (await state()).skipped.length === 3 &&
    (await state()).forwarded.some(event => event.code === 'KeyE' && event.target === 'original'));
  await page.evaluate(() => { fixture.nameFocused = false; });
  await setScene('editing'); await page.locator('#name').focus(); await page.keyboard.type('e');
  check('normal text input keeps E', await page.locator('#name').inputValue() === 'e' && (await state()).skipped.length === 3);
  await page.locator('#edit').focus(); await page.keyboard.type('e');
  check('contenteditable keeps E', (await page.locator('#edit').textContent()).includes('e') && (await state()).progress === 0);
  await page.locator('#original').focus(); await page.keyboard.down('Control'); await page.keyboard.press('e'); await page.keyboard.up('Control');
  check('Ctrl+E is not consumed as skip', (await state()).forwarded.some(event => event.code === 'KeyE' && event.ctrl));
  // Use Chromium's real touch injection, which generates pointer capture/cancel events.
  const cdp = await context.newCDPSession(page); await cdp.send('Emulation.setTouchEmulationEnabled', { enabled: true, maxTouchPoints: 2 });
  await setScene('touch');
  const box = await page.locator('.cutscene-skip-button').boundingBox();
  const touchPoint = { x: box.x + box.width / 2, y: box.y + box.height / 2, id: 1, radiusX: 2, radiusY: 2, force: 1 };
  const screenPoint = { x: 120, y: 170, id: 1 };
  const touch = (type, ...touchPoints) => cdp.send('Input.dispatchTouchEvent', { type, touchPoints });
  const tap = async point => { await touch('touchStart', point); await touch('touchEnd'); };
  await tap(touchPoint);
  check('quick touch on skip button requests the current scene', (await state()).skipped[3]?.token === 'touch');
  check('touch prompt advertises a tap without a hold timer', (await page.locator('.cutscene-skip-button').innerText()).includes('Tik op het scherm'));
  await tap(screenPoint);
  check('second tap while the worker is still ending the same scene is consumed', (await state()).skipped.length === 4);
  await setScene('touch-cancel');
  await touch('touchStart', screenPoint); await touch('touchCancel');
  await touch('touchStart', screenPoint); await touch('touchMove', { ...screenPoint, x: 240 });
  await touch('touchMove', screenPoint); await touch('touchEnd');
  await touch('touchStart', screenPoint);
  await touch('touchStart', screenPoint, { x: 360, y: 170, id: 2 }); await touch('touchEnd');
  check('cancelled touch, swipe and two-finger gesture leave the scene running', (await state()).skipped.length === 4);
  await touch('touchStart', screenPoint); await setScene('touch-next', 'dialogue'); await touch('touchEnd');
  check('release after a scene transition cannot skip the following scene', (await state()).skipped.length === 4);
  await touch('touchStart', screenPoint);
  await page.evaluate(() => fixture.control.cancel('pause')); await touch('touchEnd');
  check('pause cancels a pending tap', (await state()).skipped.length === 4);
  const name = await page.locator('#name').boundingBox();
  await tap({ x: name.x + 8, y: name.y + 8, id: 1 });
  check('a touch outside the game can focus a text field without skipping', (await state()).skipped.length === 4 &&
    await page.evaluate(() => document.activeElement.id === 'name'));
  await tap(screenPoint);
  check('one tap anywhere on the game screen skips the spoken line', (await state()).skipped[4]?.token === 'touch-next');
  await page.evaluate(() => document.getElementById('original').dispatchEvent(new MouseEvent('click', { bubbles: true, cancelable: true, detail: 1, clientX: 120, clientY: 170 })));
  check('skip touches and synthetic click never activate the game', await page.evaluate(() => fixture.nativeTaps === 0 && fixture.nativeClicks === 0));
  await setScene(null); await tap(screenPoint);
  check('ordinary gameplay still receives a touch press', await page.evaluate(() => fixture.nativeTaps === 1));
  await cdp.send('Emulation.setTouchEmulationEnabled', { enabled: false });
  await setScene(null);
  const pad = pressed => page.evaluate(down => { fakePads = [{ index: 0, id: 'skip-ui-test', connected: true, mapping: 'standard', buttons: Array.from({length:17},(_,i)=>({pressed:i===2&&down,value:i===2&&down?1:0})), axes:[0,0,0,0] }]; }, pressed);
  await pad(true); await page.waitForTimeout(100); await setScene('pad'); await page.waitForTimeout(100);
  check('pre-held controller X requires release when scene begins', (await state()).skipped.length === 5 && (await state()).blocked);
  await pad(false); await page.waitForTimeout(60); await pad(true); await page.waitForTimeout(100);
  current = await state();
  check('standard controller button 2 skips the movie on press', current.skipped.length === 6 && current.controller && current.padSuppressed);
  await setScene('pad-dialogue', 'dialogue'); await page.waitForTimeout(100);
  check('controller must release before skipping dialogue', (await state()).skipped.length === 6);
  await pad(false); await page.waitForTimeout(60); await pad(true); await page.waitForTimeout(100);
  check('one new controller press skips one spoken line', (await state()).skipped.length === 7);
  await setScene(null); await page.waitForTimeout(100); check('controller button2 remains reserved until release', (await state()).padSuppressed);
  await pad(false); await page.waitForTimeout(80); check('controller release clears reservation', !(await state()).padSuppressed && !(await state()).held.length);
  for (const [index, key] of ['Enter', 'Space'].entries()) {
    await setScene(`accessible-${key}`); await page.locator('.cutscene-skip-button').focus();
    await page.keyboard.down(key); await page.keyboard.down(key);
    check(`focused skip button accepts one ${key} press`, (await state()).skipped.length === 8 + index);
    await setScene(null); await page.keyboard.down(key); await page.keyboard.up(key);
    check(`consumed ${key} repeat and release cannot leak after button hides`, !(await state()).forwarded.some(event => event.code === key));
  }
  await setScene('mouse-line', 'dialogue');
  const prompt = page.locator('.cutscene-skip-button');
  for (const [lang, text] of [['fr', 'Passer la réplique'], ['en', 'Skip line'], ['es', 'Saltar frase'], ['nl', 'Zin overslaan']]) {
    await page.evaluate(lang => { document.documentElement.lang = lang; }, lang);
    await page.waitForFunction(text => document.querySelector('.cutscene-skip-label').textContent === text, text);
    check(`${lang} dialogue prompt`, (await prompt.innerText()).includes(text));
  }
  await prompt.click();
  check('one click skips a short dialogue line', (await state()).skipped.at(-1)?.token === 'mouse-line');
  await setScene('mouse-film');
  await prompt.click();
  check('an accidental mouse click does not skip the next movie', (await state()).skipped.length === 10);
  await prompt.hover(); await page.mouse.down();
  await page.waitForFunction(() => fixture.control.state().progress > .10);
  await page.screenshot({ path: path.join(out, 'mouse-progress.png') });
  await page.waitForFunction(() => fixture.control.state().latched);
  await page.mouse.up();
  check('the movie mouse hold still works', (await state()).skipped.at(-1)?.token === 'mouse-film');
  await setScene(null);
  await cdp.send('Emulation.setTouchEmulationEnabled', { enabled: true, maxTouchPoints: 1 });
  await tap(screenPoint);
  await setScene('layout');
  for (const [name, width, height] of [['landscape', 800, 360], ['portrait', 360, 800]]) {
    await page.setViewportSize({ width, height }); await page.waitForTimeout(80);
    const bounds = await page.locator('.cutscene-skip-button').boundingBox();
    const toolbar = await page.locator('#native-toolbar').boundingBox();
    check(`${name} touch control stays clear of the original toolbar and right browser controls`, bounds.x >= 8 && bounds.x + bounds.width <= width - 46 && bounds.y + bounds.height <= toolbar.y - 8, bounds);
    await page.screenshot({ path: path.join(out, `${name}-layout.png`) });
  }
  check('no page errors', !report.errors.length);
  report.finalState = await state(); report.status = 'passed';
  console.log(JSON.stringify({ status: report.status, checks: report.checks.length, errors: report.errors }, null, 2));
} catch (error) {
  report.status = 'failed'; report.error = String(error.stack || error); process.exitCode = 1; console.error(report.error);
} finally {
  if (browser) await browser.close(); await new Promise(resolve => server.close(resolve));
  await writeFile(path.join(out, 'verification.json'), JSON.stringify(report, null, 2) + '\n');
}
