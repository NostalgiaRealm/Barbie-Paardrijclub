// Small arena for exercising the actual guest APIs at exact capacity.
import assert from 'node:assert/strict';
import { installKernel32 } from '../../source/host/kernel32.js';

const MiB = 1 << 20, capacity = 4 * MiB;
const memory = new ArrayBuffer(MiB + capacity);
const apis = new Map();
let low = 0x10000;
const m = {
  meta: { modules: [] }, layout: { HEAP_BASE: MiB, MEM_PAGES: memory.byteLength / 65536 },
  u8: new Uint8Array(memory), u16: new Uint16Array(memory), u32: new Uint32Array(memory),
  api(name, count, fn) { apis.set(name, fn); },
  lowAlloc(n) { const p = low; low = (low + n + 15) & ~15; return p; },
  writeCStr(p, s) { this.u8.set(Buffer.from(s + '\0'), p); },
};
const host = { settingsStore: new Map() };
installKernel32(m, host);
const { heap } = host;
const api = (name, ...args) => apis.get('KERNEL32.DLL!' + name)(...args);
const alloc = (n, flags = 0) => api('HeapAlloc', 1, flags, n);
const realloc = (p, n, flags = 0) => api('HeapReAlloc', 1, flags, p, n);
const free = p => api('HeapFree', 1, 0, p);
const reserve = n => api('VirtualAlloc', 0, n, 0x2000, 4);
const commit = (p, n) => api('VirtualAlloc', p, n, 0x1000, 4);
const release = p => api('VirtualFree', p, 0, 0x8000);
function empty() {
  assert.equal(heap.bytesInUse, 0);
  assert.equal(heap.regions.size, 0);
  assert.deepEqual(heap.spans, [[MiB, memory.byteLength]]);
  assert.equal(heap.freeBytes, capacity);
}

// Releasing the middle reservation must not affect its neighbors. Decommit
// clears whole pages, while recommitting already committed memory preserves it.
const [a, b, c] = [reserve(MiB), reserve(MiB), reserve(MiB)];
assert.deepEqual([a, b, c], [4 * MiB, 3 * MiB, 2 * MiB]);
for (const p of [a, b, c]) {
  assert.equal(commit(p, MiB), p);
  m.u8.fill(71, p, p + MiB);
}
assert.equal(commit(b, 8192), b);
assert.equal(m.u8[b], 71);
assert.equal(api('VirtualFree', b + 1, 4096, 0x4000), 1);
assert(m.u8.subarray(b, b + 8192).every(x => x === 0));
assert.equal(m.u8[b + 8192], 71);
assert.equal(api('VirtualFree', b, 4096, 0x8000), 0);
assert.equal(release(b + 4096), 0);
assert.equal(commit(b + MiB - 4096, 8192), 0);
assert.equal(api('VirtualFree', b + MiB - 4096, 8192, 0x4000), 0);
assert.equal(release(b), 1);
assert.equal(release(b), 0);
assert.equal(commit(b, 4096), 0);
assert.equal(heap.freeBytes, 2 * MiB);
api('GlobalMemoryStatus', 0x1000);
assert.equal(m.u32[0x101c >>> 2], 2 * MiB);
assert.equal(reserve(MiB - 1), b);
assert(m.u8.subarray(b, b + MiB).every(x => x === 0));
assert.equal(release(b), 1);
const lower = alloc(MiB - 16), middle = alloc(MiB - 16, 8);
assert.equal(middle, b + 16, 'ordinary allocation can reuse an interior virtual hole');
assert.equal(heap.freeBytes, 0);
assert.equal(heap.peakBytes, capacity);
assert.equal(reserve(1), 0);
assert.equal(alloc(1), 0);
assert.equal(m.u8[a], 71);
assert.equal(m.u8[c + MiB - 1], 71);
assert.equal(release(a), 1);
free(lower); free(middle); release(c);
empty();

// A whole arena of dirty regular storage must also be reusable as zeroed pages.
const all = alloc(capacity - 16);
m.u8.fill(99, all);
free(all);
assert.equal(reserve(capacity), MiB);
assert(m.u8.subarray(MiB).every(x => x === 0));
release(MiB);
for (const n of [capacity + 1, 0x80000000, 0xffffffff]) {
  assert.equal(alloc(n), 0);
  assert.equal(reserve(n), 0);
  assert.equal(api('GlobalAlloc', 2, n), 0);
}
assert.throws(() => heap.alloc(capacity), /out of game memory/);
empty();

// Resize when no second copy could fit. Then force a move that fits only
// the requested length, verify the old data, and reuse the tail after shrink.
const first = alloc(17);
m.u8.fill(42, first, first + 17);
assert.equal(realloc(first, capacity - 16, 8), first);
assert.equal(heap.freeBytes, 0);
assert.equal(realloc(first, capacity, 8), 0);
assert.equal(heap.sizeOf(first), capacity - 16);
assert(m.u8.subarray(first + 17, first + capacity - 16).every(x => x === 0));
assert.equal(realloc(first, 17), first);
const barrier = alloc(81);
const rest = heap.freeBytes - 16;
assert.equal(realloc(first, rest, 16), 0);
const moved = realloc(first, rest, 8);
assert(moved && moved !== first);
assert(m.u8.subarray(moved, moved + 17).every(x => x === 42));
assert(m.u8.subarray(moved + 17, moved + rest).every(x => x === 0));
free(barrier); free(moved);
empty();

const handle = api('GlobalAlloc', 2, 64);
const ptr = api('GlobalLock', handle);
m.u8[ptr] = 17;
api('GlobalUnlock', handle);
assert.equal(api('GlobalReAlloc', handle, 0xffffffff, 2), 0);
assert.equal(api('GlobalLock', handle), ptr);
assert.equal(m.u8[ptr], 17);
api('GlobalUnlock', handle);
api('GlobalFree', handle);
api('GlobalFree', handle);
const x = api('LocalAlloc', 2, 16), y = api('LocalAlloc', 2, 16);
assert.notEqual(x, y);
api('LocalFree', x); api('LocalFree', y);
empty();

// Alternate small and large frees around long-lived allocations. The next
// cycle must have all bytes back, regardless of size class or free order.
let seed = 559;
const rand = n => (seed = (Math.imul(seed, 1664525) + 1013904223) >>> 0) % n;
for (let cycle = 0; cycle < 256; cycle++) {
  const blocks = [];
  for (let i = 0; i < 256; i++) {
    const n = 1 + rand(i % 2 ? 4096 : 1024);
    const p = alloc(n);
    assert(p);
    m.u8.fill(i, p, p + n);
    blocks.push({ p, n, i });
  }
  while (blocks.length) {
    const [{ p, n, i }] = blocks.splice(rand(blocks.length), 1);
    assert.equal(m.u8[p], i);
    assert.equal(m.u8[p + n - 1], i);
    free(p);
  }
  empty();
}
console.log(JSON.stringify({ result: 'pass', mixedAllocations: 65536, freeBytes: heap.freeBytes }));
