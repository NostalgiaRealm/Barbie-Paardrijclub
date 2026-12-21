// Isolated sign-in command fixture. The real recompiled event handler runs on
// a disposable scene. The full retry, intro and saved rider use upgrade/resume.mjs.
import assert from 'node:assert/strict';
import { m, host } from '../audio/native-harness.mjs';
import { installGameControls } from '../../source/host/game-scene.js';

const alloc = bytes => host.heap.alloc(bytes, true);
const word = p => m.view.getUint32(p, true);
const short = p => m.view.getUint16(p, true);
const put = (p, value) => m.view.setUint32(p, value, true);
const setShort = (p, value) => m.view.setUint16(p, value, true);
const app = alloc(0x500), scene = alloc(0x260), field = alloc(0x168), text = alloc(32);
const event = alloc(12), button = alloc(0x120), empty = alloc(16);
const guard = 0x80a0c4, original = 0x428b20, table = 0x7f37c4, fixed = word(table + 0x54);
assert.notEqual(fixed, original);
put(0x80a36c, app); put(app + 0xec, scene);
put(scene, table); put(scene + 0x1b8, app); put(scene + 0x1c8, field);
put(field, 0x7f103c); put(field + 0x11c, text);
put(event + 8, button); put(button + 0x11c, 2001);
put(scene + 0xdc, empty); put(empty, empty);
let controls;
host.input.controlsChanged = state => { controls = state; };
installGameControls(m, host);
function prepare(name, slot = 4) {
  setShort(guard, 0);
  put(scene + 0x1d8, -1);
  put(scene + 0x1d4, name === undefined ? -1 : slot);
  setShort(scene + 0x1c0, Number(name !== undefined));
  m.writeCStr(text, name || '');
  setShort(field + 0x120, name?.length || 0);
}
function submit(address) {
  m.withNativeContext(() => m.call(address, [event], scene));
  host.pollControls();
  return { guard:short(guard), slot:m.view.getInt32(scene + 0x1d4, true), kind:controls.kind };
}
const report = { scope:'Isolated sign-in scene in the shared recompiled game. No files loaded or saved.' };
for (const [label,name] of [['noSelection',undefined],['emptyName','']]) {
  prepare(name);
  const before = submit(original);
  assert.deepEqual(before, { guard:1, slot:-1, kind:'other' });
  assert.equal(submit(original).guard, 2, 'Another click arms the original movie shortcut');
  prepare(name);
  const after = submit(fixed);
  assert.deepEqual(after, { guard:0, slot:name === undefined ? -1 : 4, kind:'signin' });
  assert.deepEqual(submit(fixed), after, 'A second invalid request is harmless');
  report[label] = { original:before, corrected:after };
}
prepare('Mira');
host.pollControls();
assert.equal(controls.name, 'Mira');
setShort(scene + 0x19c, 1);
host.pollControls();
assert.equal(controls.kind,'other','The name editor must not cover the exit choices');
setShort(scene + 0x19c, 0);
host.pollControls();
assert.equal(controls.name,'Mira','Cancel must restore the editable name');
report.exitOverlay = { nameEditorHidden:true, restoredAfterCancel:true };
prepare('   ');
assert.equal(submit(fixed).guard, 0);
prepare('Lina', -1);
assert.equal(submit(fixed).guard, 0);
// With a transition already pending, the original handler increments the
// guard then returns before any file I/O. Use this branch to verify that both
// complete inputs still reach it, without simulating or injecting a save.
for (const existing of [false, true]) {
  prepare(existing ? undefined : 'Lina');
  if (existing) put(scene + 0x1d8, 0);
  setShort(guard, 1);
  assert.equal(submit(fixed).guard, 2, 'Valid sign-in must reach original command handler');
}
report.validCommandsForwarded = ['new name', 'existing rider'];

// 00427420 places the small card's label 36 pixels below its top edge.
// Check the original label hit and notification in isolation. No photo,
// animation or game files are needed for a field with fixed dimensions.
prepare('');
const label = alloc(0x168), card = alloc(0x1c), face = alloc(0x120), view = alloc(0x50);
const click = alloc(0x24), listener = alloc(8), labelTable = 0x7f103c;
const hitSlot = labelTable + 0x70, correctedHit = word(hitSlot);
const messages = [];
put(listener + 4, m.makeThunk('LabelNotification', 8, esp => {
  messages.push(word(esp + 4)); return 0;
}));
put(scene + 0x1dc, card); put(card, 0x7f3770); put(card + 4, face);
put(card + 0x14, scene); put(card + 0x18, label); put(face + 0x11c, 1000);
put(label, labelTable); put(label + 0xc8, listener);
put(label + 0xf4, 1000); setShort(label + 0x148, 1);
setShort(label + 0xfc, 140); setShort(label + 0xfe, 40);
m.view.setFloat32(label + 0x4c, 31, true); m.view.setFloat32(label + 0x50, 56, true);
function centerClick() {
  m.u8.fill(0, click, click + 0x24);
  put(click + 4, view); setShort(click + 0x14, 106); setShort(click + 0x16, 70);
  messages.length = 0;
  m.withNativeContext(() => m.call(word(labelTable + 0x40), [click], label));
  return { claimed:word(click) === 4, messages:messages.slice() };
}
put(hitSlot, 0x468320);
const before = centerClick();
put(hitSlot, correctedHit);
const after = centerClick();
assert.deepEqual(before, { claimed:true, messages:[0] });
assert.deepEqual(after, { claimed:false, messages:[] });
put(card + 0x18, 0);
assert.deepEqual(centerClick(), before, 'An unrelated label still receives its original click');
report.smallCardLabel = { original:before, corrected:after, unrelatedLabelUnchanged:true };
console.log(JSON.stringify(report, null, 2));
