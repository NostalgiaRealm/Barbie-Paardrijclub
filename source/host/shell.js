// Minimal real shell namespace/allocator and COM apartment services for brc.exe.
// Windows desktop installation is unavailable, not reported as successful.
// Native evidence, documented failures and platform contract: docs/shell-host.md.
import { normalizePath } from './vfs.js';
import { GAME_DIR } from './kernel32.js';

const OK = 0, INVALID = 0x80070057 | 0, POINTER = 0x80004003 | 0;
const NOINTERFACE = 0x80004002 | 0, OOM = 0x8007000e | 0;
const CLASSNOTREG = 0x80040154 | 0, NOTINITIALIZED = 0x800401f0 | 0;
const NOAGGREGATION = 0x80040110 | 0, CHANGEDMODE = 0x80010106 | 0;
const IID_UNKNOWN = '0000000000000000c000000000000046';
const IID_MALLOC = '0200000000000000c000000000000046';
const CLSID_SHELLLINK = '0114020000000000c000000000000046';
export const VIRTUAL_DESKTOP = 'C:\\WINDOWS\\Desktop';

// Both the browser and the offline app use this shell. The companion names
// follow the disc's shortcut names (string 14) where the disc supplies one.
const desktopHorseNotices = new Map([
  ['nl', 'Het bureaubladpaard is een apart programma voor Windows. Deze versie kan het niet installeren of er een snelkoppeling voor maken. Je kunt het paardrijspel gewoon blijven spelen.'],
  ['en', 'Desktop Horse is a separate Windows program. This version can’t install it or create a shortcut for it. You can still play Barbie Riding Club.'],
  ['fr', 'Cheval Animé est un programme Windows à part. Cette version ne peut ni l’installer ni créer un raccourci sur le bureau. Tu peux toujours jouer à Barbie Aventures Équestres.'],
  ['es', 'Caballo del escritorio es un programa independiente para Windows. Esta versión no puede instalarlo ni crear un acceso directo. Puedes seguir jugando a Barbie Aventuras a Caballo.'],
]);

