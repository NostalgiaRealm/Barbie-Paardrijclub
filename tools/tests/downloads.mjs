// Loader-only tests. No real network or host load.
import test from 'node:test';
import assert from 'node:assert/strict';
import { createHash } from 'node:crypto';
import { readFileSync, openSync, readSync, closeSync } from 'node:fs';
import { segmentReader } from '../../source/web/segments.js';
import { sha256 } from '@noble/hashes/sha2';
import { bytesToHex } from '@noble/hashes/utils';
import { createDownloads, mediaWait, retryDelay, verifiedRange } from '../../source/web/downloads.js';
import { RangeReader, RangeCache } from '../../source/host/vfs.js';

const hash = data => createHash('sha256').update(data).digest('hex');
const digest = data => bytesToHex(sha256(data));
const B = 256 * 1024;
const data = Uint8Array.from({ length: 2 * B + 51 }, (_, n) => n % 17);
const file = {
  size: data.length, sha256: hash(data),
  blocks: [0,B,2 * B].map(k => hash(data.subarray(k, k + B))),
};
const ctrl = () => new Int32Array(new SharedArrayBuffer(64 * 4));

test('refusals use capped backoff and HTTP seconds or dates', () => {
  const now = Date.parse('Fri, 01 Jan 2027 02:00:00 GMT');
  assert.deepEqual(Array.from({ length: 6 }, (_, n) => retryDelay(null, n)), [1000, 2000, 4000, 8000, 16000, 30000]);
  assert.equal(retryDelay(' 5 ', 1), 5000);
  assert.equal(retryDelay('Fri, 01 Jan 2027 02:00:09 GMT', 0, now), 9000);
  assert.equal(retryDelay('invalid', 2), 4000);
  assert.equal(retryDelay('10000', 1), 30000);
  assert.equal(retryDelay('0', 2), 1000);
});

test('206 verifies the entire interval, total, payload length and contents', () => {
  function receive({ status = 206, range = `bytes ${B}-${data.length-1}/${data.length}`, type, bytes = data.slice(B) } = {}) {
    return verifiedRange({ status, data: bytes, header: key => key === 'Content-Range' ? range : type },
      file, B, data.length - B, digest);
  }
  assert.deepEqual(receive(), data.slice(B));
  assert.throws(() => receive({ status: 503 }), /status/);
  assert.throws(() => receive({ range: null }), /Content-Range/);
  assert.throws(() => receive({ range: `bytes 0-${B+50}/${data.length}` }), /Content-Range/);
  assert.throws(() => receive({ range: `bytes ${B}-${data.length-1}/${data.length+1}` }), /Content-Range/);
  assert.throws(() => receive({ type: 'text/html; charset=utf-8' }), /media type/);
  assert.throws(() => receive({ bytes: data.slice(B+1) }), /length/);
  const stale = data.slice(B); stale[stale.length - 1] ^= 1;
  assert.throws(() => receive({ bytes: stale }), /checksum/);
});

test('200 verifies full representation and retains it within the shared LRU budget', () => {
  function receive(off, len, bytes = data, range = null) {
    return verifiedRange({ status: 200, header: key => key === 'Content-Range' ? range : null, data: bytes },
      file, off, len, digest);
  }
  assert.throws(() => receive(B, 1, data.slice(B)), /length/);
  assert.throws(() => receive(B, 1, data, 'bytes 10-10/20'), /Content-Range/);
  const stale = data.slice(); stale[0] ^= 1;
  assert.throws(() => receive(B, 1, stale), /checksum/);
  assert.deepEqual(receive(B, 17), data.subarray(B, B+17));
  const reader = new RangeReader(file.size, receive, B);
  assert.deepEqual(reader.block(1), data.subarray(B,2*B));
  assert.deepEqual(reader.block(0), data.subarray(0,B));
  assert.deepEqual(reader.block(2), data.subarray(2*B));
  assert.equal(reader.requests, 1);
  assert.equal(reader.bytesFetched, data.length);
  assert.equal(reader.cache.bytes, data.length);
  const changed = new RangeReader(file.size, (off,len) => off === 2*B ? data.slice(off) : receive(off,len), B);
  changed.block(2); changed.block(1); changed.block(0);
  assert.equal(changed.cache.bytes, data.length);
  assert.equal(changed.cache.groups.size, 1);
  const small = new RangeReader(file.size, receive, B, new RangeCache(B));
  for (let k = 0; k < 3; k++) {
    assert.deepEqual(small.block(k), data.subarray(k * B, (k + 1) * B));
    assert(small.cache.bytes <= B);
    for (const group of small.cache.groups) assert(group.data.buffer.byteLength <= B);
  }
});

