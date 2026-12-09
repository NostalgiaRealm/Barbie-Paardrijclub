// Isolated ABI/pixel tests, not gameplay or a parity claim. Run with node.
import assert from 'node:assert/strict';
import { readFileSync } from 'node:fs';
import { installGdi32 } from '../../source/host/gdi32.js';
import { installUser32 } from '../../source/host/user32.js';
import { installDirectDraw } from '../../source/host/directdraw.js';
import { Heap } from '../../source/host/kernel32.js';

const memory = new ArrayBuffer(32 * 1024 * 1024);
const u8 = new Uint8Array(memory), u16 = new Uint16Array(memory), u32 = new Uint32Array(memory), i32 = new Int32Array(memory);
const imports = new Map(), thunks = new Map(), callbacks = new Map();
let low = 0x20000, thunk = 0xf0000000, token = 0, completed = 0, waits = 0, printed = 0, atom = 0;
const m = {
  u8, u16, u32, i32, bound: new Set(), bindRaw() {},
  api(name, count, fn) { imports.set(name, { count, fn }); },
  makeThunk(name, pop, fn) { const p = thunk++; thunks.set(p, { name, pop, fn }); return p; },
  lowAlloc(n) { const p = low; low = (low + n + 15) & ~15; return p; },
  cstr(p) { let s = ''; while (u8[p]) s += String.fromCharCode(u8[p++]); return s; },
  writeCStr(p, s, n = s.length + 1) { const size = Math.min(s.length, n - 1); for (let k = 0; k < size; k++) u8[p + k] = s.charCodeAt(k); if (n) u8[p + size] = 0; },
  call(addr, args) { assert(callbacks.has(addr), 'known callback'); return callbacks.get(addr)(...args); },
};
const host = {
  heap: new Heap(m, 0x100000, memory.byteLength - 0x10000),
  screen: { width: 640, height: 480, pixels: new Uint8Array(640 * 480), palette: new Uint32Array(256), markDirty() {}, paletteChanged() {}, present() { return ++token; }, flipStatus(t) { return completed >= t; }, waitForFlip(t) { waits++; completed = t; } },
  text: { metrics: () => ({ height: 12, ascent: 9, descent: 3, internalLeading: 0, aveWidth: 6, maxWidth: 8 }), width: (f, s) => s.length * 6, raster: (f, s) => ({ w: s.length * 6, h: 12, alpha: new Uint8Array(s.length * 72).fill(255) }) },
  latin1At: (p, n) => String.fromCharCode(...u8.subarray(p, p + n)),
  log() {}, addAsyncSource() {}, addAtom() { return ++atom; }, canPrint: () => true, printPage() { printed++; },
};
installGdi32(m, host); installUser32(m, host); installDirectDraw(m, host);
const importEvidence = JSON.parse(readFileSync(new URL('./graphics-imports.json', import.meta.url), 'utf8'));
for (const name of importEvidence.imports) assert(imports.has(name), 'original static import bound: ' + name);
const alloc = (n = 128) => host.heap.alloc(n, true);
const call = (name, ...args) => { const method = imports.get(name); assert(method, name); assert.equal(args.length, method.count, name + ' argument count'); return method.fn(...args); };
const com = (object, offset, ...args) => {
  const entry = thunks.get(u32[(u32[object >> 2] + offset) >> 2]);
  assert(entry, 'COM slot'); assert.equal(entry.pop, (args.length + 1) * 4, entry.name + ' stack cleanup');
  const esp = 0xff000;
  u32[(esp + 4) >> 2] = object;
  args.forEach((value, i) => { u32[(esp + 8 + i * 4) >> 2] = value; });
  return entry.fn(esp);
};
const desc = (w, h, caps, flags = 7) => { const p = alloc(108); u32[p >> 2] = 108; u32[(p + 4) >> 2] = flags; u32[(p + 8) >> 2] = h; u32[(p + 12) >> 2] = w; u32[(p + 104) >> 2] = caps; return p; };
const out = alloc(), ddOut = alloc();
assert.equal(call('DDRAW.DLL!DirectDrawCreate', 0, ddOut, 0), 0);
const dd = u32[ddOut >> 2];
assert.equal(com(dd, 80, 1, 0x11), 0);
assert.equal(com(dd, 84, 640, 480, 8), 0);
assert.notEqual(com(dd, 84, 800, 600, 8), 0, 'unsupported mode is not success');
const unknown = alloc(16); u8.fill(0xAA, unknown, unknown + 16); u32[out >> 2] = 123;
assert.equal(com(dd, 0, unknown, out), 0x80004002 | 0); assert.equal(u32[out >> 2], 0);

