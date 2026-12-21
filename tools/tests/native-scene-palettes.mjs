// Test the original palette allocation and deleting destructor. Only the
// scene owner, its listener registration and the caller's stack are fixtures.
// The race-memory browser test independently covers the full dispatch path.
import assert from 'node:assert/strict';
import { m, host } from '../audio/native-harness.mjs';

const read = p => m.view.getUint32(p, true);
const put = (p, value) => m.view.setUint32(p, value, true);
const call = (address, args = [], receiver = 0) =>
  m.withNativeContext(() => m.call(address, args, receiver));
assert.equal(call(0x7e20d3, [0]), 1);
call(0x7e1f28);
const allocate = size => call(0x7dd9eb, [size]);
const hook = m.thunks[read(0x7f58e4) - m.layout.THUNK_BASE];
assert.equal(typeof hook,'function');
const scene = host.heap.alloc(0xb0, true);
const stack = host.heap.alloc(0x30, true);
const count = () => read(read(0x829448) + 4);
function palette() {
  const p = allocate(0x946c);
  assert.equal(call(0x4764a0, [1], p), p);
  call(0x4770d0, [256], p);
  const colors = read(read(p + 0x9440) + 8);
  assert(host.heap.valid(p) && host.heap.valid(colors));
  return {p, colors};
}
function close(item, caller = 0x44664f) {
  // Initialize the native listener's three empty lists without connecting
  // to a window or an application-wide event source.
  const listener = allocate(0x2c);
  call(0x45be30, [], listener);
  call(0x45c530, [], listener + 0x10);
  call(0x45c530, [], listener + 0x1c);
  put(listener, 0x7f58e0);
  put(scene, 0x7f4400);
  put(scene + 0x98, item.p);
  put(scene + 0xa0, listener);
  put(stack, caller);
  put(stack + 4, 1);
  put(stack + 0x20, scene);
  m.withNativeContext(() => hook(stack, listener));
}
const first = palette();
const second = palette();
put(0x80a3e4, first.p);
close(first,0);
assert.equal(read(scene + 0x98),first.p);
host.pollAsync();
assert.equal(count(),2);
close(first);
assert.equal(read(scene + 0x98),0);
host.pollAsync();
assert(host.heap.valid(first.p) && host.heap.valid(first.colors));
assert.equal(host.scenePalettes.released,0);
put(0x80a3e4, second.p);
host.pollAsync();
assert(!host.heap.valid(first.p) && !host.heap.valid(first.colors));
assert(host.heap.valid(second.p) && host.heap.valid(second.colors));
host.pollAsync();
assert.equal(count(),1);
assert.equal(host.scenePalettes.released,1);
const free = host.heap.freeBytes;
let active = second;
const repeats = 64;
for (let i=0; i<repeats; i++) {
  const next = palette();
  if (i%2 === 0) put(0x80a3e4,next.p);
  close(active);
  put(0x80a3e4,next.p);
  host.pollAsync();
  assert(!host.heap.valid(active.p) && !host.heap.valid(active.colors));
  assert(host.heap.valid(next.p) && host.heap.valid(next.colors));
  assert.equal(count(),1);
  active = next;
}
assert.equal(host.scenePalettes.released,1+repeats);
assert.equal(host.heap.freeBytes,free);
console.log(JSON.stringify({status:'passed',repeats,retained:free-host.heap.freeBytes,
  registered:count(),released:host.scenePalettes.released,protectedSelected:true,
  scope:'Original palette constructor, colors, registry and deleting destructor with isolated scene and caller fixtures.'}));
