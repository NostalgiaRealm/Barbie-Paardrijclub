// Small synthetic export. No Electron process, printer, network or original media needed.
import assert from 'node:assert/strict';
import { createHash } from 'node:crypto';
import { EventEmitter } from 'node:events';
import { mkdtemp, mkdir, writeFile, rm, symlink, readFile } from 'node:fs/promises';
import { tmpdir } from 'node:os';
import path from 'node:path';
import test from 'node:test';
import { createGameProtocolHandler, assertGameRuntime } from '../../electron/game-protocol.mjs';
import { desktopText, editionCodes } from '../../electron/labels.mjs';
import { createPagePrinter } from '../../electron/print.mjs';
import { launchURL, userDataPath, isGameNavigation, GAME_ORIGIN, GAME_BASE } from '../../electron/runtime.mjs';
import { release } from '../native/release-config.mjs';
import { writeExportManifest } from '../native/export-manifest.mjs';
import { verifyRuntime } from '../native/verify-package.mjs';

async function fixture(t) {
  const temp = await mkdtemp(path.join(tmpdir(), 'brc-desktop-'));
  t.after(() => rm(temp, { recursive: true, force: true }));
  const root = path.join(temp, 'export');
  const manifest = path.join(temp, 'desktop-runtime.json');
  const add = async (url, data = 'game') => {
    const file = path.join(root, decodeURIComponent(url));
    await mkdir(path.dirname(file), { recursive: true });
    await writeFile(file, data);
    return { url, size: Buffer.byteLength(data), sha256: createHash('sha256').update(data).digest('hex') };
  };
  for (const name of ['index.html', 'favicon.ico', 'src/web/main.js', 'src/web/worker.js',
    'src/web/directsound-worklet.js', 'src/web/style.css', 'src/web/ride-controls.css',
    'src/web/cutscene-skip.css', 'game/Handleiding.pdf']) await add(name);
  const runtime = {
    wasm: await add('game/barbie.wasm'), meta: await add('game/barbie.meta.json'),
    codeMap: await add('game/barbie.codemap.bin'),
  };
  const shared = await add('data/Shared%20pack.bin', '123456789');
  for (const edition of editionCodes) {
    const file = await add(`data/${edition}.omt`, edition);
    await add(`game/help${edition === 'nl' ? '' : '.' + edition}.txt`);
    const files = [
      { path: 'example.omt', mode: 'range', ...file },
      { path: 'example.exe', mode: 'listed', size: 12 },
      { path: 'segments.omt', mode: 'range', size: 7, segments: [[0, 0, 3], [0, 5, 4]] },
    ];
    await add(`game/files${edition === 'nl' ? '' : '.' + edition}.json`,
      JSON.stringify({ edition, version: release.version, runtime, files, packs: [shared] }));
  }
  return { root, manifest, add };
}

test('stable save origin and localized native menus', () => {
  assert.equal(launchURL([]), 'barbie://game/barbiepaardrijclub/');
  assert.equal(userDataPath('profiles'), path.join('profiles', 'Barbie Paardrijclub'));
  assert.ok(isGameNavigation(launchURL(['--game-debug']) + '&lang=fr'));
  assert.equal(desktopText('fr-FR').game, 'Jeu');
  assert.equal(desktopText('es').game, 'Juego');
  assert.equal(desktopText('en').game, 'Game');
  assert.equal(desktopText('unknown').game, 'Spel');
  for (const edition of editionCodes)
    assert.deepEqual(Object.keys(desktopText(edition)).sort(), Object.keys(desktopText('nl')).sort());
});

test('same manifest and hashes after rebuild, changed export rejected', async t => {
  const { root, manifest, add } = await fixture(t);
  await writeExportManifest(root, manifest);
  const first = await verifyRuntime(root, manifest);
  await writeExportManifest(root, manifest);
  assert.deepEqual(await verifyRuntime(root, manifest), first);
  await add('data/fr.omt', 'ab');
  await assert.rejects(verifyRuntime(root, manifest), /Runtime bytes differ/);
  await writeExportManifest(root, manifest);
  await assert.rejects(verifyRuntime(root, manifest), /fr\.omt/);
  await symlink('index.html', path.join(root, 'stale-file'));
  await assert.rejects(writeExportManifest(root, manifest), /non-regular/);
});

test('require complete localized media and correct segment boundaries', async t => {
  const { root, add } = await fixture(t);
  await assertGameRuntime({ root });
  const es = JSON.parse(await readFile(path.join(root, 'game/files.es.json')));
  es.files[2].segments[1][1] = 6;
  await add('game/files.es.json', JSON.stringify(es));
  await assert.rejects(assertGameRuntime({ root }), /segments\.omt/);
  await rm(path.join(root, 'game/files.en.json'));
  await assert.rejects(assertGameRuntime({ root }), /files\.en\.json/);
});

