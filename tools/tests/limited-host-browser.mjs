// Local-only browser test. No proxy, request interception or remote target.
// node tools/tests/limited-host-browser.mjs [--root dist/barbiepaardrijclub]
//   [--previous release-print-preview/runtime] [--case old|old-limit|clean|limit|old-short|short]
//   [--out temp_work/limited-host]
// The short cases cut every fifth range answer in half behind its correct
// Content-Range, as when Chromium joins a cached piece with a refused one.
// They run only when named. old-short expects a build that asks the player.
import assert from 'node:assert/strict';
import { createHash } from 'node:crypto';
import { mkdir, readFile, realpath, writeFile } from 'node:fs/promises';
import { createServer } from 'node:http';
import path from 'node:path';
import { parseArgs } from 'node:util';
import { chromium } from 'playwright';
import { gameRoute } from './upgrade/game.mjs';

const { values } = parseArgs({ options: {
  root: { type: 'string', default: 'dist/barbiepaardrijclub' },
  previous: { type: 'string', default: 'release-print-preview/runtime' },
  case: { type: 'string' },
  out: { type: 'string', default: 'temp_work/limited-host' },
} });
await mkdir(values.out, { recursive: true });
const sha = data => createHash('sha256').update(data).digest('hex');
const base = '/barbiepaardrijclub/';
const types = { '.js':'text/javascript', '.css':'text/css', '.html':'text/html', '.json':'application/json',
  '.txt':'text/plain', '.ico':'image/x-icon', '.wasm':'application/wasm', '.wav':'audio/wav', '.png':'image/png' };
const options = { viewport: { width: 844, height: 390 }, isMobile: true, hasTouch: true, deviceScaleFactor: 2 };
const plans = ['old', 'old-limit', 'clean', 'limit'];
assert(!values.case || [...plans, 'old-short', 'short'].includes(values.case));

