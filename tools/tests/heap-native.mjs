// Exercise the compiled CRT directly, with an empty filesystem and no game loop.
import assert from 'node:assert/strict';
import fs from 'node:fs';
import { Machine } from '../../source/host/machine.js';
import { installKernel32 } from '../../source/host/kernel32.js';
import { Vfs } from '../../source/host/vfs.js';

const read = (suffix) => fs.readFileSync(new URL('../../public/game/barbie.' + suffix, import.meta.url));
const m = new Machine(JSON.parse(read('meta.json')));
const host = { vfs: new Vfs(), settingsStore: new Map() };
await m.instantiate(await WebAssembly.compile(read('wasm')), read('codemap.bin'));
installKernel32(m, host);
const capacity = m.u8.byteLength - m.layout.HEAP_BASE;
const malloc = (size) => m.call(0x7df118, [size]);
const free = (ptr) => m.call(0x7df0ab, [ptr]);
const regions = () => m.u32[0x861a78 >>> 2];

// Initialize the CRT heap and low-level I/O just as in eh-native.mjs.
assert.equal(m.call(0x7e20d3, [0]), 1);
m.call(0x7e1f28);
const initialBytes = host.heap.bytesInUse;
const initialFree = host.heap.freeBytes;
const initialRegions = regions();
const initialEsp = m.esp;
const initialBottom = host.heap.pageBump;

// Keep one small-block allocation and one ordinary HeapAlloc allocation live
// across every release. Check both while the transient blocks are still live.
const guards = [32, 65536].map((size) => {
  const ptr = malloc(size);
  assert.ok(ptr);
  const data = Uint8Array.from({ length: size }, (_, i) => (i * 13 + 19) & 255);
  m.u8.set(data, ptr);
  return { ptr, data };
});
function checkGuards() {
  for (const { ptr, data } of guards) assert.deepEqual(m.u8.subarray(ptr, ptr + data.length), data);
}
const steadyBytes = host.heap.bytesInUse;
const steadyFree = host.heap.freeBytes;
let reservedBytes = 0, reserves = 0, releases = 0;
m.traceApi = (id, esp) => {
  const type = m.u32[(esp + 12) >>> 2];
  if (m.thunkNames[id] === 'KERNEL32.DLL!VirtualAlloc' && (type & 0x2000)) {
    reservedBytes += m.u32[(esp + 8) >>> 2];
    reserves++;
  }
  if (m.thunkNames[id] === 'KERNEL32.DLL!VirtualFree' && (type & 0x8000)) releases++;
};

const cycles = 1024, size = 960;
const ptrs = new Uint32Array(3200);
let peakRegions = initialRegions, maxRetainedBytes = 0;
for (let cycle = 1; cycle <= cycles; cycle++) {
  try {
    for (let i = 0; i < ptrs.length; i++) {
      const p = ptrs[i] = malloc(size);
      assert.ok(p, 'CRT malloc returned null');
      m.u32[p >>> 2] = i + 1;
      m.u32[(p + size - 4) >>> 2] = cycle;
    }
  } catch (error) {
    throw new Error(`Cycle ${cycle} of ${cycles} after ${releases} region releases: ${error.message}`);
  }
  peakRegions = Math.max(peakRegions, regions());
  checkGuards();
  // Free newest regions first so the CRT keeps its original region cached.
  for (let i = ptrs.length - 1; i >= 0; i--) {
    const p = ptrs[i];
    assert.equal(m.u32[p >>> 2], i + 1);
    assert.equal(m.u32[(p + size - 4) >>> 2], cycle);
    free(p);
  }
  checkGuards();
  assert.equal(regions(), initialRegions);
  assert.equal(host.heap.bytesInUse, steadyBytes);
  assert.equal(host.heap.freeBytes, steadyFree, 'all transient reservations and headers returned');
  assert.equal(m.esp, initialEsp);
  maxRetainedBytes = Math.max(maxRetainedBytes, initialBottom - host.heap.pageBump);
}
m.traceApi = null;
for (const { ptr } of guards) free(ptr);
function checkBaseline() {
  assert.equal(host.heap.bytesInUse, initialBytes);
  assert.equal(host.heap.freeBytes, initialFree);
  assert.equal(host.heap.largestFreeSpan, initialFree);
  assert.equal(host.heap.spans.length, 1);
  assert.equal(host.heap.pageBump, initialBottom);
  assert.equal(regions(), initialRegions);
  assert.equal(m.esp, initialEsp);
}
checkBaseline();
assert.ok(peakRegions > initialRegions);
assert.ok(reservedBytes > capacity, 'exercise more than a full heap of cumulative reservations');
assert.equal(releases, reserves);
assert.equal(maxRetainedBytes, 0, 'released regions must return to the shared heap');

