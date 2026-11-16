// Isolated host UI fixture only: no original content or gameplay is loaded.
import assert from 'node:assert/strict';
import fs from 'node:fs';
import http from 'node:http';
import path from 'node:path';
import { createRequire } from 'node:module';
import { fileURLToPath } from 'node:url';
const root = path.resolve(path.dirname(fileURLToPath(import.meta.url)), '../..');
const require = createRequire(path.join(process.env.PLAYWRIGHT_DIR || path.resolve(root, '../A2 Racer 4/node_modules'), 'x.js'));
const { chromium } = require('playwright');
const html = `<!doctype html><html><meta charset="utf-8"><meta name="viewport" content="width=device-width, initial-scale=1"><link rel="stylesheet" href="/ride-controls.css">
<style>html,body{margin:0;background:#141923;color:white;font-family:system-ui}#stage{position:fixed;inset:0}canvas{width:100%;height:100%;background:linear-gradient(110deg,#263b3b,#42405e)}#settings{display:none}#label{position:fixed;top:35%;width:100%;text-align:center;pointer-events:none}button{cursor:pointer}</style>
<div id="stage"><canvas tabindex="0" id="screen" width="640" height="480"></canvas><div id="label">Isolated controls fixture · no game running</div></div><section id="settings"></section>
<script type="module">import {createRideControls} from '/ride-controls.js';window.events=[];window.running=true;window.ride=createRideControls({pushInput:(...e)=>{events.push(e);return true},canvas:document.querySelector('canvas'),isRunning:()=>running,settings:{controlMode:'riding'}});document.querySelector('#stage').append(ride.element);document.querySelector('#settings').append(ride.settingsElement);window.ready=true;</script></html>`;
const server = http.createServer((req, res) => {
  if (req.url === '/') { res.setHeader('Content-Type', 'text/html'); res.end(html); }
  else if (['/ride-controls.js', '/ride-controls.css'].includes(req.url)) {
    res.setHeader('Content-Type', req.url.endsWith('.js') ? 'text/javascript' : 'text/css');
    res.end(fs.readFileSync(path.join(root, 'source/web', req.url.slice(1))));
  } else { res.writeHead(404); res.end(); }
});
await new Promise((resolve) => server.listen(0, '127.0.0.1', resolve));
const browser = await chromium.launch({ headless: true });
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
  const out = path.join(root, 'evidence/controls'); fs.mkdirSync(out, { recursive: true });
  await page.screenshot({ path: path.join(out, 'isolated-landscape.png') });
  await page.evaluate(() => ride.openTextEntry());
  await page.locator('.ride-text-panel input').fill('Zoë');
  await page.getByRole('button', { name: 'Naam bevestigen', exact: true }).tap();
  assert.deepEqual(await page.evaluate(() => events.splice(0)), [], 'confirmation does not silently discard an unsent draft');
  await page.getByRole('button', { name: 'Typ in spel', exact: true }).tap();
  await page.waitForFunction(() => document.querySelector('.ride-text-status').textContent.startsWith('Tekst ingevoerd'));
  assert.deepEqual(await page.evaluate(() => events.splice(0)), [[4, 0, 90, 0], [5, 0, 0, 0], [4, 0, 111, 0], [5, 0, 0, 0], [4, 0, 235, 0], [5, 0, 0, 0]]);
  await page.getByRole('button', { name: 'Wis één teken' }).tap();
  assert.deepEqual(await page.evaluate(() => events.splice(0)), [[4, 8, 8, 14], [5, 8, 0, 14]]);
  await page.getByRole('button', { name: 'Naam bevestigen', exact: true }).tap();
  assert.deepEqual(await page.evaluate(() => events.splice(0)), [[4, 13, 13, 28], [5, 13, 0, 28]], 'explicit name confirmation sends Enter with its character');
  await page.getByRole('button', { name: 'Naam bevestigen', exact: true }).focus();
  await page.keyboard.press('Enter');
  assert.deepEqual(await page.evaluate(() => events.splice(0)), [[4, 13, 13, 28], [5, 13, 0, 28]], 'keyboard activation of the confirmation button submits exactly once');
  await page.screenshot({ path: path.join(out, 'isolated-text-entry.png') });
  await page.getByRole('button', { name: 'Sluiten' }).tap();
  assert.deepEqual(await page.evaluate(() => events.splice(0)), [], 'closing the text panel does not submit another Enter');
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
  const result = { result: 'pass', scope: 'isolated browser controls fixture; no gameplay', browser: browser.version(), viewports: ['800x360 DPR2', '360x800 DPR2'], checks: ['three simultaneous touch contacts', 'cancel without jump', 'native Enter-release pair', 'Dutch text through original ANSI character events', 'backspace', 'explicit name confirmation with Enter character via touch and keyboard', 'draft and close do not submit', '44px targets and portrait bounds', 'explicit pointer/riding selection'], screenshots: ['isolated-landscape.png','isolated-text-entry.png','isolated-portrait.png'] };
  fs.writeFileSync(path.join(out, 'isolated-browser-check.json'), JSON.stringify(result, null, 2) + '\n');
  console.log(JSON.stringify(result));
} finally { await browser.close(); await new Promise((resolve) => server.close(resolve)); }
