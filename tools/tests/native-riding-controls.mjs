// Standalone disposable Wasm instance with an empty filesystem. Run the actual
// key handlers and one-frame updates on controlled scenes, without game startup.
import assert from 'node:assert/strict';
import { m, host, platform, time } from '../audio/native-harness.mjs';
import { installGameControls } from '../../source/host/game-scene.js';

const alloc = bytes => host.heap.alloc(bytes, true);
const word = p => m.view.getUint32(p, true);
const short = p => m.view.getUint16(p, true);
const put = (p, value) => m.view.setUint32(p, value, true);
const setShort = (p, value) => m.view.setUint16(p, value, true);
const native = (address, receiver, args = []) =>
  m.withNativeContext(() => m.call(address, args, receiver));
const app = alloc(0x500), event = alloc(0x20);
const live = app + 0x268, saved = app + 0x406;
put(0x80a36c, app);
setShort(saved, 1); // Original mouse preference, independent of the live selector.
let buttons = false, state;
host.input.rideButtons = () => buttons;
host.input.controlsChanged = next => { state = next; };
installGameControls(m, host);
function poll(kind, selector) {
  host.pollControls();
  assert.equal(state.kind, kind);
  assert.equal(word(live), selector, 'live input selector');
  assert.equal(short(saved), 1, 'saved mouse preference must stay untouched');
}
function key(scene, id, down) {
  put(event + 8, id);
  native(word(word(scene) + (down ? 0x6c : 0x70)), scene, [event]);
}
function tick(scene, update, ms) {
  platform.sleep(ms);
  native(update, scene + 0x0c);
  host.pollControls();
  return state.speed;
}

// Empty scene lists, inert event sink and centered cursor for both native ticks.
const empty = alloc(16), services = alloc(16);
put(empty, empty); put(empty + 8, empty);
put(0x80a2e8, empty); put(0x80a2f8, empty);
put(0x80a48c, services); put(0x80a304, services); put(services, services);
put(services + 4, m.makeThunk('fixtureEvent', 8, () => 0));
put(services + 8, m.makeThunk('fixtureCursor', 8, esp => {
  setShort(word(esp + 4), 320); setShort(word(esp + 8), 240);
  return 0;
}));

const trail = alloc(0x800), horse = alloc(0x200), frame = alloc(0x400);
put(app + 0xec, trail); put(trail + 0x1b8, app); put(trail + 0x94, alloc(0x100));
put(trail + 0x324, horse); put(trail + 0x2d4, horse); put(trail + 0x400, 1);
put(horse + 0xf0, frame); put(frame + 0x374, 1); put(0x8050a8, 1);
setShort(trail + 0x330, 1);
put(horse + 0x104, 4); put(horse + 0x108, 6); // Small cap to test both limits.
for (const table of [0x7f0780, 0x7f0888, 0x7f0990, 0x7f0a98, 0x7f0ba0, 0x7f0ca8, 0x7f0db0, 0x7f3d30]) {
  put(trail, table);
  assert.equal(word(table + 0x6c), 0x435370);
  assert.equal(word(table + 0x70), 0x435800);
  poll('trail', 0);
}
key(trail, 9, true);
assert.equal(short(trail + 0x3f4), 0, 'original mouse mode ignores keyboard braking');
buttons = true;
poll('trail', 1);
assert.equal(state.limit, 6);
const trailTick = ms => tick(trail, 0x435d70, ms);
assert.equal(trailTick(17), 4);
// A press and release in the same poll has no effect, even at a valid speed.
key(trail, 9, true);
key(trail, 9, false);
assert.equal(trailTick(17), 4);
key(trail, 8, true);
assert.deepEqual([1, 1, 17].map(trailTick), [5, 6, 6]);
key(trail, 8, false);
assert.equal(trailTick(17), 6);
key(trail, 9, true);
assert.deepEqual([17, 17, 17, 17, 17].map(trailTick), [5, 4, 3, 2, 2]);
key(trail, 9, false);
assert.equal(trailTick(17), 2);
setShort(trail + 0x328, 40);
for (const [id, lateral] of [[6, 39], [7, 40]]) {
  key(trail, id, true);
  trailTick(17);
  assert.equal(short(trail + 0x328), lateral);
  key(trail, id, false);
}

// Original trail keyup ignores all four held arrows after a stop.
const trailFlags = () => [0x3f4, 0x3f6, 0x3f8, 0x3fa].map(offset => short(trail + offset));
for (const id of [6, 7, 8, 9]) key(trail, id, true);
setShort(trail + 0x330, 0);
for (const id of [6, 7, 8, 9]) key(trail, id, false);
assert.deepEqual(trailFlags(), [1, 1, 1, 1]);
poll('stopped', 1);
assert.deepEqual(trailFlags(), [0, 0, 0, 0]);
setShort(trail + 0x330, 1);
poll('trail', 1);
key(trail, 9, true);
buttons = false;
poll('trail', 0);
assert.deepEqual(trailFlags(), [0, 0, 0, 0]);
buttons = true;
put(trail + 0x780, horse); // Original Space handler is blocked.
poll('other', 0);
put(trail + 0x780, 0); put(trail + 0x324, 0);
poll('other', 0); // Horse not initialized.
put(trail + 0x324, horse);

// Static race actors leave animation, rendering and audio idle. Keep speeds in
// the same hoofbeat sample range while the original clock advances.
const race = alloc(0x400), actor = alloc(0x200), table = alloc(0x100);
put(app + 0xec, race); put(race, 0x7f364c); put(race + 0x1b8, app);
put(actor, table); put(actor + 0x1c, table);
for (const offset of [0x94, 0x1cc, 0x1d0, 0x1e0]) put(race + offset, actor);
for (const offset of [4, 8, 0x84, 0x88])
  put(table + offset, m.makeThunk('fixtureActor' + offset, offset < 12 ? 12 : 0, () => 0));
put(race + 0x254, 8); put(race + 0x228, word(0x8034d8));
put(race + 0x1c0, 1); put(race + 0x1c4, 1); // Race held flags are active low.
setShort(race + 0x24c, 160);
poll('other', 0); // Flag not selected.
setShort(race + 0x236, 1);
poll('other', 0); // Countdown.
setShort(race + 0x23a, 1); setShort(race + 0x1ca, 1);
poll('other', 0); // Start animation still active.
setShort(race + 0x1ca, 0);
poll('race', 1);
assert.equal(state.limit, 300);
key(race, 8, true);
assert.equal(word(race + 0x1c0), 0);
buttons = false;
poll('race', 0);
assert.equal(word(race + 0x1c0), 1, 'release accelerator before returning to mouse mode');
buttons = true;
poll('race', 1);
const raceTick = ms => tick(race, 0x424540, ms);
put(race + 0x248, Math.floor(time()));
key(race, 8, true);
assert.deepEqual([200, 1, 200, 1].map(raceTick), [160, 170, 170, 180]);
key(race, 8, false);
key(race, 9, true);
assert.deepEqual([200, 1, 201, 201, 201].map(raceTick), [180, 170, 160, 150, 150]);
setShort(race + 0x238, 1);
key(race, 9, false);
assert.equal(word(race + 0x1c4), 0, 'native keyup ignored after finish');
poll('other', 0);
assert.equal(word(race + 0x1c4), 1, 'host releases held brake on finish');

for (const prior of [0, 1, 2]) {
  put(live, prior);
  put(app + 0xec, trail);
  poll('trail', 1);
  put(app + 0xec, 0);
  poll('other', prior);
}
console.log('Native trail and race controls passed, including speed steps, stop cleanup and preference restoration.');