export function installShell(m, host) {
  const { u8, u16, u32 } = m, heap = host.heap;
  const allocations = new Map(), apartments = new Map(), notices = new Set();
  const valid = (p, n) => Number.isInteger(p) && p > 0 && n >= 0 && p + n <= u8.length;
  const guid = (p) => valid(p, 16) ? [...u8.subarray(p, p + 16)].map((x) => x.toString(16).padStart(2, '0')).join('') : '';
  const thread = () => host.threads?.current?.id || 1;
  const notify = (name, text) => {
    if (notices.has(name)) return;
    notices.add(name); host.log?.(text); host.notice?.(name, text);
  };
  function alloc(size) {
    const p = heap.tryAlloc(size, true);
    if (p) allocations.set(p, { size });
    return p;
  }
  function free(p) { if (allocations.delete(p)) heap.release(p); }
  function realloc(p, size) {
    if (!p) return alloc(size);
    const old = allocations.get(p); if (!old) return 0;
    if (!size) { free(p); return 0; }
    const next = alloc(size); if (!next) return 0;
    u8.set(u8.subarray(p, p + Math.min(old.size, size)), next); free(p); return next;
  }
  let refs = 0;
  const allocator = m.lowAlloc(4), vtable = m.lowAlloc(9 * 4);
  const methods = [
    ['QueryInterface', 2, (iid, out) => {
      if (!valid(out, 4)) return POINTER;
      u32[out >>> 2] = 0;
      const id = guid(iid);
      if (id !== IID_UNKNOWN && id !== IID_MALLOC) return NOINTERFACE;
      u32[out >>> 2] = allocator; refs++; return OK;
    }],
    ['AddRef', 0, () => ++refs],
    // The shared process allocator has process lifetime even at zero client refs.
    ['Release', 0, () => { refs = Math.max(0, refs - 1); return refs; }],
    ['Alloc', 1, alloc], ['Realloc', 2, realloc], ['Free', 1, (p) => { free(p); return 0; }],
    ['GetSize', 1, (p) => allocations.get(p)?.size ?? 0xffffffff],
    ['DidAlloc', 1, (p) => p ? Number(allocations.has(p)) : -1],
    // Heap.release already coalesces adjacent free blocks immediately.
    ['HeapMinimize', 0, () => 0],
  ];
  methods.forEach(([name, count, fn], index) => {
    u32[(vtable + index * 4) >>> 2] = m.makeThunk('IMalloc::' + name, (count + 1) * 4, (esp) => {
      if (u32[(esp + 4) >>> 2] !== allocator) return INVALID;
      const args = []; for (let i = 0; i < count; i++) args.push(u32[(esp + 8 + i * 4) >>> 2]);
      return fn(...args);
    });
  });
  u32[allocator >>> 2] = vtable;
  host.vfs.mkdir(VIRTUAL_DESKTOP);
  m.api('SHELL32.DLL!SHGetMalloc', 1, (out) => {
    if (!valid(out, 4)) return POINTER;
    u32[out >>> 2] = allocator; refs++; return OK;
  });
  m.api('SHELL32.DLL!SHGetSpecialFolderLocation', 3, (hwnd, csidl, out) => {
    if (!valid(out, 4)) return POINTER;
    u32[out >>> 2] = 0;
    // Only the actual original request: desktop filesystem directory, not a
    // claim to provide an Explorer desktop or arbitrary special folders.
    if ((csidl & 0x7fff) !== 0x10) return INVALID;
    const marker = 'BRCVFS', path = VIRTUAL_DESKTOP, cb = 2 + marker.length + 1 + path.length + 1;
    const p = alloc(cb + 2); if (!p) return OOM;
    u16[p >>> 1] = cb; m.writeCStr(p + 2, marker); m.writeCStr(p + 2 + marker.length + 1, path);
    u16[(p + cb) >>> 1] = 0;
    allocations.get(p).pidl = { path, cb };
    u32[out >>> 2] = p; return OK;
  });
  m.api('SHELL32.DLL!SHGetPathFromIDListA', 2, (pidl, out) => {
    if (!valid(out, 260)) return 0;
    u8[out] = 0;
    const item = allocations.get(pidl)?.pidl;
    if (!item || u16[pidl >>> 1] !== item.cb || u16[(pidl + item.cb) >>> 1] !== 0 ||
        m.cstr(pidl + 2) !== 'BRCVFS' || m.cstr(pidl + 9) !== item.path) return 0;
    m.writeCStr(out, item.path, 260); return 1;
  });
  function initialize(reserved, flags) {
    if (reserved || (flags & ~0xe)) return INVALID;
    const model = flags & 2, id = thread(), old = apartments.get(id);
    if (old && old.model !== model) return CHANGEDMODE;
    if (old) { old.depth++; return 1; }
    apartments.set(id, { model, depth: 1 }); return OK;
  }
  m.api('OLE32.DLL!CoInitialize', 1, (reserved) => initialize(reserved, 2));
  m.api('OLE32.DLL!CoInitializeEx', 2, initialize);
  m.api('OLE32.DLL!CoUninitialize', 0, () => {
    const id = thread(), old = apartments.get(id);
    if (old && --old.depth === 0) apartments.delete(id);
    return 0;
  });
  m.api('OLE32.DLL!CoCreateInstance', 5, (clsid, outer, context, iid, out) => {
    if (!valid(out, 4)) return POINTER;
    u32[out >>> 2] = 0;
    if (!guid(clsid) || !guid(iid) || !context) return INVALID;
    if (!apartments.has(thread())) return NOTINITIALIZED;
    if (outer) return NOAGGREGATION;
    if (guid(clsid) === CLSID_SHELLLINK) notify('desktop-horse',
      desktopHorseNotices.get(host.options?.edition) ?? desktopHorseNotices.get('nl'));
    // No Windows ShellLink server is registered in this browser host. Native
    // code checks this failure and skips IPersistFile; never create a fake .lnk.
    return CLASSNOTREG;
  });
  m.api('OLE32.DLL!CoTaskMemAlloc', 1, alloc);
  m.api('OLE32.DLL!CoTaskMemRealloc', 2, realloc);
  m.api('OLE32.DLL!CoTaskMemFree', 1, (p) => { free(p); return 0; });
  host.shell = { allocations, apartments, allocator, notices, desktop: VIRTUAL_DESKTOP };
}

// Separate installer so the root owns KERNEL32/runtime integration explicitly.
export function installLegacyModuleLoading(m, host) {
  m.api('KERNEL32.DLL!LoadModule', 2, (namePointer, params) => {
    const name = namePointer ? m.cstr(namePointer) : '';
    const resolve = (p) => host.fullPath ? host.fullPath(p) : normalizePath(p, GAME_DIR);
    const paths = /[\\/:]/.test(name) ? [resolve(name)] : [
      normalizePath(name, GAME_DIR), resolve(name), normalizePath(name, 'C:\\WINDOWS\\SYSTEM'), normalizePath(name, 'C:\\WINDOWS'),
    ];
    const found = name && paths.find((p) => { const f = host.vfs.stat(p); return f && !f.dir; });
    const error = found ? 11 : 2; // ERROR_BAD_FORMAT / ERROR_FILE_NOT_FOUND, both <=31
    host.lastError = error;
    host.log?.(`LoadModule ${name || '(empty)'}: ${found ? 'no compatible external process loader' : 'not present'}`);
    // Smacker's original DISPDIB.DLL probe tests >31, then uses its existing
    // graphics alternatives on this failure. This is not LoadLibrary.
    return error;
  });
}