test('packed data keeps disk sizes distinct from decoded segment bounds', async t => {
  const { root, manifest, add } = await fixture(t);
  const name = 'game/files.es.json';
  const es = JSON.parse(await readFile(path.join(root, name)));
  const pack = es.packs[0];
  const blocks = ['a'.repeat(64), 'b'.repeat(64)];
  pack.blocks = blocks;
  pack.offsets = [0, 7, 9];
  pack.decoded = { size: 262145, sha256: 'c'.repeat(64), blocks };
  es.files[2].segments[1] = [0, 262141, 4];
  await add(name, JSON.stringify(es));
  await writeExportManifest(root, manifest);
  await verifyRuntime(root, manifest);
  for (const change of [
    { offsets: [1, 7, 9] }, { offsets: [0, 0, 9] }, { offsets: [0, 7, 8] },
    { offsets: [0, 9] }, { offsets: [0, 7.5, 9] }, { offsets: undefined }, { decoded: undefined },
    { blocks: [] }, { decoded: { ...pack.decoded, size: 0 } },
    { decoded: { ...pack.decoded, size: 16777217 } },
    { decoded: { ...pack.decoded, blocks: ['bad', blocks[1]] } },
    { decoded: { ...pack.decoded, sha256: 'bad' } },
  ]) {
    await add(name, JSON.stringify({ ...es, packs: [{ ...pack, ...change }] }));
    await assert.rejects(assertGameRuntime({ root }), /Shared%20pack\.bin/);
  }
  es.files[2].segments[1][1]++;
  await add(name, JSON.stringify(es));
  await assert.rejects(assertGameRuntime({ root }), /segments\.omt/);
});

test('offline origin supports verified worker blobs, worklets and exact media ranges', async t => {
  const { root } = await fixture(t);
  const request = await createGameProtocolHandler({ root });
  const rootURL = GAME_ORIGIN + GAME_BASE;
  const page = await request(new Request(rootURL));
  assert.equal(page.headers.get('Cross-Origin-Embedder-Policy'), 'require-corp');
  assert.match(page.headers.get('Content-Security-Policy'), /script-src [^;]*blob:/);
  assert.match(page.headers.get('Content-Security-Policy'), /worker-src [^;]*blob:/);
  const media = rootURL + 'data/Shared%20pack.bin';
  const range = await request(new Request(media, { headers: { Range: 'bytes=3-5' } }));
  assert.equal(range.status, 206);
  assert.equal(range.headers.get('Content-Range'), 'bytes 3-5/9');
  assert.equal(range.headers.get('Content-Length'), '3');
  assert.equal(await range.text(), '456');
  const invalid = await request(new Request(media, { headers: { Range: 'bytes=9-' } }));
  assert.equal(invalid.status, 416);
  const manual = await request(new Request(rootURL + 'game/Handleiding.pdf', { method: 'HEAD' }));
  assert.equal(manual.headers.get('Content-Type'), 'application/pdf');
  assert.equal(manual.headers.get('Cross-Origin-Embedder-Policy'), null);
  const wasm = await request(new Request(rootURL + 'game/barbie.wasm', { method: 'HEAD' }));
  assert.equal(wasm.headers.get('Content-Type'), 'application/wasm');
});

test('system print request is interactive, singular, cancellable and repeatable', async t => {
  const owner = { focused: 0, focus() { this.focused++; }, isDestroyed: () => false };
  const calls = [];
  let respond;
  class MockWindow extends EventEmitter {
    constructor(options) {
      super();
      assert.equal(options.parent, owner);
      assert.ok(options.modal && options.webPreferences.sandbox);
      assert.ok(!options.webPreferences.preload);
      this.webContents = Object.assign(new EventEmitter(), {
        setWindowOpenHandler() {},
        async executeJavaScript(code) { assert.match(code, /image\.decode\(\)/); },
        print(options, callback) {
          calls.push(options);
          callback(...respond);
        },
        async printToPDF(options) {
          assert.ok(options.printBackground && options.landscape);
          return Buffer.from('PDF fixture');
        },
      });
    }
    removeMenu() {}
    async loadURL(url) { assert.match(url, /^data:text\/html/); }
    show() {}
    isDestroyed() { return false; }
    destroy() { this.emit('closed'); }
  }
  const print = createPagePrinter(MockWindow);
  assert.equal(await print(owner, new Uint8Array(64)), 'failed');
  const png = Buffer.alloc(33);
  png.write('89504e470d0a1a0a0000000d49484452', 'hex');
  png.writeUInt32BE(3150, 16);
  png.writeUInt32BE(2400, 20);
  respond = [false, 'Print job canceled'];
  const first = print(owner, png);
  assert.equal(await print(owner, png), 'busy');
  assert.equal(await first, 'cancelled');
  respond = [false, 'Invalid printer settings'];
  assert.equal(await print(owner, png), 'failed');
  respond = [true, ''];
  assert.equal(await print(owner, png), 'printed');
  assert.equal(calls.length, 3);
  assert.equal(owner.focused, 3);
  for (const options of calls) {
    assert.equal(options.silent, false);
    assert.ok(options.landscape && options.color);
    assert.equal(options.deviceName, undefined);
  }
  const dir = await mkdtemp(path.join(tmpdir(), 'brc-print-'));
  t.after(() => rm(dir, { recursive: true, force: true }));
  const filePath = path.join(dir, 'saved.pdf');
  let canceled = true;
  const fallback = createPagePrinter(MockWindow, async () => ({ canceled, filePath }));
  respond = [false, 'Failed to enumerate printers'];
  assert.equal(await fallback(owner, png), 'cancelled');
  await assert.rejects(readFile(filePath), { code: 'ENOENT' });
  canceled = false;
  assert.equal(await fallback(owner, png), 'printed');
  assert.equal(await readFile(filePath, 'utf8'), 'PDF fixture');
});
