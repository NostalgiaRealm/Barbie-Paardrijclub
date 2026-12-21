// The original BRC scene layout is shared by the movie and input adapters.
const BRC_SHA256 = '8ee045a381892bb0d9777b55aacd5e5894ef8110fad609204d6450d70e604782';
export const trailClasses = new Set([0x7f0780, 0x7f0990, 0x7f0a98, 0x7f0ca8, 0x7f0ba0, 0x7f0888, 0x7f0db0]);

export function gameMemory(m) {
  const module = m.meta?.modules?.find(x => (x.file || '').split(/[\\/]/).at(-1).toLowerCase() === 'brc.exe');
  const delta = module ? module.base - module.preferredBase : NaN;
  if (module?.sha256 !== BRC_SHA256 || !Number.isInteger(delta) || (module.delta !== undefined && module.delta !== delta)) {
    return null;
  }
  const loaded = p => (p + delta) >>> 0;
  const original = p => (p - delta) >>> 0;
  const valid = (p, n = 4) => Number.isInteger(p) && p >= 0x10000 && p + n <= m.u8.length;
  const word = p => valid(p) ? m.view.getUint32(p, true) : 0;
  const short = p => valid(p, 2) ? m.view.getUint16(p, true) : 0;
  return { loaded, original, valid, word, short };
}

// Observe the original scene in the game thread. The live input selector is
// independent of the stored preference (+406). See docs/riding-controls.md.
export function installGameControls(m, host) {
  const memory = gameMemory(m);
  if (!memory || !host.input?.controlsChanged) return;
  const { loaded, original, valid, word, short } = memory;
  const decoder = new TextDecoder('windows-1252');
  let nameBytes = new Uint8Array(0), decodedName = '';
  function readName(p, length) {
    let i = 0;
    while (i < length && nameBytes[i] === m.u8[p + i]) i++;
    if (i !== length || nameBytes.length !== length) {
      nameBytes = m.u8.slice(p, p + length);
      decodedName = decoder.decode(nameBytes);
    }
    return decodedName;
  }
  // SignIn uses the original proportional bitmap font, not a browser font.
  // 00466590 checks the padded field width using 00469c20's glyph advances.
  function readNameMetrics(widget) {
    if (!valid(widget, 0x168) || original(word(widget)) !== 0x7f103c) return;
    const font = word(widget + 0x124);
    if (!valid(font, 0x312) || original(word(font)) !== 0x7f50d0 || !short(font + 0x10c)) return;
    const widths = new Uint16Array(127);
    widths[32] = short(font + 0x30e);
    for (let code = 33; code < widths.length; code++) {
      widths[code] = short(font + 0x10e + 2 * m.u8[font + 0xc + code]);
    }
    return { widths, spacing: m.view.getInt16(font + 0x310, true),
      available: short(widget + 0x13a) - 2 * short(widget + 0x100) };
  }
  let previous, override, buttonsScene = 0;
  function report(kind, scene, speed, limit, name, focused, widget) {
    if (previous && previous.kind === kind && previous.scene === scene &&
        previous.speed === speed && previous.limit === limit &&
        previous.name === name && previous.focused === focused && previous.widget === widget) return;
    const state = { kind, speed, limit, name, focused };
    if (widget) state.nameMetrics = previous?.widget === widget ? previous.nameMetrics : readNameMetrics(widget);
    previous = { ...state, scene, widget };
    host.input.controlsChanged(state);
  }
  host.pollControls = () => {
    const app = word(loaded(0x80a36c));
    const scene = valid(app, 0x408) ? word(app + 0xec) : 0;
    const table = valid(scene, 0x254) && word(scene + 0x1b8) === app ? original(word(scene)) : 0;
    const trail = (trailClasses.has(table) || table === 0x7f3d30) && valid(scene, 0x784);
    const race = table === 0x7f364c && short(scene + 0x236) && !short(scene + 0x238) &&
      short(scene + 0x23a) && !short(scene + 0x1ca);
    const horse = trail && !word(scene + 0x780) ? word(scene + 0x324) : 0;
    const ready = valid(horse, 0x10c);
    const buttons = (race || ready) && host.input.rideButtons();
    // Native keyup is ignored once stopped, finished or switched to mouse.
    // Release only on leaving button input for the same verified scene.
    if (buttonsScene && buttonsScene === scene) {
      if (trail && (!buttons || !short(scene + 0x330))) {
        for (let offset = 0x3f4; offset <= 0x3fa; offset += 2) m.view.setUint16(scene + offset, 0, true);
      } else if (table === 0x7f364c && !buttons) {
        m.view.setUint32(scene + 0x1c0, 1, true);
        m.view.setUint32(scene + 0x1c4, 1, true);
      }
    }
    buttonsScene = buttons && (race || short(scene + 0x330)) ? scene : 0;
    if (override && (!buttons || override.app !== app)) {
      if (app === override.app && valid(app, 0x408) && word(app + 0x268) === 1)
        m.view.setUint32(app + 0x268, override.value, true);
      override = null;
    }
    if (buttons && !override) {
      const value = word(app + 0x268);
      if (value === 0 || value === 2) {
        override = { app, value };
        m.view.setUint32(app + 0x268, 1, true);
      }
    }
    if (race) return report('race', scene, short(scene + 0x24c), 300);
    if (ready) return report(short(scene + 0x330) ? 'trail' : 'stopped', scene,
      word(horse + 0x104), word(horse + 0x108));
    // 0041e010 draws the exit dialog over the card without removing
    // its underlying name field. Let Yes, No and Credits receive taps.
    if (table === 0x7f37c4 && !short(loaded(0x80a0c4)) &&
        !short(scene + 0x19c) && !word(scene + 0x250)) {
      const widget = word(scene + 0x1c8);
      if (short(scene + 0x1c0) === 1 && word(scene + 0x1d8) === 0xffffffff && valid(widget, 0x122)) {
        const p = word(widget + 0x11c), length = short(widget + 0x120);
        if (!length || (length <= 128 && valid(p, length))) {
          const name = readName(p, length);
          return report('signin', scene, undefined, undefined, name, word(loaded(0x80e97c)) === widget, widget);
        }
      }
      return report('signin', scene);
    }
    report('other', 0);
  };
}
