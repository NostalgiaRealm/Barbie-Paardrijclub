import { tr } from './languages.js';
// Browser input adaptation only; original code owns movement, speed and actions.
// Evidence and integration: docs/riding-controls.md. No reference game logic copied.
export const RIDING_ACTIONS = Object.freeze({
  left: { vk: 0x25, scan: 0x4b }, right: { vk: 0x27, scan: 0x4d },
  faster: { vk: 0x26, scan: 0x48 }, slower: { vk: 0x28, scan: 0x50 },
  jump: { vk: 0x0d, scan: 0x1c, release: true },
  stop: { vk: 0x20, scan: 0x39, ch: 0x20, release: true },
});

// A source identifies one finger, controller button or axis. Multiple sources can
// hold the same original key without releasing each other's input.
export function createRidingInput({ pushInput, isRunning = () => true, onChange = () => {} }) {
  const sources = new Map(), paced = new Set(), queued = [];
  const held = (action) => [...sources.values()].includes(action);
  function flush() {
    while (queued.length && pushInput(...queued[0]) !== false) queued.shift();
  }
  function emit(...event) { queued.push(event); flush(); }
  function tap(vk, ch = 0, scan = 0) { emit(4, vk, ch, scan); emit(5, vk, 0, scan); }
  function release(source, cancelled = false) {
    const action = sources.get(source);
    if (!action) return;
    sources.delete(source);
    const key = RIDING_ACTIONS[action];
    if (!held(action)) {
      if (paced.delete(action)) emit(5, key.vk, 0, key.scan, cancelled ? -1 : 1);
      else if (!key.release) emit(5, key.vk, 0, key.scan);
      else if (!cancelled && isRunning()) tap(key.vk, key.ch || 0, key.scan);
    }
    onChange(action, held(action));
  }
  function press(source, action, paceSpeed = false) {
    if (!isRunning() || !RIDING_ACTIONS[action] || sources.get(source) === action) return;
    release(source, true);
    const first = !held(action);
    sources.set(source, action);
    const key = RIDING_ACTIONS[action];
    // Native Enter keydown does not jump, but its keyup does. Arm locally and
    // submit a complete press on deliberate release, so cancellation cannot jump.
    if (first && paceSpeed && (action === 'faster' || action === 'slower')) {
      paced.add(action);
      emit(4, key.vk, 0, key.scan, 1);
    } else if (first && !key.release) emit(4, key.vk, key.ch || 0, key.scan);
    onChange(action, true);
  }
  function cancel(prefix = '') {
    for (const source of [...sources.keys()]) if (source.startsWith(prefix)) release(source, true);
  }
  return { press, release, cancel, flush, tap, held, owns: source => sources.has(source), get pending() { return queued.length; } };
}

// Runs on the game thread, where the original speed can be sampled between
// updates. A short press and release in the same poll would otherwise vanish.
// Release after one native step. Pace a held thumb so a fast trail update loop
// cannot traverse the entire speed range in the time it takes to lift a finger.
export function createTouchSpeed() {
  let pulse = null;
  return function poll(events, scene, now) {
    if (!pulse && !events?.some(e => e.paced)) return events;
    const out = [];
    function release() {
      if (pulse?.down) out.push({ type: 'keyup', vk: pulse.vk, scan: pulse.scan });
      pulse = null;
    }
    function step() {
      pulse.down = true;
      pulse.speed = scene.speed;
      pulse.start = now;
      out.push({ type: 'keydown', vk: pulse.vk, scan: pulse.scan });
    }
    if (pulse && pulse.kind !== scene?.kind) release();
    for (const e of events || []) {
      if (!e.paced) {
        if (e.type === 'cancel') pulse = null; // user32 releases the held keys
        out.push(e);
      } else if (e.type === 'keydown') {
        release();
        if (scene?.kind !== 'trail' && scene?.kind !== 'race') continue;
        pulse = { kind: scene.kind, vk: e.vk, scan: e.scan, held: true, repeat: false };
        step();
      } else if (e.vk === pulse?.vk) {
        if (e.paced < 0 || !pulse.down || pulse.repeat) release();
        else pulse.held = false;
      }
    }
    if (pulse?.down && (scene.speed !== pulse.speed || now - pulse.start >= 400)) {
      if (!pulse.held) release();
      else {
        out.push({ type: 'keyup', vk: pulse.vk, scan: pulse.scan });
        pulse.down = false;
      }
    }
    if (pulse && !pulse.down && now - pulse.start >= (pulse.repeat ? 140 : 260)) {
      pulse.repeat = true;
      step();
    }
    return out.length ? out : null;
  };
}

