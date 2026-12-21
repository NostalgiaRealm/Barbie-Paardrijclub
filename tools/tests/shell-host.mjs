// Real allocator/PIDL and explicit unavailable-platform outcomes; no gameplay.
import assert from 'node:assert/strict';
import { Heap, GAME_DIR } from '../../source/host/kernel32.js';
import { Vfs, normalizePath } from '../../source/host/vfs.js';
import { installShell, installLegacyModuleLoading, VIRTUAL_DESKTOP } from '../../source/host/shell.js';
const buffer = new ArrayBuffer(8 * 1024 * 1024);
const u8 = new Uint8Array(buffer), u16 = new Uint16Array(buffer), u32 = new Uint32Array(buffer);
const apis = new Map(), thunks = new Map(), notices = [];
let low = 0x10000, thunk = 0xf0000000;
const m = { u8, u16, u32,
  api(name, count, fn) { apis.set(name, { count, fn }); },
  makeThunk(name, pop, fn) { const p = thunk++; thunks.set(p, { name, pop, fn }); return p; },
  lowAlloc(n) { const p = low; low = (low + n + 15) & ~15; return p; },
  cstr(p) { let s = ''; while (u8[p]) s += String.fromCharCode(u8[p++]); return s; },
  writeCStr(p, s, n = s.length + 1) { const len = Math.min(s.length, n - 1); for (let i = 0; i < len; i++) u8[p + i] = s.charCodeAt(i); u8[p + len] = 0; return len; },
};
const host = { heap: new Heap(m, 0x100000, buffer.byteLength), vfs: new Vfs(), threads: { current: { id: 1 } }, notice: (...args) => notices.push(args), log() {}, fullPath: (p) => normalizePath(p, GAME_DIR) };
installShell(m, host); installLegacyModuleLoading(m, host);
const alloc = (n = 512) => host.heap.alloc(n, true);
const call = (name, ...args) => { const a = apis.get(name); assert(a, name); assert.equal(a.count, args.length, name); return a.fn(...args); };
const com = (ptr, slot, ...args) => {
  const a = thunks.get(u32[(u32[ptr >>> 2] + slot * 4) >>> 2]); assert(a);
  assert.equal(a.pop, (args.length + 1) * 4, a.name + ' stdcall cleanup');
  const esp = 0xf000; u32[(esp + 4) >>> 2] = ptr; args.forEach((v, i) => { u32[(esp + 8 + i * 4) >>> 2] = v; });
  return a.fn(esp);
};
const out = alloc(), path = alloc(), iid = alloc(16), clsid = alloc(16);
const guid = (p, hex) => u8.set(Buffer.from(hex, 'hex'), p);
assert.equal(call('SHELL32.DLL!SHGetMalloc', out), 0); const imalloc = u32[out >>> 2];
guid(iid, '0200000000000000c000000000000046');
assert.equal(com(imalloc, 0, iid, out), 0); assert.equal(u32[out >>> 2], imalloc); com(imalloc, 2);
const data = com(imalloc, 3, 7); u8.set([1,2,3,4,5,6,7], data);
assert.equal(com(imalloc, 6, data), 7); assert.equal(com(imalloc, 7, data), 1);
const grown = com(imalloc, 4, data, 23); assert.deepEqual([...u8.slice(grown, grown + 7)], [1,2,3,4,5,6,7]);
assert.equal(com(imalloc, 7, data), 0); com(imalloc, 5, grown); assert.equal(com(imalloc, 7, grown), 0);
assert.equal(com(imalloc, 3, 0xffffffff), 0, 'oversized allocation fails without corrupting heap');
assert.equal(call('SHELL32.DLL!SHGetSpecialFolderLocation', 0, 0x10, out), 0);
const pidl = u32[out >>> 2]; assert(host.vfs.stat(normalizePath(VIRTUAL_DESKTOP)).dir);
assert.equal(call('SHELL32.DLL!SHGetPathFromIDListA', pidl, path), 1); assert.equal(m.cstr(path), VIRTUAL_DESKTOP);
com(imalloc, 5, pidl); assert.equal(call('SHELL32.DLL!SHGetPathFromIDListA', pidl, path), 0); assert.equal(m.cstr(path), '');
assert.equal(call('SHELL32.DLL!SHGetSpecialFolderLocation', 0, 0x999, out), 0x80070057 | 0); assert.equal(u32[out >>> 2], 0);
guid(clsid, '0114020000000000c000000000000046'); guid(iid, 'ee14020000000000c000000000000046');
assert.equal(call('OLE32.DLL!CoCreateInstance', clsid, 0, 1, iid, out), 0x800401f0 | 0);
assert.equal(call('OLE32.DLL!CoInitialize', 1), 0x80070057 | 0);
assert.equal(call('OLE32.DLL!CoInitialize', 0), 0); assert.equal(call('OLE32.DLL!CoInitialize', 0), 1);
assert.equal(call('OLE32.DLL!CoInitializeEx', 0, 0), 0x80010106 | 0);
assert.equal(call('OLE32.DLL!CoCreateInstance', clsid, 0, 1, iid, out), 0x80040154 | 0); assert.equal(u32[out >>> 2], 0);
assert.equal(notices.length, 1); assert.equal(notices[0][0], 'desktop-horse');
assert.match(notices[0][1], /bureaubladpaard/i, 'legacy manifests default to Dutch');
call('OLE32.DLL!CoCreateInstance', clsid, 0, 1, iid, out); assert.equal(notices.length, 1, 'exact unavailable desktop feature notice is shown once');
host.threads.current.id = 2; assert.equal(call('OLE32.DLL!CoCreateInstance', clsid, 0, 1, iid, out), 0x800401f0 | 0);
assert.equal(call('OLE32.DLL!CoInitialize', 0), 0); call('OLE32.DLL!CoUninitialize');
host.threads.current.id = 1; call('OLE32.DLL!CoUninitialize'); assert.equal(host.shell.apartments.get(1).depth, 1);
call('OLE32.DLL!CoUninitialize'); assert.equal(host.shell.apartments.size, 0);
const moduleName = alloc(); m.writeCStr(moduleName, 'DISPDIB.DLL');
assert.equal(call('KERNEL32.DLL!LoadModule', moduleName, 0), 2, 'original Smacker absence probe remains false');
assert.equal(host.lastError, 2);
host.vfs.add(normalizePath('DISPDIB.DLL', 'C:\\WINDOWS\\SYSTEM'), new Uint8Array([77,90]));
assert.equal(call('KERNEL32.DLL!LoadModule', moduleName, 0), 11, 'present unsupported external executable is never claimed launched');
assert.equal(host.vfs.files.size, 1, 'no fabricated shell shortcut written');
const sharedCOMThunks = thunks.size;
for (const [edition, name, shortcut] of [
  ['nl', 'bureaubladpaard', 'snelkoppeling'],
  ['en', 'Desktop Horse', 'shortcut'],
  ['fr', 'Cheval Animé', 'raccourci'],
  ['es', 'Caballo del escritorio', 'acceso directo'],
]) {
  const received = [];
  installShell(m, { ...host, options: { edition }, notice: (...args) => received.push(args) });
  assert.equal(call('OLE32.DLL!CoInitialize', 0), 0);
  for (let i = 0; i < 2; i++) {
    assert.equal(call('OLE32.DLL!CoCreateInstance', clsid, 0, 1, iid, out), 0x80040154 | 0);
    assert.equal(u32[out >>> 2], 0);
  }
  call('OLE32.DLL!CoUninitialize');
  assert.equal(received.length, 1);
  const [[kind, message]] = received;
  assert.equal(kind, 'desktop-horse');
  assert(message.includes(name) && message.includes(shortcut), edition + ' desktop companion notice');
  if (edition !== 'nl') assert.doesNotMatch(message, /bureaublad|paardrijspel/i);
}
console.log(JSON.stringify({ result: 'pass', scope: 'isolated shell services; no gameplay or OS desktop writes', sharedCOMThunks, tests: ['original ABI stack cleanup', 'allocation/reallocation/free', 'virtual desktop PIDL lifetime', 'per-native-thread COM init count', 'ShellLink real failure/null output/notice once', 'desktop horse notice in nl, en, fr and es', 'Smacker missing DisplayDib fallback'] }));