const enumerated = [];
callbacks.set(1, (p, context) => { enumerated.push([u32[(p + 12) >> 2], u32[(p + 8) >> 2], u32[(p + 84) >> 2], context]); return 1; });
assert.equal(com(dd, 32, 0, 0, 77, 1), 0);
assert.deepEqual(enumerated, [[640, 480, 8, 77]], 'original callback sees a concrete supported mode');
const primaryDesc = desc(0, 0, 0x6218, 0x21); u32[(primaryDesc + 20) >> 2] = 1;
assert.equal(com(dd, 24, primaryDesc, out, 0), 0); const front = u32[out >> 2];
const caps = alloc(4); u32[caps >> 2] = 4;
assert.equal(com(front, 48, caps, out), 0); const back = u32[out >> 2];
const lockDesc = alloc(108); u32[lockDesc >> 2] = 108;
assert.equal(com(back, 100, 0, lockDesc, 1, 0), 0);
let bp = u32[(lockDesc + 36) >> 2]; const pitch = u32[(lockDesc + 16) >> 2];
assert.equal(pitch, 640); u8[bp] = 5; u8[bp + 1] = 9; u8[bp + pitch] = 17;
assert.equal(com(front, 44, 0, 1), 0x887601ae | 0, 'cannot flip locked back page');
assert.equal(com(back, 128, bp), 0);
assert.equal(com(front, 44, 0, 1), 0);
assert.deepEqual([...host.screen.pixels.subarray(0, 2)], [5, 9]); assert.equal(host.screen.pixels[640], 17);
assert.equal(com(front, 72, 2), 0); assert.equal(waits, 1);
u32[lockDesc >> 2] = 108; assert.equal(com(back, 100, 0, lockDesc, 1, 0), 0);
const second = u32[(lockDesc + 36) >> 2]; assert.notEqual(second, bp, 'flip rotates native pixel addresses');
assert.equal(u8[second], 0, 'back page contains previous front, not repeated frame');
assert.equal(com(back, 128, 0), 0);

const entries = alloc(1024); u8[entries + 5 * 4] = 255;
assert.equal(com(dd, 20, 0x44, entries, out, 0), 0); const palette = u32[out >> 2];
assert.equal(com(front, 124, palette), 0); assert.equal(com(back, 124, palette), 0);
assert.equal(host.screen.palette[5], 0xFF0000);
const changed = alloc(4); u8[changed + 1] = 255;
assert.equal(com(palette, 24, 0, 5, 1, changed), 0);
assert.equal(host.screen.palette[5], 0x00FF00); assert.equal(host.screen.pixels[0], 5, 'palette mutation preserves existing indices');
const readback = alloc(4); assert.equal(com(palette, 16, 0, 5, 1, readback), 0);
assert.deepEqual([...u8.subarray(readback, readback + 4)], [0, 255, 0, 0]);

