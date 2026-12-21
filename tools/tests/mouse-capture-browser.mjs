// Exercise the shipping page and browser pointer lock. A silent worker fixture
// consumes the same input ring as the game, so button positions are observable.
import assert from 'node:assert/strict';
import { readFile } from 'node:fs/promises';
import { createServer } from 'node:http';
import path from 'node:path';
import { fileURLToPath } from 'node:url';
import { chromium } from 'playwright';
import { bundleEntry } from '../bundle.mjs';

const root = fileURLToPath(new URL('../..', import.meta.url));
const fixture = `
  self.onmessage = ({ data }) => {
    const control = new Int32Array(data.ctrl);
    const ring = new Int32Array(data.ring);
    self.readInput = () => {
      const events = [];
      const end = Atomics.load(control, 1);
      for (let i = Atomics.load(control, 2); i < end; i++) {
        const offset = (i % 256) * 6;
        events.push(Array.from(ring.slice(offset, offset + 4)));
      }
      Atomics.store(control, 2, end);
      return events;
    };
    self.postMessage({ t: 'running' });
    self.postMessage({ t: 'cursor', css: 'default' });
  };
`;
const worklet = await bundleEntry('directsound-worklet');
const server = createServer(async (req, res) => {
  const { pathname } = new URL(req.url, 'http://localhost');
  res.setHeader('Cross-Origin-Opener-Policy', 'same-origin');
  res.setHeader('Cross-Origin-Embedder-Policy', 'require-corp');
  try {
    let data, type;
    if (pathname === '/') {
      type = 'text/html';
      data = await readFile(path.join(root, 'public/index.html'));
    } else if (pathname === '/src/web/directsound-worklet.js') {
      type = 'text/javascript';
      data = worklet;
    } else if (pathname === '/src/web/worker.js') {
      type = 'text/javascript';
      data = fixture;
    } else if (pathname === '/game/files.json') {
      type = 'application/json';
      data = '{"files":[]}';
    } else if (/^\/src\/(web|host)\/[\w-]+\.(js|css)$/.test(pathname)) {
      type = pathname.endsWith('.js') ? 'text/javascript' : 'text/css';
      data = await readFile(path.join(root, 'source', pathname.slice(5)));
    } else {
      res.writeHead(404).end();
      return;
    }
    res.writeHead(200, { 'Content-Type': type }).end(data);
  } catch {
    res.writeHead(500).end();
  }
});
await new Promise(resolve => server.listen(0, '127.0.0.1', resolve));
const url = `http://127.0.0.1:${server.address().port}/`;
let browser;
try {
  browser = await chromium.launch({
    ...(process.env.CHROME_BIN ? { executablePath: process.env.CHROME_BIN } : { channel: 'chrome' }),
    headless: true, chromiumSandbox: true, args: ['--mute-audio'],
  });
  const errors = [];
  const page = await browser.newPage({ viewport: { width: 800, height: 360 }, deviceScaleFactor: 2 });
  page.on('pageerror', error => errors.push(error.message));
  await page.goto(url);
  const started = page.waitForEvent('worker');
  await page.locator('#play').click();
  const worker = await started;
  await page.waitForFunction(() => window.__game?.state().running);
  const waitLock = (locked) => page.waitForFunction(expected =>
    (document.pointerLockElement === document.getElementById('screen')) === expected &&
    document.body.classList.contains('mouse-captured') === expected,
    locked, { timeout: 4000 });
  const readInput = () => worker.evaluate(() => self.readInput());
  await waitLock(true);
  const gameCursor = page.locator('#vcursor');
  await page.waitForFunction(() => !document.getElementById('vcursor').hidden);
  assert.equal(await page.locator('#screen').evaluate(e=>getComputedStyle(e).cursor),'none');
  assert.equal(await gameCursor.evaluate(e=>getComputedStyle(e,'::after').borderLeftWidth),'0px');
  await worker.evaluate(() => self.postMessage({ t: 'cursor', none: true }));
  await page.waitForFunction(() => document.getElementById('vcursor').hidden);
  await worker.evaluate(() => self.postMessage({ t: 'cursor', css: 'default' }));
  await page.waitForFunction(() => !document.getElementById('vcursor').hidden);
  await readInput();

  // In Chromium, CDP mouse moves are trusted. While locked their absolute
  // client coordinates stay fixed and movementX/Y carry the actual delta.
  await page.mouse.move(-200, -200);
  await page.mouse.move(1600, 1400);
  await page.mouse.down();
  await page.mouse.move(-600, -600);
  await page.mouse.up();
  await waitLock(true);
  const events = await readInput();
  assert.deepEqual(events.filter(([type]) => type === 2 || type === 3),
    [[2, 639, 479, 0], [3, 0, 0, 0]], 'drag hits both corners and releases at the clamped position');
  for (const [type, x, y] of events.filter(([type]) => [1, 2, 3].includes(type))) {
    assert(x >= 0 && x < 640 && y >= 0 && y < 480, `out-of-bounds ${type}: ${x},${y}`);
  }
  const cursorCorner = await gameCursor.evaluate(el => {
    const r = el.getBoundingClientRect();
    return [r.left, r.top];
  });
  assert.deepEqual(cursorCorner, [160, 0], 'the cursor hotspot lands on the game edge inside the letterbox');
  await page.mouse.move(-580, -580);
  const motion = (await readInput()).find(([type]) => type === 1);
  assert(motion && motion[1] > 0 && motion[1] < 639 && motion[2] > 0 && motion[2] < 479,
    'button-up retains capture and reversing direction immediately leaves the corner');

  await worker.evaluate(() => self.postMessage({ t: 'cursor-position', x: 128, y: 96 }));
  await page.waitForFunction(() => {
    const r = document.getElementById('vcursor').getBoundingClientRect();
    return r.left === 256 && r.top === 72;
  });
  await page.mouse.down();
  await page.mouse.up();
  assert.deepEqual((await readInput()).filter(([type]) => type === 2 || type === 3),
    [[2, 128, 96, 0], [3, 128, 96, 0]], 'click uses the position requested by the game');

  // Simulate a lock lost outside the game, including during a drag.
  await page.mouse.down();
  await readInput();
  await page.evaluate(() => document.exitPointerLock());
  await page.locator('#resume').waitFor();
  await waitLock(false);
  assert((await readInput()).some(([type]) => type === 6), 'losing capture releases held input');
  await page.mouse.up();
  await page.locator('#b-settings').click();
  await page.locator('#settings').waitFor();
  await waitLock(false);
  await page.getByLabel('Bediening', { exact: true }).selectOption('riding');
  await page.locator('#s-close').click();
  await page.locator('#resume').waitFor();
  await page.locator('#resume').click();
  await waitLock(true);

  await page.keyboard.press('Escape');
  await page.locator('#resume').waitFor();
  await waitLock(false);
  await page.locator('#resume').click();
  await waitLock(true);

  await worker.evaluate(() => {
    self.postMessage({ t: 'cursor', none: true });
    self.postMessage({ t: 'cutscene', scene: { token: 16, kind: 'dialogue' } });
  });
  await page.locator('.cutscene-skip-button').waitFor();
  await page.mouse.move(34, 20);
  assert(await gameCursor.evaluate(e=>e.hidden), 'dialogue must respect the game hiding its pointer');
  await page.keyboard.press('F9');
  assert(await page.locator('#bar').isHidden());
  assert(await page.locator('.cutscene-skip-button').isHidden());
  await readInput();
  await page.keyboard.press('e');
  assert.deepEqual((await readInput()).filter(([type])=>type===9),[[9,16,0,0]]);
  await page.keyboard.press('F9');
  await worker.evaluate(() => {
    self.postMessage({ t: 'cursor', none: true });
    self.postMessage({ t: 'cutscene', scene: { token: 17, label: 'Film' } });
  });
  const skip = page.locator('.cutscene-skip-button');
  await page.waitForFunction(()=>window.__game.state().cutscene.scene?.token===17);
  await skip.waitFor();
  assert.equal(await gameCursor.evaluate(e=>e.hidden), true, 'the movie keeps its cursor hidden until movement');
  await waitLock(true);
  await page.mouse.move(110, 110, {steps:3});
  await page.waitForFunction(() => !document.getElementById('vcursor').hidden,null,{timeout:2000}).catch(async e=>{
    console.error(await page.evaluate(()=>({state:window.__game.state().cutscene,
      cursor:document.querySelector('#vcursor').className, focused:document.hasFocus(),
      body:document.body.className, target:document.querySelector('.cutscene-skip').hidden})));
    throw e;
  });
  await page.keyboard.press('F9');
  await page.mouse.move(40,40);
  assert(await gameCursor.evaluate(e=>e.hidden) && await skip.isHidden());
  await page.keyboard.press('F9');
  await skip.waitFor();
  const button = await skip.boundingBox();
  const scene = await page.locator('#cursor-clip').boundingBox();
  assert(button.x >= scene.x && button.y >= scene.y && button.x + button.width <= scene.x + scene.width &&
    button.y + button.height <= scene.y + scene.height, 'the skip button stays within the captured scene');
  await page.mouse.move(-2000, -2000);
  await page.mouse.move(-2000 + Math.round(button.x + button.width / 2 - scene.x),
    -2000 + Math.round(button.y + button.height / 2 - scene.y));
  await readInput();
  await page.mouse.down();
  await page.waitForFunction(() => window.__game.state().cutscene.progress > 0.1);
  await page.mouse.up();
  await page.waitForFunction(() => window.__game.state().cutscene.progress === 0);
  await page.mouse.down();
  await page.waitForFunction(() => window.__game.state().cutscene.latched);
  await page.mouse.up();
  assert.deepEqual((await readInput()).filter(([type]) => [2, 3, 9].includes(type)), [[9, 17, 0, 0]],
    'holding the skip button with the locked mouse sends one skip and no game clicks');
  await waitLock(true);
  await worker.evaluate(() => self.postMessage({ t: 'cutscene', scene: null }));
  await page.waitForFunction(() => document.getElementById('vcursor').hidden);

  await worker.evaluate(() => self.postMessage({ t: 'messagebox', text: 'Test', caption: 'Test', type: 0 }));
  await page.locator('#dialog').waitFor();
  await waitLock(false);
  await page.locator('#dlg-buttons button').click();
  await waitLock(true);

  const left = await page.locator('.ride-left').boundingBox();
  await page.mouse.move(-2000, -2000);
  await page.mouse.move(-2000 + Math.round(left.x + left.width / 2 - scene.x),
    -2000 + Math.round(left.y + left.height / 2 - scene.y));
  await readInput();
  await page.mouse.down();
  await page.mouse.up();
  assert.deepEqual((await readInput()).filter(([type]) => [2, 3, 4, 5].includes(type)).map(([type, key]) => [type, key]),
    [[4, 0x25], [5, 0x25]], 'a captured click on Links sturen sends only the original left arrow press and release');
  await waitLock(true);

  await worker.evaluate(() => self.postMessage({ t: 'exit', code: 0 }));
  await page.locator('#play').waitFor();
  await waitLock(false);

  // A denied startup request must leave gameplay paused until capture succeeds.
  await page.evaluate(() => {
    const canvas = document.getElementById('screen');
    canvas.requestPointerLock = () => {
      delete canvas.requestPointerLock;
      return Promise.reject(new DOMException('Denied', 'NotAllowedError'));
    };
  });
  await page.locator('#play').click();
  await page.locator('#resume').waitFor();
  assert.equal(await page.evaluate(() => window.__game.state().paused), true);
  await waitLock(false);
  await page.locator('#resume').click();
  await waitLock(true);

  const touch = await browser.newPage({ hasTouch: true, isMobile: true, viewport: { width: 640, height: 480 } });
  touch.on('pageerror', error => errors.push(error.message));
  await touch.goto(url);
  const touchWorker = touch.waitForEvent('worker');
  await touch.locator('#play').tap();
  const mobile = await touchWorker;
  await touch.waitForFunction(() => window.__game?.state().running);
  await touch.locator('#screen').tap({ position: { x: 320, y: 240 } });
  assert.equal(await touch.evaluate(() => !!document.pointerLockElement), false, 'touch play keeps direct aiming');
  const readTouch = () => mobile.evaluate(() => self.readInput());
  const sceneChange = async state => {
    await mobile.evaluate(state => self.postMessage({ t: 'controls', state }), state);
    await touch.waitForFunction(kind => window.__game.state().controls?.kind === kind, state.kind);
  };
  await readTouch();
  await sceneChange({ kind: 'signin', name: 'Sanne', focused: true });
  await touch.touchscreen.tap(310, 220);
  const field = touch.getByRole('textbox', { name: 'Naam clublid' });
  assert.equal(await field.inputValue(), 'Sanne');
  assert(await field.evaluate(el => document.activeElement === el));
  assert.deepEqual((await readTouch()).filter(([type]) => type === 2 || type === 3), [],
    'editing the card leaves native focus intact');
  await touch.getByRole('button', { name: 'Annuleren' }).tap();
  await sceneChange({ kind: 'race', speed: 210, limit: 300 });
  assert.equal(await touch.locator('.ride-button:visible').count(), 3);
  await touch.locator('.ride-slower').tap();
  assert.deepEqual((await readTouch()).filter(([type]) => type === 4 || type === 5),
    [[4, 40, 0, 80], [5, 40, 0, 80]]);
  await sceneChange({ kind: 'trail', speed: 4, limit: 14 });
  assert.equal(await touch.locator('.ride-button:visible').count(), 6);
  const cdp = await touch.context().newCDPSession(touch);
  const faster = await touch.locator('.ride-faster').boundingBox();
  await cdp.send('Input.dispatchTouchEvent', { type: 'touchStart', touchPoints: [
    { x: faster.x + faster.width / 2, y: faster.y + faster.height / 2, id: 1 },
  ] });
  await mobile.evaluate(() => self.postMessage({ t: 'cutscene', scene: { kind: 'dialogue', token: 41, name: 'Gesproken tekst' } }));
  const line = touch.locator('.cutscene-skip[data-dialogue=true] .cutscene-skip-button');
  await line.waitFor();
  await cdp.send('Input.dispatchTouchEvent', { type: 'touchEnd', touchPoints: [] });
  assert.deepEqual((await readTouch()).filter(([type]) => [4, 5, 6].includes(type)),
    [[4, 38, 0, 72], [5, 38, 0, 72]], 'speech starting mid-ride preserves held speed control');
  for (const [width, height] of [[568, 320], [844, 390], [360, 800], [320, 568], [480, 360]]) {
    await touch.setViewportSize({ width, height });
    await touch.waitForFunction(width => document.querySelector('#screen').clientWidth === width, width);
    assert(await touch.locator('.ride-button').evaluateAll(buttons => buttons.every(button => {
      const { x, y, width, height } = button.getBoundingClientRect();
      return width >= 44 && height >= 44 && document.elementFromPoint(x + width / 2, y + height / 2) === button;
    })), `touch targets remain reachable at ${width}×${height}`);
    assert(await line.evaluate(button => {
      const box = button.getBoundingClientRect();
      return [...document.querySelectorAll('.ride-button, #bar button')].every(other => {
        const r = other.getBoundingClientRect();
        return r.width === 0 || r.right <= box.left || r.left >= box.right || r.bottom <= box.top || r.top >= box.bottom;
      });
    }), `speech prompt avoids ride and toolbar controls at ${width}×${height}`);
  }
  await readTouch();
  await touch.touchscreen.tap(240, 180);
  assert.deepEqual((await readTouch()).filter(([type]) => [2, 3, 6, 9].includes(type)), [[9, 41, 0, 0]],
    'one tap skips the line without clicking through or interrupting steering');
  await mobile.evaluate(() => self.postMessage({ t: 'cutscene', scene: null }));
  await line.waitFor({ state: 'hidden' });
  await sceneChange({ kind: 'stopped' });
  assert.deepEqual(await touch.locator('.ride-button:visible').allTextContents(), ['Verder']);
  await sceneChange({ kind: 'other' });
  assert(await touch.locator('.ride-pads').isHidden());
  await readTouch();
  await mobile.evaluate(() => self.postMessage({ t: 'cutscene', scene: { token: 42, name: 'Introductie' } }));
  await touch.locator('.cutscene-skip-button').waitFor();
  await touch.touchscreen.tap(160, 280);
  assert.deepEqual((await readTouch()).filter(([type]) => [2, 3, 9].includes(type)), [[9, 42, 0, 0]],
    'touch skips the current scene without clicking the game behind it');
  assert.deepEqual(errors, []);
  console.log(JSON.stringify({ result: 'pass', browser: browser.version(), scope: 'trusted mouse and touch input with a fixture game worker' }));
} finally {
  await browser?.close();
  await new Promise(resolve => server.close(resolve));
}
