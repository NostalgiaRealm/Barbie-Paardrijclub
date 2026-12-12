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
  const sources = new Map(), queued = [];
  const held = (action) => [...sources.values()].includes(action);
  function flush() {
    while (queued.length && pushInput(...queued[0]) !== false) queued.shift();
  }
  function emit(type, vk, ch = 0, scan = 0) { queued.push([type, vk, ch, scan]); flush(); }
  function tap(vk, ch = 0, scan = 0) { emit(4, vk, ch, scan); emit(5, vk, 0, scan); }
  function release(source, cancelled = false) {
    const action = sources.get(source);
    if (!action) return;
    sources.delete(source);
    const key = RIDING_ACTIONS[action];
    if (!held(action)) {
      if (!key.release) emit(5, key.vk, 0, key.scan);
      else if (!cancelled && isRunning()) tap(key.vk, key.ch || 0, key.scan);
    }
    onChange(action, held(action));
  }
  function press(source, action) {
    if (!isRunning() || !RIDING_ACTIONS[action] || sources.get(source) === action) return;
    release(source, true);
    const first = !held(action);
    sources.set(source, action);
    const key = RIDING_ACTIONS[action];
    // Native Enter keydown does not jump, but its keyup does. Arm locally and
    // submit a complete press on deliberate release, so cancellation cannot jump.
    if (first && !key.release) emit(4, key.vk, key.ch || 0, key.scan);
    onChange(action, true);
  }
  function cancel(prefix = '') {
    for (const source of [...sources.keys()]) if (source.startsWith(prefix)) release(source, true);
  }
  return { press, release, cancel, flush, tap, held, get pending() { return queued.length; } };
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

