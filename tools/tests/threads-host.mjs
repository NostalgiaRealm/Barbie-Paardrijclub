// Signal every synthetic worker before its first callback. No native program is run.
import assert from 'node:assert/strict';
import { readFileSync } from 'node:fs';
import { installKernel32 } from '../../source/host/kernel32.js';
import { installThreads } from '../../source/host/threads.js';

const meta = JSON.parse(readFileSync(new URL('../../public/game/barbie.meta.json', import.meta.url), 'utf8'));
const memory = new ArrayBuffer(16 << 20);
const apis = new Map();
let low = 0x10000;
const m = {
  meta, layout: { ...meta.layout, HEAP_BASE: 12 << 20, MEM_PAGES: memory.byteLength / 65536 },
  u8: new Uint8Array(memory), u16: new Uint16Array(memory), u32: new Uint32Array(memory),
  api(name, count, fn) { apis.set(name, fn); },
  lowAlloc(n) { const p = low; low = (low + n + 15) & ~15; return p; },
  writeCStr(p, s) { this.u8.set(Buffer.from(s + '\0'), p); },
  call() { assert.fail('signaled worker unexpectedly ran a callback'); },
};
const host = {
  settingsStore: new Map(), nowMs: () => 0,
  addAsyncSource(source) { this.pollAsync = source.poll; },
};
installKernel32(m, host);
installThreads(m, host);
const api = (name, ...args) => apis.get('KERNEL32.DLL!' + name)(...args);
const { at, threads } = host.threads;
const originalBytes = host.heap.bytesInUse;
const out = m.lowAlloc(4);
for (let i = 0; i < 256; i++) {
  const event = api('CreateEventA', 0, 1, 0, 0);
  m.u32[at(0x2003d5bc) >>> 2] = event;
  const thread = api('CreateThread', 0, 0, at(0x200012d0), 0, 0, 0);
  assert.equal(threads.size, 1);
  assert.equal(api('DuplicateHandle', 0, thread, 0, out, 0, 0, 0), 1);
  const duplicate = m.u32[out >>> 2];
  api('CloseHandle', thread);
  assert.equal(api('WaitForSingleObject', duplicate, 0), 0x102);
  api('SetEvent', event);
  assert.equal(api('WaitForSingleObject', duplicate, 0), 0);
  assert.equal(threads.size, 0, 'completed workers must leave the scheduler');
  assert.equal(api('GetExitCodeThread', duplicate, out), 1);
  assert.equal(m.u32[out >>> 2], 0, 'open handles still report the completed exit status');
  api('CloseHandle', duplicate);
  api('CloseHandle', event);
  assert.equal(host.handles.size, 0);
  assert.equal(host.heap.bytesInUse, originalBytes);
}
console.log(JSON.stringify({ result: 'pass', cycles: 256, scheduled: threads.size, handles: host.handles.size }));