// Hypothetical pressure cases, not measurements of gameplay or bounds on
// decoded buffers. Allocate one block per indexed member plus a whole movie,
// even for content normally streamed or used in mutually exclusive scenes.
// Only the two tracked JSON indexes are needed. Never open the media paths.
const indexRoot = new URL('../../original-game-decompiled/authored-content/', import.meta.url);
const readIndex = (name) => JSON.parse(fs.readFileSync(new URL(name, indexRoot)));
const { members } = readIndex('omt-index.json');
const { media } = readIndex('media-inventory.json');
const shared = ['common', 'commonhd', 'commonhd', 'mission1', 'mission3', 'mission5', 'mission6'];
const archives = new Map();
for (const member of members) {
  const name = member.archive.split('/').pop().replace(/\.omt$/, '');
  if (!archives.has(name)) archives.set(name, []);
  archives.get(name).push(member.size);
}
function load(sizes) {
  return sizes.map((bytes, i) => {
    assert.ok(Number.isSafeInteger(bytes) && bytes > 0);
    const p = malloc(bytes);
    assert.ok(p, 'CRT malloc failed for ' + bytes + ' bytes');
    const marker = i % 251 + 1;
    m.u8[p] = m.u8[p + bytes - 1] = marker;
    return { p, bytes, marker };
  });
}
function unload(blocks) {
  for (const { p, bytes, marker } of blocks) {
    assert.equal(m.u8[p], marker);
    assert.equal(m.u8[p + bytes - 1], marker);
    free(p);
  }
}
function measurePressure(extra, movie) {
  const sizes = [...shared, ...extra].flatMap(name => archives.get(name));
  const stream = media.find((x) => x.kind === 'external-SMK' && x.path.endsWith('/' + movie));
  assert.ok(stream, 'missing external movie metadata for ' + movie);
  sizes.push(stream.size);
  const blocks = load(sizes);
  const { freeBytes, largestFreeSpan } = host.heap;
  unload(blocks.reverse());
  checkBaseline();
  return { allocations: blocks.length, payloadBytes: sizes.reduce((a, b) => a + b, 0),
    usedBytes: capacity - freeBytes, freeBytes, largestFreeSpan, freeAfterRelease: host.heap.freeBytes };
}
// Include both installed and disc copies of commonhd and trlAnims.
const sizeOnly = {
  ending: measurePressure(['finalpayoff', 'credits', 'tackroom', 'tackroomdap'], 'MHP.smk'),
  trail: measurePressure(['trails', 'trlAnims', 'trlAnims', 'trailPal', 'rabbitE'], 'RabbitE.smk'),
};
// Keep shared blocks alive across repeated transitions. Load the next archive
// before freeing the previous one, alternating order to exercise fragmentation.
// This covers every recorded member size without assuming a gameplay route.
const passes = 32;
const pinned = load(shared.flatMap(name => archives.get(name)));
const pinnedFree = host.heap.freeBytes;
const rotating = [...archives.keys()].filter(name => !shared.includes(name));
let transitions = 0, leastFree = pinnedFree;
for (let pass = 0; pass < passes; pass++) {
  let prev = [];
  for (const name of rotating) {
    const next = load(archives.get(name));
    leastFree = Math.min(leastFree, host.heap.freeBytes);
    unload(prev);
    prev = next;
    transitions++;
  }
  unload(prev);
  rotating.reverse();
  assert.equal(host.heap.freeBytes, pinnedFree);
  assert.equal(host.heap.largestFreeSpan, pinnedFree);
}
unload(pinned);
checkBaseline();
assert.equal(host.heap.peakBytes, Math.max(sizeOnly.trail.usedBytes, sizeOnly.ending.usedBytes, capacity - leastFree));
const rotation = { passes, archives: archives.size, members: members.length, transitions, leastFree };
console.log(JSON.stringify({ result: 'pass', capacity, cycles, allocations: cycles * ptrs.length,
  initialRegions, peakRegions, reserves, releases, reservedBytes, maxRetainedBytes, initialFree, sizeOnly, rotation, peakBytes: host.heap.peakBytes }));