// Native riding is digital in keyboard mode. Keep analog mouse aiming in pointer
// mode; quantize this stick only to the original arrow keys, with hysteresis.
export function ridingAxis(value, previous = 0) {
  value = Number.isFinite(value) ? Math.max(-1, Math.min(1, value)) : 0;
  if (value <= -0.30) return -1;
  if (value >= 0.30) return 1;
  if (previous < 0 && value < -0.20) return -1;
  if (previous > 0 && value > 0.20) return 1;
  return 0;
}

export function createRidingGamepad(input, available = () => true) {
  let identity = null, armed = false, horizontal = 0, vertical = 0;
  function cancel() { input.cancel('pad:'); identity = null; armed = false; horizontal = vertical = 0; }
  function poll(pads) {
    const pad = [...pads].find((p) => p && p.connected && p.mapping === 'standard');
    if (!pad) { cancel(); return false; }
    const next = `${pad.index}:${pad.id}`;
    if (identity !== next) { cancel(); identity = next; }
    const b = (n) => !!pad.buttons[n]?.pressed;
    // Connecting/resuming with a held action must not create an action on release.
    if (!armed) {
      armed = Math.abs(pad.axes[0] || 0) < .20 && Math.abs(pad.axes[1] || 0) < .20 &&
        [0, 2, 4, 5, 12, 13, 14, 15].every((n) => !b(n));
      return true;
    }
    horizontal = ridingAxis(pad.axes[0] || 0, horizontal);
    vertical = ridingAxis(pad.axes[1] || 0, vertical);
    const state = {
      'axis-left': [horizontal < 0, 'left'], 'axis-right': [horizontal > 0, 'right'],
      'axis-up': [vertical < 0, 'faster'], 'axis-down': [vertical > 0, 'slower'],
      'dpad-left': [b(14), 'left'], 'dpad-right': [b(15), 'right'],
      'dpad-up': [b(12), 'faster'], 'dpad-down': [b(13), 'slower'],
      'shoulder-left': [b(4), 'slower'], 'shoulder-right': [b(5), 'faster'],
      'jump': [b(0), 'jump'], 'stop': [b(2), 'stop'],
    };
    for (const [source, [down, action]] of Object.entries(state)) {
      if (down && available(action)) input.press(`pad:${source}`, action); else input.release(`pad:${source}`);
    }
    return true;
  }
  return { poll, cancel };
}

const CP1252 = new Map([..."€‚ƒ„…†‡ˆ‰Š‹ŒŽ‘’“”•–—˜™š›œžŸ"].map((c, i) =>
  [c, [128,130,131,132,133,134,135,136,137,138,139,140,142,145,146,147,148,149,150,151,152,153,154,155,156,158,159][i]]));
export function encodeGameText(value) {
  // Reject unsupported text before sending any characters; do not silently alter names.
  return [...value.normalize('NFC')].map((c) => {
    const code = c.codePointAt(0);
    if ((code >= 32 && code <= 126) || (code >= 160 && code <= 255)) return code;
    if (CP1252.has(c)) return CP1252.get(c);
    throw new Error(`Het spel kan dit teken niet gebruiken: ${c}`);
  });
}