test('shared page/worker lock pauses other reads, manual recovery and optional failure release it', async t => {
  const calls = [], notices = [], shared = ctrl();
  let refuse = true;
  const before = globalThis.fetch;
  t.after(() => { globalThis.fetch = before; });
  globalThis.fetch = async (url, opts) => {
    calls.push([url, opts.cache]);
    if (url === 'help') return new Response('Error', { status: 404 });
    if (refuse) return new Response('Maintenance', { status: 503, headers: { 'Retry-After': '1' } });
    return new Response('{"files":[]}');
  };
  const page = createDownloads({ ctrl: shared });
  const worker = createDownloads({ ctrl: new Int32Array(shared.buffer), notify(state) {
    notices.push(state);
    if (state?.retry) { refuse = false; page.retry(); }
  } });
  // Immediate synchronous resolution of mock timers exercises all attempts.
  t.mock.timers.enable({ apis: ['setTimeout'] });
  const tasks = Promise.all([worker.json('one'), page.text('two')]);
  for (let i = 0; i < 6; i++) {
    await new Promise(resolve => setImmediate(resolve));
    assert.equal(calls.length, i + 1);
    assert(calls.every(call => call[0] === 'one'));
    t.mock.timers.tick(1000);
  }
  assert.deepEqual(await tasks, [{ files: [] },'{"files":[]}']);
  assert.equal(calls.length, 9);
  assert.equal(notices.length, 8);
  assert.equal(notices.at(-2).retry, true);
  assert.equal(notices.at(-2).file, 'one');
  assert.equal(notices.at(-2).status, 503);
  assert.equal(notices.at(-1), null);
  assert.deepEqual(calls.at(-2), ['one', 'reload']);
  await assert.rejects(() => page.text('help', { optional: true }), /404/);
  assert.deepEqual(await worker.json('resumed'), { files: [] });
});

test('bad response is never consumed, player retries both a hash mismatch and HTML error page', async t => {
  const notices = [], before = globalThis.fetch;
  t.after(() => { globalThis.fetch = before; });
  const replies = [new Response('<html/>', { headers: { 'Content-Type': 'text/html' } }),
    new Response(data.slice().fill(42)), new Response(data)];
  globalThis.fetch = async () => replies.shift();
  const gate = createDownloads({ ctrl: ctrl(), notify(state) {
    notices.push(state);
    if (state?.retry) gate.retry();
  } });
  assert.deepEqual(await gate.bytes('asset', file), data);
  assert.deepEqual(notices.map(state => state?.retry), [true,true,undefined]);
  assert.equal(notices.at(-1), null);
});

test('Win32 read retries through the same gate without losing the native stack', t => {
  const before = globalThis.XMLHttpRequest;
  t.after(() => { globalThis.XMLHttpRequest = before; });
  let attempts = 0;
  globalThis.XMLHttpRequest = class {
    open(method, url, async) { assert.deepEqual([method, url, async], ['GET','archive',false]); }
    setRequestHeader(key, value) { if (key === 'Range') assert.equal(value, `bytes=${B}-${2*B-1}`); }
    getResponseHeader(key) { return key === 'Content-Range' ? `bytes ${B}-${2*B-1}/${file.size}` : null; }
    send() { this.status = ++attempts === 1 ? 404 : 206; this.response = data.slice(B, 2 * B).buffer; }
  };
  const shared = ctrl();
  const page = createDownloads({ ctrl: shared });
  const gate = createDownloads({ ctrl: shared, digest, notify(state) {
    if (state) { assert(state.retry); page.retry(); }
  } });
  assert.deepEqual(gate.range('archive', file, B, B), data.slice(B,2*B));
  assert.equal(attempts, 2);
});