async function run(browser, plan) {
  const prior = plan.startsWith('old');
  const limited = plan.endsWith('limit');
  const cut = plan.endsWith('short');
  let ranges = 0;
  const root = await realpath(prior ? values.previous : values.root);
  const started = Date.now(), records = [], errors = [];
  const report = { plan, browser: browser.version(), simulated: true, scope: 'Dutch startup, preferences, help, name, intro and save', records, errors };
  const write = () => writeFile(path.join(values.out, plan + '.json'), JSON.stringify(report, null, 2) + '\n');

  let phase = 'start', helpRefusals = 0, rejectAll = false;
  const windowMs = 900, threshold = 6, recent = [];
  let startupRefusals = 0;
  // Limit dynamic game requests only. The HTML, initial module graph, CSS
  // and favicon load before the application can display a wait screen.
  const refuse = (file, range) => {
    if (!limited) return;
    if (rejectAll) return [503, '1'];
    if (phase === 'help' && /help[^/]*\.txt$/.test(file) && !helpRefusals++)
      return [503, new Date(Date.now() + 1800).toUTCString()];
    if (phase !== 'start' || file.endsWith('.wav') || (!file.includes('game/') && !range && !/\/(worker|directsound-worklet)\.js$/.test(file))) return;
    const time = Date.now();
    while (recent.length && recent[0] <= time - windowMs) recent.shift();
    recent.push(time);
    if (recent.length > threshold) { startupRefusals++; return [429]; }
  };
  report.limit = limited ? { threshold, windowMs, scope: 'dynamic startup' } : null;
  const server = createServer(async (req, res) => {
    const headers = { 'Cross-Origin-Opener-Policy': 'same-origin', 'Cross-Origin-Embedder-Policy': 'require-corp',
      'Cross-Origin-Resource-Policy': 'same-origin', 'Cache-Control': 'no-cache', 'Accept-Ranges': 'bytes' };
    const range = req.headers.range;
    const name = decodeURIComponent(new URL(req.url, 'http://localhost').pathname);
    if (!name.startsWith(base)) return res.writeHead(404, headers).end();
    const relative = name.slice(base.length) || 'index.html';
    const record = { phase, ms: Date.now() - started, file: relative, range: range ?? null };
    records.push(record);
    try {
      const file = await realpath(path.resolve(root, relative));
      assert(file.startsWith(root + path.sep));
      const refusal = refuse('/' + relative, range);
      if (refusal) {
        const [status, after] = refusal;
        const body = '<html>Temporary simulated refusal</html>';
        if (after) headers['Retry-After'] = after;
        Object.assign(record, { status, after: after ?? null, bytes: body.length });
        return res.writeHead(status, { ...headers, 'Cache-Control':'no-store', 'Content-Type':'text/html' }).end(body);
      }
      const source = await readFile(file);
      let body = source;
      if (range) {
        // A browser may preload the short selection cue with bytes=0-.
        const match = /^bytes=(\d+)-(\d*)$/.exec(range);
        assert(match);
        const start = Number(match[1]), end = match[2] ? Number(match[2]) : source.length - 1;
        assert(start <= end && end < source.length);
        body = source.subarray(start, end + 1);
        headers['Content-Range'] = record.contentRange = `bytes ${start}-${end}/${source.length}`;
      }
      const status = range ? 206 : 200;
      if (cut && range && !file.endsWith('.wav') && ++ranges % 5 === 0) {
        // No Content-Length: the chunked body ends without a network error.
        body = body.subarray(0, body.length >> 1);
        Object.assign(record, { status, bytes: body.length, short: true });
        res.writeHead(status, { ...headers, 'Content-Type': 'application/octet-stream' });
        res.write(body);
        return res.end();
      }
      Object.assign(record, { status, bytes: body.length, sha256: sha(body) });
      res.writeHead(status, { ...headers, 'Content-Length': body.length,
        'Content-Type': types[path.extname(file)] || 'application/octet-stream' }).end(body);
    } catch (error) {
      errors.push(relative + ': ' + error.message);
      res.writeHead(500, headers).end();
    }
  });
  await new Promise(resolve => server.listen(0, '127.0.0.1', resolve));
  const url = `http://127.0.0.1:${server.address().port}${base}?debug`;
  const page = await browser.newPage(options);
  const game = gameRoute(page);
  if (cut) await page.addInitScript(() => {
    window.downloadNotices = [];
    new MutationObserver(() => {
      const box = document.querySelector('#download');
      if (!box || box.hidden) return;
      const notice = { text: box.querySelector('#download-message').textContent, retry: !box.querySelector('#download-retry').hidden };
      if (JSON.stringify(window.downloadNotices.at(-1)) !== JSON.stringify(notice)) window.downloadNotices.push(notice);
    }).observe(document, { subtree: true, childList: true, attributes: true, attributeFilter: ['hidden'] });
  });
  page.setDefaultTimeout(20000);
  page.on('pageerror', err => errors.push(err.message));
  const tap = async (x,y) => {
    const r = await page.locator('#cursor-clip').boundingBox();
    await page.touchscreen.tap(r.x + x*r.width/640, r.y + y*r.height/480);
  };
  const scene = name => page.waitForFunction(name => window.__game.state().cutscene?.scene?.name === name, name);
  const skip = async name => {
    await scene(name);
    await page.waitForTimeout(140);
    await tap(320,220);
    await page.waitForFunction(name => window.__game.state().cutscene?.scene?.name !== name, name);
  };
  const summary = phase => {
    const list = records.filter(r => r.phase === phase);
    return { count: list.length, bytes: list.reduce((n,r) => n + (r.bytes || 0), 0),
      refused: list.filter(r => r.status >= 400).length, ranges: list.filter(r => r.status === 206).length };
  };
  try {
    await page.goto(url);
    assert(await page.evaluate(() => crossOriginIsolated));
    await page.tap('#play');
    if (plan === 'old-limit') {
      await page.waitForFunction(() => window.__crash || (!document.querySelector('#play').disabled &&
        /fout|mislukt|gestopt/i.test(document.querySelector('#status').textContent)));
      assert(startupRefusals > 0);
      report.crash = await page.evaluate(() => window.__crash?.message || document.querySelector('#status').textContent);
      assert.match(report.crash, /429/);
      report.result = 'reproduced';
      return report;
    }
    if (plan === 'old-short') {
      await page.locator('#download-retry').waitFor();
      report.retry = await page.locator('#download-message').textContent();
      assert.match(report.retry, /206/);
      report.result = 'reproduced';
      return report;
    }
    for (const name of ['Mattel','Human Code','Barbie Software']) await skip(name);
    // Allow the native options screen to finish its opening animation.
    await page.waitForTimeout(2500);
    // A tap during a new spoken cue skips only the current line. Finish
    // those lines before operating the original options and sign-in controls.
    await game.settle();
    await tap(109,356);
    await page.waitForTimeout(500);
    await game.settle();
    await tap(530,370);
    await page.waitForFunction(() => window.__game.state().controls?.kind === 'signin' && window.__game.state().controls.name === '');
    await page.waitForTimeout(1200);
    await game.settle();
    if (limited) assert(startupRefusals > 0, 'the simulated host must actually refuse a startup request');

    phase = 'help';
    await page.tap('#b-settings');
    await page.tap('#s-help');
    await page.locator('#help').waitFor();
    assert((await page.locator('#help-text').textContent()).length > 100, 'actual help text loaded');
    await page.tap('#help-close');
    if (limited) assert(helpRefusals >= 2, 'background request retried after HTTP-date');

    phase = 'create';
    // Tap through each active spoken line before editing the name. No
    // injected save, fake scene or direct guest memory manipulation.
    for (let attempt = 0; attempt < 12; attempt++) {
      if (await page.locator('.ride-text-panel input').isVisible()) break;
      await tap(300,215);
      await page.waitForTimeout(350);
    }
    const input = page.locator('.ride-text-panel input');
    await input.fill('Mira');
    await page.tap('.ride-text-confirm');
    await page.waitForFunction(() => window.__game.state().controls?.name === 'Mira');
    await page.waitForTimeout(300);
    await game.settle();
    phase = 'scene';
    rejectAll = limited;
    for (let attempt = 0; attempt < 12; attempt++) {
      await tap(440,450);
      await page.waitForTimeout(350);
      if (records.some(r => r.phase === 'scene' && r.range) ||
        await page.evaluate(() => window.__game.state().controls?.kind !== 'signin')) break;
    }
    if (limited) {
      await page.locator('#download-retry').waitFor();
      const last = records.at(-1);
      const message = await page.locator('#download-retry').evaluate(b => b.parentElement.textContent);
      report.retry = { message, file: last.file, refused: summary('scene').refused };
      assert.equal(last.status, 503);
      assert.equal(report.retry.refused, 7);
      assert(message.includes('503') && message.includes(path.basename(last.file)), message);
      rejectAll = false;
      await page.tap('#download-retry');
    }
    await skip('Introductie');
    await scene('Introductie op de binnenplaats');
    await page.waitForFunction(async () => {
      for (const { name } of await indexedDB.databases()) {
        const db = await new Promise(resolve => { const r = indexedDB.open(name); r.onsuccess = () => resolve(r.result); });
        try {
          if (!db.objectStoreNames.contains('files')) continue;
          const files = db.transaction('files').objectStore('files');
          const keys = await new Promise(resolve => { const r = files.getAllKeys(); r.onsuccess = () => resolve(r.result); });
          if (keys.some(key => /SAVEGAME\d+\.BRC$/i.test(key))) return true;
        } finally { db.close(); }
      }
      return false;
    });
    report.save = true;
    assert(await page.evaluate(() => window.__game.state().running && !window.__crash));
    assert.deepEqual(errors, []);
    // The save can appear while the last read is still waiting to try again.
    for (let i = 0; cut && i < 50; i++) {
      const last = records.findLastIndex(r => r.short);
      if (records.slice(last+1).some(r => r.file === records[last].file && r.range === records[last].range)) break;
      await page.waitForTimeout(200);
    }
    // Each refusal must be followed by the same request succeeding.
    for (const [i, record] of records.entries()) {
      if (record.status >= 400 || record.short) assert(records.slice(i+1).some(r => r.file === record.file && r.range === record.range &&
        (r.status === 200 || r.status === 206) && !r.short), 'unrecovered ' + record.file);
    }
    if (cut) {
      report.short = records.filter(r => r.short).length;
      report.notices = await page.evaluate(() => window.downloadNotices);
      assert(report.short > 0, 'no range answer ended early');
      assert(report.notices.length > 0, 'the page did not tell the player it waits');
      assert(report.notices.every(n => !n.retry), 'the player had to press retry');
    }
    report.result = 'pass';
    return report;
  } catch (error) {
    report.result = 'fail';
    report.failure = error.message;
    report.state = await page.evaluate(() => ({ controls: window.__game?.state().controls?.kind,
      scene: window.__game?.state().cutscene?.scene?.name, crash: window.__crash?.message,
      status: document.querySelector('#status')?.textContent })).catch(() => null);
    await page.screenshot({path: path.join(values.out, plan + '-failure.png')}).catch(() => {});
    throw error;
  } finally {
    await page.close();
    await new Promise(resolve => server.close(resolve));
    report.summary = Object.fromEntries(['start','help','create','scene'].map(p => [p, summary(p)]));
    await write();
    console.log(JSON.stringify({ plan, result: report.result, retry: report.retry, short: report.short, notices: report.notices, summary: report.summary, state: report.state }));
  }
}

const browser = await chromium.launch({ chromiumSandbox: true, args: ['--mute-audio'],
  ...(process.env.CHROME_BIN ? { executablePath: process.env.CHROME_BIN } : { channel: 'chrome' }) });
try {
  const results = {};
  for (const plan of (values.case ? [values.case] : plans)) results[plan] = await run(browser, plan);
  if (!values.case) {
    const count = (plan, key) => Object.values(results[plan].summary).reduce((n,r) => n+r[key], 0);
    assert(count('limit','ranges') <= count('clean','ranges'), 'extra successful synchronous reads when throttled');
    console.log(JSON.stringify({ coldStartRequests: { old: results.old.summary.start.count, candidate: results.clean.summary.start.count },
      successfulRanges: { old: count('old','ranges'),candidate: count('clean','ranges'),limited: count('limit','ranges') } }));
  }
} finally { await browser.close(); }