export function createRideControls({ pushInput, canvas, isRunning, settings = {}, saveSettings = () => {}, onModeChange = () => {}, onTextEntryChange = () => {} }) {
  const doc = canvas.ownerDocument, win = doc.defaultView;
  const abort = new AbortController(), signal = abort.signal;
  const normalizeMode = value => ['riding', 'pointer'].includes(value) ? value : 'auto';
  let mode = normalizeMode(settings.controlMode), destroyed = false, touch = false, scene = null;
  const useButtons = () => mode === 'riding' || (mode === 'auto' && touch);
  let textOpen = false, composing = false;
  const make = (tag, className, text) => {
    const el = doc.createElement(tag);
    if (className) el.className = className;
    if (text) el.textContent = text;
    return el;
  };
  const element = make('div', 'ride-controls');
  const controls = make('div', 'ride-pads');
  const left = make('div', 'ride-directions');
  const right = make('div', 'ride-actions');
  controls.append(left, right); element.append(controls);
  const buttons = new Map();
  const canRide = () => !destroyed && !controls.hidden && !textOpen && isRunning() && !doc.hidden;
  const input = createRidingInput({ pushInput, isRunning: canRide, onChange(action, down) {
    const button = buttons.get(action); if (button) button.dataset.pressed = String(down);
  } });
  const gamepad = createRidingGamepad(input, action => !buttons.get(action).hidden);
  function cancel() { input.cancel(); gamepad.cancel(); }
  function attachTouch(button, action) {
    button.addEventListener('pointerdown', (e) => {
      if (!canRide() || (e.pointerType === 'mouse' && e.button !== 0)) return;
      e.preventDefault(); e.stopPropagation();
      canvas.focus({ preventScroll: true });
      try { button.setPointerCapture(e.pointerId); } catch { /* cancellation still releases the source */ }
      input.press(`touch:${e.pointerId}`, action, e.pointerType === 'touch' && !!scene);
    }, { signal });
    button.addEventListener('pointermove', e => {
      if (e.pointerType !== 'touch' || !button.hasPointerCapture(e.pointerId) || !canRide()) return;
      const source = `touch:${e.pointerId}`;
      if (!input.owns(source)) return;
      if (RIDING_ACTIONS[action].release) {
        const r = button.getBoundingClientRect();
        if (e.clientX < r.left - 14 || e.clientX > r.right + 14 || e.clientY < r.top - 14 || e.clientY > r.bottom + 14)
          input.release(source, true);
        return;
      }
      // Allow a thumb to slide between opposite arrows without arming a
      // nearby jump or stop. Capture stays with the original button.
      const target = doc.elementFromPoint(e.clientX, e.clientY)?.dataset.action;
      const pair = action === 'left' || action === 'right' ? ['left', 'right'] : ['faster', 'slower'];
      if (pair.includes(target)) input.press(source, target, !!scene);
    }, { signal });
    const end = (e, cancelled) => {
      e.preventDefault(); e.stopPropagation();
      input.release(`touch:${e.pointerId}`, cancelled);
      if (button.hasPointerCapture(e.pointerId)) button.releasePointerCapture(e.pointerId);
    };
    button.addEventListener('pointerup', (e) => end(e, false), { signal });
    button.addEventListener('pointercancel', (e) => end(e, true), { signal });
    button.addEventListener('lostpointercapture', (e) => input.release(`touch:${e.pointerId}`, true), { signal });
    // Accessible activation without a pointer (Enter/Space or assistive technology).
    button.addEventListener('click', (e) => {
      if (e.detail === 0 && !e.pointerType && canRide()) { input.press('accessible', action, !!scene); input.release('accessible'); }
    }, { signal });
    button.addEventListener('contextmenu', (e) => e.preventDefault(), { signal });
  }
  for (const [action, label, title] of [
    ['faster', '↑ Sneller', 'Sneller rijden'], ['slower', '↓ Langzamer', 'Langzamer rijden'],
    ['jump', 'Spring', 'Springen — laat los om te springen'],
    ['stop', 'Stop / ga', 'Stoppen of verdergaan op het ruiterpad (spatie)'],
    ['left', '←', 'Links sturen'], ['right', '→', 'Rechts sturen'],
  ]) {
    const button = make('button', `ride-button ride-${action}`, label);
    button.type = 'button'; button.title = title; button.dataset.action = action; button.setAttribute('aria-label', title);
    (['faster', 'slower', 'stop'].includes(action) ? left : right).append(button);
    buttons.set(action, button); attachTouch(button, action);
  }
  const meter = make('progress', 'ride-speed');
  meter.setAttribute('aria-label', 'Snelheid');
  left.insertBefore(meter, buttons.get('slower'));

  // Mount this element inside the root settings panel, not over original artwork.
  const settingsElement = make('div', 'ride-settings');
  const modeLabel = make('label', '', 'Bediening');
  const select = make('select'); select.setAttribute('aria-label', 'Bediening');
  for (const [value, label] of [['auto', 'Automatisch (aanraken)'], ['pointer', 'Aanwijzer / muis'], ['riding', 'Rijden met knoppen']]) {
    const option = make('option', '', label); option.value = value; select.append(option);
  }
  modeLabel.append(select);
  const explanation = make('p', 'ride-help', 'Bij aanraken verschijnen de rijknoppen vanzelf tijdens het rijden. Tik voor een kleine verandering of houd Sneller of Langzamer vast. Laat Spring los om te springen. Op het ruiterpad kun je ook sturen en stoppen.');
  const padHelp = make('p', 'ride-help', 'Met een controller stuur je met de linker stick of de richtingsknoppen. L1 en R1 regelen de snelheid. Gebruik A/✕ om te springen en X/□ om te stoppen of verder te gaan.');
  const nameHint = make('div', 'ride-name-hint');
  nameHint.hidden = true; element.append(nameHint);
  const keyboardButton = make('button', 'ride-text-open', 'Naam typen…'); keyboardButton.type = 'button';
  settingsElement.append(modeLabel, explanation, padHelp, keyboardButton);
  function updateButtons() {
    const kind = scene?.kind;
    controls.hidden = !useButtons() || (scene ? !['race', 'trail', 'stopped'].includes(kind) : mode !== 'riding');
    for (const [action, button] of buttons) {
      button.hidden = kind === 'stopped' ? action !== 'stop' :
        kind === 'race' && ['left', 'right', 'stop'].includes(action);
    }
    const stop = buttons.get('stop');
    stop.textContent = kind === 'stopped' ? tr('Verder') : tr('Stop');
    stop.setAttribute('aria-label', kind === 'stopped' ? tr('Verder rijden') : tr('Stoppen op het ruiterpad'));
    meter.hidden = !scene?.limit || kind === 'stopped';
    explanation.hidden = padHelp.hidden = mode === 'pointer';
  }
  function updateNameHint() {
    nameHint.hidden = !touch || settings.hover || scene?.name === undefined;
    if (!nameHint.hidden) nameHint.textContent = scene.name ?
      tr('Tik op het huisje om verder te gaan') : tr('Tik op het kaartje om je naam te typen');
  }
  function setScene(next) {
    const changed = scene?.kind !== next?.kind || scene?.limit !== next?.limit;
    if (changed) cancel();
    scene = next;
    if (changed) updateButtons();
    keyboardButton.hidden = !!scene && scene.name === undefined;
    updateNameHint();
    if (next?.limit) {
      meter.max = next.limit;
      meter.value = next.speed;
    }
  }
  function setTouch(value) {
    if (touch === value) return;
    touch = value;
    updateButtons();
    updateNameHint();
    if (mode === 'auto') onModeChange(mode);
  }
  function setMode(next) {
    next = normalizeMode(next);
    cancel(); mode = next; settings.controlMode = next; select.value = next;
    updateButtons();
    saveSettings(); onModeChange(next);
  }
  select.value = mode; updateButtons();
  select.addEventListener('change', () => setMode(select.value), { signal });

  const textPanel = make('form', 'ride-text-panel');
  textPanel.hidden = true;
  textPanel.setAttribute('role', 'dialog');
  textPanel.setAttribute('aria-modal', 'true');
  textPanel.setAttribute('aria-label', 'Naam typen');
  const textInput = make('input');
  textInput.type = 'text';
  textInput.enterKeyHint = 'done';
  textInput.placeholder = 'Naam clublid';
  textInput.setAttribute('aria-label', 'Naam clublid');
  textInput.autocomplete = 'off';
  textInput.autocapitalize = 'words';
  textInput.spellcheck = false;
  textInput.setAttribute('autocorrect', 'off');
  const confirm = make('button', 'ride-text-confirm', 'Klaar');
  confirm.type = 'submit';
  const close = make('button', 'ride-text-close', '×');
  close.type = 'button';
  close.setAttribute('aria-label', 'Annuleren');
  const textStatus = make('p', 'ride-text-status');
  textStatus.setAttribute('role', 'status');
  textPanel.append(textInput, confirm, close, textStatus);
  element.append(textPanel);
  // Chrome can suppress the click following a slide. Handle the actual touch
  // release on the button and suppress the delayed synthetic click.
  for (const button of [confirm, close]) button.addEventListener('touchend', e => {
    e.preventDefault();
    if (!textOpen || e.touches.length || e.changedTouches.length !== 1) return;
    const { clientX, clientY } = e.changedTouches[0];
    if (doc.elementFromPoint(clientX, clientY) === button) button.click();
  }, { signal, passive: false });

  function closeTextEntry() {
    if (!textOpen) return;
    textOpen = composing = false;
    textPanel.hidden = true;
    cancel();
    onTextEntryChange(false);
    canvas.focus({ preventScroll: true });
  }
  function openTextEntry(name = scene?.name) {
    if (destroyed || textOpen) return;
    cancel();
    textOpen = true;
    textPanel.hidden = false;
    textInput.value = name || '';
    textStatus.textContent = '';
    onTextEntryChange(true);
    // Keep focus synchronous with the tap so mobile keyboards can open.
    textInput.focus({ preventScroll: true });
    textInput.select();
  }
  textPanel.addEventListener('submit', (event) => {
    event.preventDefault();
    if (!textOpen || composing || doc.hidden || !isRunning()) return;
    const value = textInput.value.normalize('NFC');
    let bytes;
    try {
      if (!value.trim()) throw new Error('Vul je naam in.');
      // The original profile creator (00409de0) stores at most 12 bytes.
      if (value.length > 12) throw new Error('Kies een naam van maximaal 12 tekens.');
      bytes = encodeGameText(value);
      if (scene?.kind === 'signin') {
        if (scene.name === undefined) throw new Error('Kies eerst een nieuw naamkaartje.');
        // The SignIn widget (00467040, mode 3) silently drops punctuation
        // and CP1252 accents. Reject the whole draft before any native edit.
        if (/[^A-Za-z0-9 ]/.test(value)) throw new Error('Gebruik letters zonder accenten, cijfers en spaties.');
        const metrics = scene.nameMetrics;
        if (metrics) {
          let width = 0;
          for (const [i, byte] of bytes.entries()) {
            width += metrics.widths[byte];
            if (byte !== 32 && i < bytes.length - 1) width += metrics.spacing;
          }
          if (width > metrics.available) throw new Error('Je naam past niet op het kaartje. Kies een kortere naam.');
        }
      }
    } catch (error) {
      textStatus.textContent = tr(error.message);
      textInput.focus({ preventScroll: true });
      return;
    }
    // A previous click elsewhere can have ended the original widget's focus.
    // Return's character event reacquires it (00429b90).
    if (scene?.kind === 'signin' && scene.focused === false) input.tap(13, 13, 0x1c);
    // The native widget appends at the end. Replace only the changed suffix,
    // queueing edits and Return together after validating the entire draft.
    const originalName = scene?.name || '';
    let prefix = 0;
    while (prefix < value.length && value[prefix] === originalName[prefix]) prefix++;
    for (let i = originalName.length; i > prefix; i--) input.tap(8, 8, 0x0e);
    for (const byte of bytes.slice(prefix)) input.tap(0, byte);
    input.tap(13, 13, 0x1c);
    closeTextEntry();
  }, { signal });
  keyboardButton.addEventListener('click', () => openTextEntry(), { signal });
  close.addEventListener('click', closeTextEntry, { signal });
  textInput.addEventListener('input', () => { textStatus.textContent = ''; }, { signal });
  textInput.addEventListener('compositionstart', () => { composing = true; }, { signal });
  textInput.addEventListener('compositionend', () => { composing = false; }, { signal });

  // Submit and Escape can move focus to the game before the physical keyup.
  // Keep that release (and its autorepeats) out of the game's action handlers.
  const textKeys = new Set();
  win.addEventListener('keydown', (event) => {
    if (!event.repeat) textKeys.delete(event.code);
    else if (textKeys.has(event.code) && !textOpen) event.stopPropagation();
  }, { signal, capture: true });
  win.addEventListener('keyup', (event) => {
    if (textKeys.delete(event.code)) event.stopPropagation();
  }, { signal, capture: true });
  textPanel.addEventListener('keydown', (e) => {
    e.stopPropagation();
    textKeys.add(e.code);
    if (composing || e.isComposing) return;
    if (e.key === 'Escape') { e.preventDefault(); closeTextEntry(); }
    else if (e.key === 'Tab') {
      if (e.shiftKey && e.target === textInput) { e.preventDefault(); close.focus(); }
      else if (!e.shiftKey && e.target === close) { e.preventDefault(); textInput.focus(); }
    }
  }, { signal });
  textPanel.addEventListener('keyup', (e) => e.stopPropagation(), { signal });
  // Do not let root keyboard shortcuts forward controls/settings UI keystrokes.
  for (const el of [settingsElement, controls]) for (const type of ['keydown', 'keyup'])
    el.addEventListener(type, (e) => e.stopPropagation(), { signal });
  win.addEventListener('blur', cancel, { signal });
  doc.addEventListener('visibilitychange', () => { if (doc.hidden) cancel(); }, { signal });
  win.addEventListener('gamepaddisconnected', () => gamepad.cancel(), { signal });
  return {
    element, settingsElement, openTextEntry, closeTextEntry, setMode, setScene, setTouch, updateNameHint,
    get useButtons() { return useButtons(); },
    pressCapturedButton(button) {
      if (!canRide() || !controls.contains(button)) return false;
      input.press('locked-mouse', button.dataset.action);
      return true;
    },
    releaseCapturedButton(cancelled) { input.release('locked-mouse', cancelled); },
    get mode() { return mode; }, get textEntryOpen() { return textOpen; },
    cancel,
    pollGamepads(pads = win.navigator.getGamepads?.() || []) {
      input.flush();
      if (!canRide()) cancel(); else gamepad.poll(pads);
      return !controls.hidden || textOpen; // true means: do not also run pointer gamepad input
    },
    destroy() { cancel(); destroyed = true; abort.abort(); element.remove(); settingsElement.remove(); },
  };
}
