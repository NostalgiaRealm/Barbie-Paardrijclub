// Feed a known 8-bit bitmap to the original print routine in a disposable game.
// Only startup and the final OS print dialog are replaced. Run after npm run serve.
import assert from 'node:assert/strict';
import { chromium, firefox } from 'playwright';

const url = process.env.GAME_URL || 'http://localhost:8099/barbiepaardrijclub/';
function printChart({ m, host }) {
  const alloc = n => host.heap.alloc(n, true);
  const app = alloc(0x500), owner = alloc(0x54), title = alloc(32);
  m.u32[0x80a36c >> 2] = app; // The print abort callback checks the application.
  m.u32[(app + 0x3c) >> 2] = owner;
  m.u32[(owner + 0x50) >> 2] = alloc(0x14);
  m.u32[(app + 0x174) >> 2] = 12;
  m.writeCStr(title, 'Kleurentest');

  // BITMAPINFOHEADER, six RGBQUADs, then bottom-up rows with DWORD padding.
  const dib = alloc(40 + 24 + 8);
  m.u32.set([40, 3, 2, 0x80001, 0, 8, 0, 0, 6, 0], dib >> 2);
  m.u32.set([0xff0000, 0x00ff00, 0x0000ff, 0xd78b32, 0x212429, 0], (dib + 40) >> 2);
  m.u8.set([3, 4, 5, 0, 0, 1, 2, 0], dib + 64);
  // Print at twice the source size using the original landscape printer setup.
  const result = m.withNativeContext(() => m.call(0x44e690, [dib, 3, 2, 2, title, 0, 0, 0], app));
  if (result & 0xffff) throw new Error('Print failed: ' + (result & 0xffff));
  return 0;
}

const browser = process.argv.includes('--chrome')
  ? await chromium.launch({ executablePath: process.env.CHROME_BIN || '/usr/bin/google-chrome', chromiumSandbox: true })
  : await firefox.launch();
try {
  const page = await browser.newPage();
  await page.addInitScript(() => {
    window.print = () => { window.top.preview = document.querySelector('img'); };
  });
  await page.route('**/game/files.json', route => route.fulfill({ json: { files: [] } }));
  // The downloaded worker is a standalone module. Keep its bundled runtime
  // intact and substitute just the initial call in this disposable instance.
  await page.route('**/src/web/worker.js', async route => {
    const response = await route.fetch();
    const source = await response.text();
    const call = 'code = game.run();';
    assert.equal(source.split(call).length, 2, 'Expected one native startup call');
    await route.fulfill({ contentType: 'text/javascript', body: source.replace(call, () => `code = (${printChart})(game);`) });
  });
  await page.goto(url);
  await page.click('#play');
  await page.waitForFunction(() => window.preview || window.__crash, null, { timeout: 20000 });
  const result = await page.evaluate(() => {
    if (window.__crash) throw new Error(window.__crash.message);
    const img = window.preview;
    const ctx = document.createElement('canvas').getContext('2d');
    ctx.drawImage(img, 0, 0);
    const pixels = [[0, 0], [2, 0], [4, 0], [1, 3], [3, 3], [5, 3], [6, 0]]
      .map(([x, y]) => Array.from(ctx.getImageData(x, y, 1, 1).data));
    return { width: img.naturalWidth, height: img.naturalHeight, pixels };
  });
  console.log(JSON.stringify({ browser: browser.browserType().name(), version: browser.version(), ...result }));
  assert.deepEqual(result, { width: 3150, height: 2400, pixels: [
    [255, 0, 0, 255], [0, 255, 0, 255], [0, 0, 255, 255],
    [215, 139, 50, 255], [33, 36, 41, 255], [0, 0, 0, 255], [255, 255, 255, 255],
  ] });
} finally {
  await browser.close();
}