test('a range answer that ends early waits and retries without the player', t => {
  const before = globalThis.XMLHttpRequest;
  t.after(() => { globalThis.XMLHttpRequest = before; });
  const lengths = [B / 2, 0, B];
  globalThis.XMLHttpRequest = class {
    open() {}
    setRequestHeader() {}
    getResponseHeader(key) { return key === 'Content-Range' ? `bytes ${B}-${2*B-1}/${file.size}` : null; }
    send() { this.status = 206; this.response = data.slice(B, B + lengths.shift()).buffer; }
  };
  const notices = [];
  const gate = createDownloads({ ctrl: ctrl(), digest, notify: state => {
    notices.push(state && [state.status, state.seconds, state.retry]);
    // End the test instead of blocking on a player who has to press retry.
    if (state?.retry) throw new Error('asked the player');
  } });
  const started = performance.now();
  assert.deepEqual(gate.range('archive', file, B, B), data.slice(B,2*B));
  assert.deepEqual(notices, [[206,1,false],[206,2,false],null]);
  assert(performance.now() - started >= 2990);
});

test('each localized logo reassembles from its verified physical ranges', () => {
  const root = new URL('../../game-inputs/', import.meta.url);
  const { editions, packs } = JSON.parse(readFileSync(new URL('catalog.json', root)));
  const hashes = new Set();
  for (const [code, manifest] of Object.entries(editions)) {
    const file = manifest.files.find(f => f.path.endsWith('barbiesoftlogonode.omt'));
    assert(file, code);
    const downloads = { range(url, pack, off, len) {
      const fd = openSync(new URL(url.replace(/^data\//, ''), root), 'r');
      const data = Buffer.alloc(len);
      try { assert.equal(readSync(fd, data, 0, len, off), len); }
      finally { closeSync(fd); }
      return verifiedRange({ status: 206, data, header: key => key === 'Content-Range'
        ? `bytes ${off}-${off+len-1}/${pack.size}` : null }, pack, off, len, digest);
    } };
    const reader = segmentReader(downloads, '', { ...manifest, packs }, file, new RangeCache());
    const dest = Buffer.alloc(file.size);
    reader.read(0, file.size, dest, 0);
    assert.equal(hash(dest), file.sha256, code);
    hashes.add(file.sha256);
  }
  assert.equal(hashes.size, 4);
});

test('slow media notice requires a stalled scene and an active download', () => {
  const wait = mediaWait();
  const ctrl = new Int32Array(new SharedArrayBuffer(256));
  assert.equal(wait(100, 1, ctrl), false);
  assert.equal(wait(4500, 1, ctrl), false);
  Atomics.store(ctrl, 20, 1);
  assert.equal(wait(4600, 1, ctrl), false);
  assert.equal(wait(5200, 1, ctrl), false);
  assert.equal(wait(5750, 1, ctrl), true);
  Atomics.store(ctrl, 20, 0);
  assert.equal(wait(5800, 1, ctrl), true);
  assert.equal(wait(5900, 2, ctrl), false);
  Atomics.store(ctrl, 20, 1);
  assert.equal(wait(6000, 2, ctrl), false);
  assert.equal(wait(6600, 2, ctrl), false);
  assert.equal(wait(7400, 2, null), false);
  assert.equal(wait(7450, 2, ctrl), false);
  Atomics.store(ctrl, 20, 0);
  assert.equal(wait(8600, 2, ctrl), false);
});
