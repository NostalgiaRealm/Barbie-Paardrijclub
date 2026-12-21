// The original sign-in handler claims a transition before checking the
// selection. Reject incomplete submissions before it can consume the pending
// save slot or leave every rider card locked. See docs/original-anomalies.md.
import { gameMemory } from './game-scene.js';

export function installSignIn(m) {
  const memory = gameMemory(m);
  if (!memory) return;
  const { loaded, valid, word, short } = memory;
  const table = loaded(0x7f37c4), slot = table + 0x54, dispatch = loaded(0x428b20);
  if (word(slot) !== dispatch || !m.isCode(dispatch)) return;
  const receiver = m.makeThunk('SignIn::Command', 4, (esp, scene) => {
    const event = word(esp + 4), control = word(event + 8);
    const app = word(loaded(0x80a36c));
    if (word(control + 0x11c) === 2001 && word(scene) === table &&
        word(scene + 0x1b8) === app && word(app + 0xec) === scene &&
        word(scene + 0x1d8) === 0xffffffff && !word(scene + 0x250)) {
      // No existing rider selected. A new card needs a free slot and at
      // least one non-space character, as in the mobile name editor.
      if (short(scene + 0x1c0) !== 1 || word(scene + 0x1d4) >= 10) return 0;
      const field = word(scene + 0x1c8);
      const length = short(field + 0x120), text = word(field + 0x11c);
      if (word(field) !== loaded(0x7f103c) || !length || !valid(text, length) ||
          !m.u8.subarray(text, text + length).some(c => c > 32 && c !== 0xa0)) return 0;
    }
    return m.call(dispatch, [event], scene);
  });
  m.view.setUint32(slot, receiver, true);

  // 00427000 puts the rider ID in the read-only name's +f4. An ordinary
  // click in 00466320 uses +f0 (zero) and consumes it before the card sees
  // it. Let the original card underneath handle hits on its own label.
  const fieldTable = loaded(0x7f103c), hitTest = loaded(0x468320);
  if (word(fieldTable + 0x70) !== hitTest || !m.isCode(hitTest)) return;
  const hit = m.makeThunk('SignIn::LabelHitTest', 12, (esp, field) => {
    const id = word(field + 0xf4);
    if (id >= 1000 && id < 1010 && short(field + 0x148) === 1) {
      const app = word(loaded(0x80a36c)), scene = word(app + 0xec);
      const card = word(scene + 0x1dc + 4 * (id - 1000));
      if (word(scene) === table && word(scene + 0x1b8) === app &&
          word(card) === loaded(0x7f3770) && word(card + 0x14) === scene &&
          word(card + 0x18) === field && word(word(card + 4) + 0x11c) === id) return 0;
    }
    return m.call(hitTest, [word(esp + 4), word(esp + 8), word(esp + 12)], field);
  });
  m.view.setUint32(fieldTable + 0x70, hit, true);
}