// HDC points at the very same back surface, and acquisition owns the lock.
assert.equal(com(back, 68, out), 0); const dc = u32[out >> 2];
assert.equal(com(back, 68, out), 0x8876026c | 0);
assert.equal(com(back, 100, 0, lockDesc, 1, 0), 0x887601ae | 0);
assert.equal(call('GDI32.DLL!SetPixel', dc, 3, 2, 0x10000005), 0x00FF00);
const bitmap = call('GDI32.DLL!GetCurrentObject', dc, 7), bm = alloc(24);
assert.equal(call('GDI32.DLL!GetObjectA', bitmap, 24, bm), 24);
assert.equal(u32[(bm + 20) >> 2], second);
assert.equal(u8[second + 2 * pitch + 3], 5);
assert.notEqual(com(back, 104, dc + 4), 0, 'foreign HDC rejected');
const retainedPen = call('GDI32.DLL!CreatePen', 0, 1, 0x00ffffff);
const originalPen = call('GDI32.DLL!SelectObject', dc, retainedPen);
assert(originalPen);
assert.equal(com(back, 104, dc), 0);
assert.equal(call('GDI32.DLL!SelectObject', dc, originalPen), 0, 'released surface DC has no active drawing lease');
assert.equal(com(back, 68, out), 0);
assert.equal(u32[out >> 2], dc, 'nested native draw-port reacquisition keeps the surface HDC identity');
assert.equal(call('GDI32.DLL!SelectObject', dc, originalPen), retainedPen, 'selected GDI state survives release/acquire');
assert.equal(com(back, 104, dc), 0);
call('GDI32.DLL!DeleteObject', retainedPen);

// Narrow offscreen rows, partial locks and color-keyed native-style BltFast.
const tinyDesc = desc(3, 2, 0x2840);
assert.equal(com(dd, 24, tinyDesc, out, 0), 0); const tiny = u32[out >> 2];
u32[lockDesc >> 2] = 108; assert.equal(com(tiny, 100, 0, lockDesc, 1, 0), 0);
const tp = u32[(lockDesc + 36) >> 2]; assert.equal(u32[(lockDesc + 16) >> 2], 4);
u8.set([1, 0, 2, 99, 3, 4, 0, 88], tp); assert.equal(com(tiny, 128, 0), 0);
const key = alloc(8); assert.equal(com(tiny, 116, 8, key), 0);
const full = alloc(16); i32[(full + 8) >> 2] = 3; i32[(full + 12) >> 2] = 2;
assert.equal(com(back, 28, 4, 3, tiny, full, 0x11), 0);
assert.deepEqual([...u8.subarray(second + 3 * pitch + 4, second + 3 * pitch + 7)], [1, 0, 2]);
assert.deepEqual([...u8.subarray(second + 4 * pitch + 4, second + 4 * pitch + 7)], [3, 4, 0]);
const part = alloc(16); i32[part >> 2] = 1; i32[(part + 4) >> 2] = 1; i32[(part + 8) >> 2] = 3; i32[(part + 12) >> 2] = 2;
u32[lockDesc >> 2] = 108; assert.equal(com(tiny, 100, part, lockDesc, 0x11, 0), 0);
assert.equal(u32[(lockDesc + 36) >> 2], tp + 5); assert.equal(com(tiny, 128, tp + 5), 0);

// Palette GDI API, region construction, text measurement, and print cancellation.
const displayName = alloc(8); m.writeCStr(displayName, 'DISPLAY');
const display = call('GDI32.DLL!CreateDCA', displayName, 0, 0, 0); assert(display);
const compatible = call('GDI32.DLL!CreateCompatibleBitmap', display, 3, 2), info = alloc(1064);
u32[info >> 2] = 40;
assert.equal(call('GDI32.DLL!GetDIBits', display, compatible, 0, 0, 0, info, 0), 2);
assert.deepEqual([i32[(info + 4) >> 2], i32[(info + 8) >> 2], u16[(info + 14) >> 1]], [3, 2, 8]);
const compatData = host.gdi.get(compatible).s.data; compatData.set([1, 2, 3, 0, 4, 5, 6, 0]);
const dibBytes = alloc(8);
assert.equal(call('GDI32.DLL!GetDIBits', display, compatible, 0, 2, dibBytes, info, 0), 2);
assert.deepEqual([...u8.subarray(dibBytes, dibBytes + 8)], [4, 5, 6, 0, 1, 2, 3, 0], 'GetDIBits returns bottom-up DWORD-aligned rows');