export function createRidingGamepad(input) {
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
      if (down) input.press(`pad:${source}`, action); else input.release(`pad:${source}`);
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
  let mode = settings.controlMode === 'riding' ? 'riding' : 'pointer', destroyed = false;
  let textOpen = false, composing = false, typingFrame = 0, typeQueue = [];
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
  const canRide = () => !destroyed && mode === 'riding' && !textOpen && isRunning() && !doc.hidden;
  const input = createRidingInput({ pushInput, isRunning: canRide, onChange(action, down) {
    const button = buttons.get(action); if (button) button.dataset.pressed = String(down);
  } });
  const gamepad = createRidingGamepad(input);
  function cancel() { input.cancel(); gamepad.cancel(); }
  function attachTouch(button, action) {
    button.addEventListener('pointerdown', (e) => {
      if (!canRide() || (e.pointerType === 'mouse' && e.button !== 0)) return;
      e.preventDefault(); e.stopPropagation();
      canvas.focus({ preventScroll: true });
      try { button.setPointerCapture(e.pointerId); } catch { /* cancellation still releases the source */ }
      input.press(`touch:${e.pointerId}`, action);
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
      if (e.detail === 0 && !e.pointerType && canRide()) { input.press('accessible', action); input.release('accessible'); }
    }, { signal });
    button.addEventListener('contextmenu', (e) => e.preventDefault(), { signal });
  }
  for (const [action, label, title] of [
    ['left', '←', 'Links sturen'], ['faster', '↑', 'Sneller rijden'],
    ['right', '→', 'Rechts sturen'], ['slower', '↓', 'Langzamer rijden'],
    ['jump', 'Spring', 'Springen — laat los om te springen'],
    ['stop', 'Stop / ga', 'Stoppen of verdergaan op het ruiterpad (spatie)'],
  ]) {
    const button = make('button', `ride-button ride-${action}`, label);
    button.type = 'button'; button.title = title; button.dataset.action = action; button.setAttribute('aria-label', title);
    (action === 'jump' || action === 'stop' ? right : left).append(button);
    buttons.set(action, button); attachTouch(button, action);
  }

  // Mount this element inside the root settings panel, not over original artwork.
  const settingsElement = make('div', 'ride-settings');
  const modeLabel = make('label', '', 'Bediening');
  const select = make('select'); select.setAttribute('aria-label', 'Bediening');
  for (const [value, label] of [['pointer', 'Aanwijzer / muis'], ['riding', 'Rijden met knoppen']]) {
    const option = make('option', '', label); option.value = value; select.append(option);
  }
  modeLabel.append(select);
  const explanation = make('p', 'ride-help', 'Kies voor de rijknoppen ook Toetsenbord in de instellingen van het spel. Pijlen sturen en veranderen de snelheid; Spring werkt bij loslaten. Stop / ga werkt op het ruiterpad. Dit verandert de spelinstellingen niet.');
  const padHelp = make('p', 'ride-help', 'Controller: linker stick of richtingsknoppen = pijlen, L1/R1 = langzamer/sneller, onderste actieknop (A/✕) = springen, linker actieknop (X/□) = stop/ga. Laat de bediening eerst los na aansluiten.');
  const keyboardButton = make('button', 'ride-text-open', 'Naam typen…'); keyboardButton.type = 'button';
  settingsElement.append(modeLabel, explanation, padHelp, keyboardButton);
  function setMode(next) {
    next = next === 'riding' ? 'riding' : 'pointer';
    cancel(); mode = next; settings.controlMode = next; select.value = next;
    controls.hidden = next !== 'riding'; explanation.hidden = padHelp.hidden = next !== 'riding';
    saveSettings(); onModeChange(next);
  }
  select.value = mode; controls.hidden = mode !== 'riding'; explanation.hidden = padHelp.hidden = mode !== 'riding';
  select.addEventListener('change', () => setMode(select.value), { signal });

  const textPanel = make('section', 'ride-text-panel');
  textPanel.hidden = true; textPanel.setAttribute('role', 'dialog'); textPanel.setAttribute('aria-modal', 'true');
  textPanel.setAttribute('aria-label', 'Naam typen');
  const heading = make('h2', '', 'Naam typen');
  const textHint = make('p', '', 'Klik eerst in het naamvak van het spel. Typ je naam in het spel en kies daarna Naam bevestigen.');
  const textInput = make('input'); textInput.type = 'text'; textInput.inputMode = 'text';
  textInput.autocomplete = 'off'; textInput.autocapitalize = 'none'; textInput.spellcheck = false;
  textInput.maxLength = 128; textInput.setAttribute('aria-label', 'Tekst voor het spel');
  const textStatus = make('p', 'ride-text-status'); textStatus.setAttribute('role', 'status');
  const row = make('div', 'ride-text-row');
  const insert = make('button', '', 'Typ in spel'), confirm = make('button', '', 'Naam bevestigen'), backspace = make('button', '', 'Wis één teken'), close = make('button', '', 'Sluiten');
  for (const b of [insert, confirm, backspace, close]) b.type = 'button';
  row.append(insert, confirm, backspace, close); textPanel.append(heading, textHint, textInput, textStatus, row); element.append(textPanel);
  function stopTyping() { if (typingFrame) win.cancelAnimationFrame(typingFrame); typingFrame = 0; typeQueue = []; insert.disabled = confirm.disabled = false; }
  function closeTextEntry() {
    stopTyping(); textOpen = false; textPanel.hidden = true; cancel(); onTextEntryChange(false); canvas.focus({ preventScroll: true });
  }
  function openTextEntry() {
    cancel(); textOpen = true; textPanel.hidden = false; textInput.value = ''; textStatus.textContent = '';
    onTextEntryChange(true);
    // Called directly from a gesture; synchronous focus opens iOS/Android keyboards.
    textInput.focus({ preventScroll: true });
  }
  function sendText() {
    if (composing || typeQueue.length || !isRunning()) return;
    try { typeQueue = encodeGameText(textInput.value); }
    catch (error) { textStatus.textContent = error.message; return; }
    if (!typeQueue.length) return;
    insert.disabled = confirm.disabled = true; textStatus.textContent = 'Tekst wordt getypt…';
    const step = () => {
      typingFrame = 0;
      if (destroyed || !textOpen || !isRunning() || doc.hidden) { stopTyping(); return; }
      input.flush();
      // Small ordered batches avoid overflowing the page/worker input ring.
      for (let n = 0; n < 4 && typeQueue.length && !input.pending; n++) input.tap(0, typeQueue.shift());
      if (typeQueue.length || input.pending) typingFrame = win.requestAnimationFrame(step);
      else { textInput.value = ''; insert.disabled = confirm.disabled = false; textStatus.textContent = 'Tekst ingevoerd. Controleer je naam en kies Naam bevestigen.'; }
    };
    step();
  }
  keyboardButton.addEventListener('click', openTextEntry, { signal });
  insert.addEventListener('click', sendText, { signal }); close.addEventListener('click', closeTextEntry, { signal });
  confirm.addEventListener('click', () => {
    if (composing || typeQueue.length || input.pending || !isRunning()) return;
    if (textInput.value) { textStatus.textContent = 'Kies eerst Typ in spel om deze tekst in te voeren.'; return; }
    // Sign-in uses both the normal Enter key id and its separate WM_CHAR.
    // Only this explicit action submits it; insertion, close and cancel never do.
    input.tap(13, 13, 0x1c);
    textStatus.textContent = 'Bevestiging verstuurd. Sluit dit venster om verder te spelen.';
  }, { signal });
  backspace.addEventListener('click', () => { if (isRunning() && !typeQueue.length) input.tap(8, 8, 0x0e); }, { signal });
  textInput.addEventListener('compositionstart', () => { composing = true; }, { signal });
  textInput.addEventListener('compositionend', () => { composing = false; }, { signal });
  textPanel.addEventListener('keydown', (e) => {
    e.stopPropagation();
    if (e.key === 'Escape') { e.preventDefault(); closeTextEntry(); }
    else if (e.key === 'Enter' && !e.isComposing && e.target === textInput) { e.preventDefault(); sendText(); }
    else if (e.key === 'Tab') {
      const list = [textInput, insert, confirm, backspace, close].filter((b) => !b.disabled);
      const i = list.indexOf(doc.activeElement);
      if ((!e.shiftKey && i === list.length - 1) || (e.shiftKey && i <= 0)) {
        e.preventDefault(); list[e.shiftKey ? list.length - 1 : 0].focus();
      }
    }
  }, { signal });
  textPanel.addEventListener('keyup', (e) => e.stopPropagation(), { signal });
  // Do not let root keyboard shortcuts forward controls/settings UI keystrokes.
  for (const el of [settingsElement, controls]) for (const type of ['keydown', 'keyup'])
    el.addEventListener(type, (e) => e.stopPropagation(), { signal });
  win.addEventListener('blur', () => { cancel(); stopTyping(); }, { signal });
  doc.addEventListener('visibilitychange', () => { if (doc.hidden) { cancel(); stopTyping(); } }, { signal });
  win.addEventListener('gamepaddisconnected', () => gamepad.cancel(), { signal });
  return {
    element, settingsElement, openTextEntry, closeTextEntry, setMode,
    pressCapturedButton(button) {
      if (!canRide() || !controls.contains(button)) return false;
      input.press('locked-mouse', button.dataset.action);
      return true;
    },
    releaseCapturedButton(cancelled) { input.release('locked-mouse', cancelled); },
    get mode() { return mode; }, get textEntryOpen() { return textOpen; },
    cancel() { cancel(); stopTyping(); },
    pollGamepads(pads = win.navigator.getGamepads?.() || []) {
      input.flush();
      if (!canRide()) cancel(); else gamepad.poll(pads);
      return mode === 'riding' || textOpen; // true means: do not also run pointer gamepad input
    },
    destroy() { cancel(); stopTyping(); destroyed = true; abort.abort(); element.remove(); settingsElement.remove(); },
  };
}
