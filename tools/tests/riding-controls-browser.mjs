// Isolated host UI fixture only: no original content or gameplay is loaded.
import assert from 'node:assert/strict';
import fs from 'node:fs';
import http from 'node:http';
import path from 'node:path';
import { chromium } from 'playwright';
import { fileURLToPath } from 'node:url';
const root = path.resolve(path.dirname(fileURLToPath(import.meta.url)), '../..');
const html = `<!doctype html><html><meta charset="utf-8"><meta name="viewport" content="width=device-width, initial-scale=1"><link rel="stylesheet" href="/ride-controls.css">
<style>html,body{margin:0;background:#141923;color:white;font-family:system-ui}#stage{position:fixed;inset:0}canvas{width:100%;height:100%;background:linear-gradient(110deg,#263b3b,#42405e)}#settings{display:none}#label{position:fixed;top:35%;width:100%;text-align:center;pointer-events:none}button{cursor:pointer}</style>
<div id="stage"><canvas tabindex="0" id="screen" width="640" height="480"></canvas><div id="label">Isolated controls fixture · no game running</div></div><section id="settings"></section>
<script type="module">import {createRideControls} from '/ride-controls.js';window.events=[];window.running=true;window.ride=createRideControls({pushInput:(...e)=>{events.push(e);return true},canvas:document.querySelector('canvas'),isRunning:()=>running,settings:{controlMode:'riding'}});document.querySelector('#stage').append(ride.element);document.querySelector('#settings').append(ride.settingsElement);window.ready=true;</script></html>`;
const server = http.createServer((req, res) => {
  if (req.url === '/') { res.setHeader('Content-Type', 'text/html'); res.end(html); }
  else if (['/ride-controls.js', '/ride-controls.css', '/languages.js'].includes(req.url)) {
    res.setHeader('Content-Type', req.url.endsWith('.js') ? 'text/javascript' : 'text/css');
    res.end(fs.readFileSync(path.join(root, 'source/web', req.url.slice(1))));
  } else { res.writeHead(404); res.end(); }
});
await new Promise((resolve) => server.listen(0, '127.0.0.1', resolve));
const browser = await chromium.launch({
  ...(process.env.CHROME_BIN ? { executablePath: process.env.CHROME_BIN } : { channel: 'chrome' }),
  headless: true, chromiumSandbox: true,
});
try {
  const context = await browser.newContext({ viewport: { width: 800, height: 360 }, deviceScaleFactor: 2, isMobile: true, hasTouch: true });
  const page = await context.newPage();
  const errors = []; page.on('pageerror', (e) => errors.push(String(e)));
  await page.goto(`http://127.0.0.1:${server.address().port}/`); await page.waitForFunction(() => window.ready);
  const cdp = await context.newCDPSession(page);
  const point = async (action, id) => { const r = await page.locator('.ride-' + action).boundingBox(); return { id, x: r.x + r.width / 2, y: r.y + r.height / 2 }; };
  const left = await point('left', 1), faster = await point('faster', 2), jump = await point('jump', 3);
  await cdp.send('Input.dispatchTouchEvent', { type: 'touchStart', touchPoints: [left] });
  await cdp.send('Input.dispatchTouchEvent', { type: 'touchStart', touchPoints: [left, faster] });
  await cdp.send('Input.dispatchTouchEvent', { type: 'touchStart', touchPoints: [left, faster, jump] });
  assert.deepEqual(await page.evaluate(() => events.splice(0)), [[4, 37, 0, 75], [4, 38, 0, 72]]);
  await cdp.send('Input.dispatchTouchEvent', { type: 'touchCancel', touchPoints: [] });
  assert.deepEqual(await page.evaluate(() => events.splice(0)), [[5, 37, 0, 75], [5, 38, 0, 72]], 'real multitouch cancellation releases movement without jumping');
  await page.tap('.ride-jump');
  assert.deepEqual(await page.evaluate(() => events.splice(0)), [[4, 13, 0, 28], [5, 13, 0, 28]]);
  const slide = async (from, to) => {
    await cdp.send('Input.dispatchTouchEvent', { type: 'touchStart', touchPoints: [await point(from, 1)] });
    await cdp.send('Input.dispatchTouchEvent', { type: 'touchMove', touchPoints: [await point(to, 1)] });
    await cdp.send('Input.dispatchTouchEvent', { type: 'touchEnd', touchPoints: [] });
    return page.evaluate(() => events.splice(0));
  };
  assert.deepEqual(await slide('jump', 'left'), [], 'sliding off jump cancels the action');
  assert.deepEqual(await slide('left', 'right'), [[4, 37, 0, 75], [5, 37, 0, 75], [4, 39, 0, 77], [5, 39, 0, 77]]);
  await page.evaluate(() => ride.setScene({ kind: 'trail', speed: 5, limit: 14 }));
  assert.deepEqual(await slide('faster', 'slower'), [
    [4, 38, 0, 72, 1], [5, 38, 0, 72, -1], [4, 40, 0, 80, 1], [5, 40, 0, 80, 1],
  ], 'sliding from acceleration to braking cancels the previous speed request');
  await page.evaluate(() => ride.setScene(null));
  const out = process.env.RIDING_CONTROLS_OUTPUT || path.join(root, 'evidence/controls/mobile'); fs.mkdirSync(out, { recursive: true });
  await page.screenshot({ path: path.join(out, 'isolated-landscape.png') });
  const name = page.getByRole('textbox', { name: 'Naam clublid' });
  const done = page.getByRole('button', { name: 'Klaar' });
  const returnKey = [[4, 13, 13, 28], [5, 13, 0, 28]];
  const take = () => page.evaluate(() => events.splice(0));
  await page.evaluate(() => {
    window.addEventListener('keyup', e => events.push(['stray keyup', e.code]));
    ride.openTextEntry();
  });
  assert(await name.evaluate(el => el === document.activeElement));
  assert.equal(await name.getAttribute('enterkeyhint'), 'done');
  await name.fill('Zoe\u0308');
  await done.tap();
  await name.waitFor({ state: 'hidden', timeout: 2000 });
  assert.deepEqual(await take(), [
    [4, 0, 90, 0], [5, 0, 0, 0], [4, 0, 111, 0], [5, 0, 0, 0], [4, 0, 235, 0], [5, 0, 0, 0],
    ...returnKey,
  ], 'one touch sends normalized Dutch text and Return, then closes');
  await page.evaluate(() => {
    const widths = new Uint16Array(127).fill(10);
    widths[87] = 20;
    ride.setScene({ kind: 'signin', name: 'Zoa', focused: true, nameMetrics: { widths, spacing: 1, available: 174 } });
    ride.openTextEntry();
  });
  assert.equal(await name.inputValue(), 'Zoa');
  await name.fill('Zoe');
  await page.screenshot({ path: path.join(out, 'isolated-text-entry.png') });
  await name.press('Enter');
  await name.waitFor({ state: 'hidden', timeout: 2000 });
  assert.deepEqual(await take(), [[4, 8, 8, 14], [5, 8, 0, 14], [4, 0, 101, 0], [5, 0, 0, 0], ...returnKey],
    'editing replaces the changed suffix and keyboard Done sends exactly one Return');
  await page.evaluate(() => ride.openTextEntry(''));
  assert.equal(await name.inputValue(), '');
  for (const invalid of [' ', 'Sofie 🐴', '1234567890123', 'Zoë', 'Anne-Marie', 'WWWWWWWWW']) {
    await name.fill(invalid);
    await done.tap();
    assert(await page.locator('.ride-text-status').isVisible());
    assert.deepEqual(await take(), [], 'invalid names send no edits or confirmation');
  }
  await name.fill('Lotte');
  await name.dispatchEvent('compositionstart');
  await page.locator('.ride-text-panel').evaluate(el => el.requestSubmit());
  assert.deepEqual(await take(), [], 'composition cannot submit partial text');
  await name.dispatchEvent('compositionend');
  await page.getByRole('button', { name: 'Annuleren' }).tap();
  assert.deepEqual(await take(), [], 'discarding the draft sends no input');
  await page.evaluate(() => ride.openTextEntry());
  await page.keyboard.press('Escape');
  assert.deepEqual(await take(), [], 'Escape stays in the dialog through keyup');
  await page.evaluate(() => ride.openTextEntry());
  await done.press('Enter');
  assert.deepEqual(await take(), returnKey, 'an unchanged name is never appended twice');
  await page.evaluate(() => { ride.setScene({ kind: 'signin', name: 'Zoa', focused: false }); ride.openTextEntry(); });
  await name.fill('Zoab');
  await done.tap();
  assert.deepEqual(await take(), [...returnKey, [4, 0, 98, 0], [5, 0, 0, 0], ...returnKey],
    'a previously unfocused name card reacquires native focus before sending edits');
  await page.evaluate(() => ride.setScene(null));
  await page.setViewportSize({ width: 360, height: 800 });
  for (const box of await page.locator('.ride-button').evaluateAll((buttons) => buttons.map((b) => { const r = b.getBoundingClientRect(); return { x:r.x, y:r.y, right:r.right, bottom:r.bottom, width:r.width, height:r.height }; }))) {
    assert(box.x >= 0 && box.right <= 360 && box.y >= 0 && box.bottom <= 800);
    assert(box.width >= 44 && box.height >= 44);
  }
  await page.screenshot({ path: path.join(out, 'isolated-portrait.png') });
  await page.evaluate(() => ride.openTextEntry());
  const panelBox = await page.locator('.ride-text-panel').boundingBox();
  assert(panelBox.x >= 0 && panelBox.x + panelBox.width <= 360, 'portrait text panel fits viewport');
  await page.evaluate(() => ride.closeTextEntry());
  await page.evaluate(() => ride.setMode('pointer')); assert(await page.locator('.ride-pads').isHidden());
  assert.deepEqual(errors, []);
  const result = { result: 'pass', scope: 'isolated browser controls fixture; no gameplay', browser: browser.version(), viewports: ['800x360 DPR2', '360x800 DPR2'], checks: ['three simultaneous touch contacts', 'cancel without jump', 'slide to steer and change speed', 'native Enter-release pair', 'Dutch text through original ANSI character events', 'one-step name entry by touch and keyboard', 'editing an existing draft', 'invalid and composing names stay local', 'cancel and Escape produce no game input', '44px targets and portrait bounds', 'explicit pointer/riding selection'], screenshots: ['isolated-landscape.png','isolated-text-entry.png','isolated-portrait.png'] };
  fs.writeFileSync(path.join(out, 'isolated-browser-check.json'), JSON.stringify(result, null, 2) + '\n');
  console.log(JSON.stringify(result));
} finally { await browser.close(); await new Promise((resolve) => server.close(resolve)); }