// The lazy stock bitmap belongs to its DC, even when a caller's bitmap is selected at teardown.
const objectCount = host.gdi.size, desktop = call('USER32.DLL!GetDesktopWindow'), ps = alloc(64);
for (let i = 0; i < 256; i++) {
  const memoryDC = call('GDI32.DLL!CreateCompatibleDC', display);
  assert.equal(call('GDI32.DLL!SaveDC', memoryDC), 1);
  const initial = call('GDI32.DLL!SelectObject', memoryDC, compatible);
  assert(initial && host.gdi.has(initial));
  assert.equal(call('GDI32.DLL!RestoreDC', memoryDC, -1), 1);
  assert.equal(call('GDI32.DLL!GetCurrentObject', memoryDC, 7), initial);
  if (i % 2) assert.equal(call('GDI32.DLL!SelectObject', memoryDC, compatible), initial);
  assert.equal(call('GDI32.DLL!DeleteDC', memoryDC), 1);
  assert(!host.gdi.has(initial), 'discard the DC-owned bitmap');
  assert(host.gdi.has(compatible), 'retain the caller-owned bitmap');
  const screenDC = call('USER32.DLL!GetDC', 0);
  assert(call('GDI32.DLL!GetCurrentObject', screenDC, 7));
  assert.equal(call('USER32.DLL!ReleaseDC', 0, screenDC), 1);
  const paintDC = call('USER32.DLL!BeginPaint', desktop, ps);
  assert(call('GDI32.DLL!GetCurrentObject', paintDC, 7));
  assert.equal(call('USER32.DLL!EndPaint', desktop, ps), 1);
  assert.equal(host.gdi.size, objectCount, 'DC churn leaves no extra objects');
}

const lp = alloc(12); u16[lp >> 1] = 0x300; u16[(lp + 2) >> 1] = 2; u8[lp + 8] = 255;
const pal = call('GDI32.DLL!CreatePalette', lp);
assert.equal(call('GDI32.DLL!SetPaletteEntries', pal, 1, 1, changed), 1);
assert.equal(call('GDI32.DLL!GetNearestPaletteIndex', pal, 0x00FF00), 1);
assert(call('GDI32.DLL!CreateRectRgnIndirect', full));
const text = alloc(8); m.writeCStr(text, 'Paard'); const size = alloc(8);
assert.equal(call('GDI32.DLL!GetTextExtentPoint32A', display, text, 5, size), 1); assert.deepEqual([i32[size >> 2], i32[(size + 4) >> 2]], [30, 12]);
const printer = host.createPrinterDC(), doc = alloc(20);
assert.equal(call('GDI32.DLL!StartDocA', printer, doc), 1);
callbacks.set(2, () => 0); assert.equal(call('GDI32.DLL!SetAbortProc', printer, 2), 1);
assert.equal(call('GDI32.DLL!EndPage', printer), -1); assert.equal(printed, 0);
assert.equal(call('GDI32.DLL!AbortDoc', printer), 1);

const thunkCount = thunks.size;
assert.equal(com(tiny, 68, out), 0); const tinyDC = u32[out >> 2];
const tinyBitmap = call('GDI32.DLL!GetCurrentObject', tinyDC, 7);
assert.equal(com(tiny, 104, tinyDC), 0);
assert.equal(com(tiny, 8), 0); assert.equal(host.directdraw.objects.has(tiny), false);
assert.equal(host.gdi.has(tinyDC), false, 'surface destruction frees its cached DC');
assert.equal(host.gdi.has(tinyBitmap), false, 'surface destruction frees its cached bitmap');
assert.equal(com(dd, 24, tinyDesc, out, 0), 0); assert.equal(thunks.size, thunkCount, 'shared COM vtables survive transient surface churn');
console.log(JSON.stringify({ result: 'pass', staticImports: importEvidence.imports.length, assertions: 'native COM stack cleanup; enumeration; flip ownership; palette mutation; DC leases, reacquisition, and disposal; pitch; keyed copies; GetDIBits; printer cancellation', sharedThunks: thunks.size, stats: host.directdraw.stats }));
