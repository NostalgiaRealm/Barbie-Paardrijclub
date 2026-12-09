// Synthetic files only. Count reachable backing buffers independently of the LRU counters.
import assert from 'node:assert/strict';
import { readFileSync } from 'node:fs';
import { RangeCache, RangeReader, Vfs } from '../../source/host/vfs.js';

function checkBudget(cache, readers) {
  const buffers = new Set();
  for (const reader of readers) {
    for (const [k, group] of reader.blocks) {
      assert(cache.groups.has(group), 'reader retained an evicted fetch');
      assert(k >= group.first && k < group.first + group.count);
      buffers.add(group.data.buffer);
    }
  }
  const bytes = [...buffers].reduce((sum, buffer) => sum + buffer.byteLength, 0);
  assert.equal(bytes, cache.bytes);
  assert(bytes <= cache.maxBytes);
}

const cache = new RangeCache(64);
const files = Array.from({ length: 3 }, (_, i) =>
  Uint8Array.from({ length: 283 }, (_, k) => (i * 73 + k) & 255));
// A server ignoring Range returns a full response even for a request deep in the file.
const readers = files.map(file => new RangeReader(file.length,
  (off, len) => file.subarray(off, off + len), 8, cache));
function checkRead(i, pos, len) {
  const out = new Uint8Array(len + 2).fill(255);
  readers[i].read(pos, len, out, 1);
  assert.deepEqual(out.subarray(1, len + 1), files[i].subarray(pos, pos + len));
  assert.equal(out[0], 255);
  assert.equal(out[len + 1], 255);
  checkBudget(cache, readers);
}
checkRead(0, 0, 32);
assert.equal(readers[0].requests, 1, 'four blocks fit in one read-ahead request');
checkRead(1, 128, 1);
checkRead(0, 31, 1); // Refresh the first group by touching its last block.
checkRead(2, 0, 12);
assert.equal(readers[1].blocks.size, 0, 'oldest file lost the entire backing buffer');
checkRead(0, 0, 32);
assert.equal(readers[0].requests, 1);
checkRead(1, 128, 1);
assert.equal(readers[1].requests, 2, 'revisit fetches the evicted data again');
checkRead(1, 112, 48); // Read-ahead stops at the previously cached group.
checkRead(2, 5, 278);  // One read larger than the budget, ending in a partial block.
assert.throws(() => readers[2].block(36), /past end/);
const short = new RangeReader(16, () => new Uint8Array(2), 8, cache);
assert.throws(() => short.block(0), /expected 16 range bytes/);
assert.equal(short.blocks.size, 0);
checkBudget(cache, readers);

const tiny = new RangeReader(20, (off, len) => files[0].slice(off, off + len), 8, 1);
const entire = new Uint8Array(20);
tiny.read(0, 20, entire, 0);
assert.deepEqual(entire, files[0].slice(0, 20));
assert.equal(tiny.requests, 3);
checkBudget(tiny.cache, [tiny]);

// Optionally pass a built files.json to test the exact file sizes without opening any assets.
const sizes = process.argv[2]
  ? JSON.parse(readFileSync(process.argv[2], 'utf8')).files.filter(f => f.mode === 'range').map(f => f.size)
  : Array(384).fill(65536);
const shared = new RangeCache();
const mounts = sizes.map((size, i) =>
  new RangeReader(size, (_, len) => new Uint8Array(len).fill(i), 1 << 18, shared));
let peakBytes = 0, firstPassBytes;
for (let pass = 0; pass < 3; pass++) {
  for (const [i, reader] of mounts.entries()) {
    for (let k = 0; k * reader.blockSize < reader.size; k++) {
      assert.equal(reader.block(k)[0], i & 255);
      peakBytes = Math.max(peakBytes, shared.bytes);
    }
  }
  checkBudget(shared, mounts);
  if (!pass) firstPassBytes = shared.bytes;
  assert.equal(shared.bytes, firstPassBytes);
}
assert.equal(shared.maxBytes, 16 * 1024 * 1024);
assert(peakBytes <= shared.maxBytes);
if (!process.argv[2]) assert.equal(peakBytes, shared.maxBytes);

const vfs = new Vfs();
vfs.add('C:\\Keep.Txt', new Uint8Array(1), { readOnly: true });
assert.equal(vfs.remove('C:\\KEEP.TXT'), false);
for (let i = 0; i < 1000; i++) {
  const path = 'C:\\TEMP' + i;
  vfs.create(path);
  assert(vfs.rename(path, path + '.BAK'));
  assert(vfs.remove(path + '.BAK'));
}
assert.equal(vfs.display.size, 1);
assert.equal(vfs.find('C:\\*')[0].name, 'Keep.Txt');
console.log(JSON.stringify({ result: 'pass', mounts: mounts.length, passes: 3,
  bytesPerPass: sizes.reduce((n, size) => n + size, 0), peakBytes, retainedBytes: shared.bytes }));
