// Portable hold control adapted from RedCat Spookkasteel's CutsceneSkipHold.
// Only the worker decides which original scene/video is eligible and how it ends.
export const SKIP_HOLD_MS = 2000;

export class CutsceneSkipHold {
  constructor() {
    this.token = null; this.enabled = false; this.elapsed = 0; this.last = null;
    this.held = new Set(); this.owned = new Set(); this.blocked = false; this.consumed = false;
  }
  get active() { return this.enabled && this.token !== null; }
  get progress() { return this.elapsed / SKIP_HOLD_MS; }
  setScene(token) {
    token = token ?? null;
    if (Object.is(token, this.token)) return;
    this.cancel(); this.token = token;
  }
  setEnabled(enabled) {
    enabled = !!enabled;
    if (this.enabled && !enabled) this.cancel();
    this.enabled = enabled;
  }
  setHeld(source, down, { claim = this.active, now = null } = {}) {
    const owned = this.owned.has(source);
    if (down) {
      const first = this.held.size === 0;
      this.held.add(source);
      if (claim) this.owned.add(source);
      else { this.blocked = true; this.elapsed = 0; this.last = null; }
      if (first && claim && !this.blocked && !this.consumed) this.last = Number.isFinite(now) ? now : null;
      return claim || owned;
    }
    this.held.delete(source); this.owned.delete(source);
    if (!this.held.size) { this.elapsed = 0; this.last = null; this.blocked = false; this.consumed = false; }
    return owned;
  }
  cancel() {
    this.elapsed = 0; this.last = null;
    // Do not let a held key/button carry through a pause or a new scene token.
    this.blocked = this.held.size > 0;
  }
  tick(now) {
    if (!this.active || !this.held.size || this.blocked || this.consumed || !Number.isFinite(now)) {
      this.last = null; return null;
    }
    const elapsed = this.last === null ? 0 : Math.max(0, now - this.last);
    this.last = now; this.elapsed = Math.min(SKIP_HOLD_MS, this.elapsed + elapsed);
    if (this.elapsed >= SKIP_HOLD_MS) { this.consumed = true; return this.token; }
    return null;
  }
  state() {
    return { token: this.token, active: this.active, progress: this.progress, elapsedMs: this.elapsed,
      blocked: this.blocked, latched: this.consumed, held: [...this.held], owned: [...this.owned] };
  }
}

export function isSkipTextTarget(target) {
  return !!target && (target.isContentEditable || !!target.closest?.('input, textarea, select, [contenteditable=""], [contenteditable="true"], [role="textbox"]'));
}

export function createCutsceneSkip({ canvas, onSkip, isEnabled = () => true, onConsume = () => {}, document: doc = globalThis.document }) {
  const win = doc.defaultView, hold = new CutsceneSkipHold();
  const listeners = [], pointers = new Map();
  let destroyed = false, scene = null, controller = false, previousVisible = false, renderedState = null;
  let touchMode = win.matchMedia('(pointer: coarse)').matches;
  let tap = null, submitted = false;
  const make = (tag, className, text) => {
    const el = doc.createElement(tag); if (className) el.className = className;
    if (text) el.textContent = text; return el;
  };
  const element = make('div', 'cutscene-skip');
  element.hidden = true; element.setAttribute('role', 'group'); element.setAttribute('aria-label', 'Filmpje overslaan');
  const button = make('button', 'cutscene-skip-button'); button.type = 'button';
  const words = make('span', 'cutscene-skip-words');
  const label = make('span', 'cutscene-skip-label', 'Overslaan · 2 s');
  const hint = make('span', 'cutscene-skip-key', 'Houd E ingedrukt'); words.append(label, hint);
  const progress = make('span', 'cutscene-skip-circle');
  progress.setAttribute('role', 'progressbar'); progress.setAttribute('aria-label', 'Voortgang overslaan');
  progress.setAttribute('aria-valuemin', '0'); progress.setAttribute('aria-valuemax', '100'); progress.setAttribute('aria-valuenow', '0');
  const svg = doc.createElementNS('http://www.w3.org/2000/svg', 'svg');
  svg.setAttribute('viewBox', '0 0 44 44'); svg.setAttribute('aria-hidden', 'true');
  for (const className of ['cutscene-skip-track', 'cutscene-skip-fill']) {
    const circle = doc.createElementNS('http://www.w3.org/2000/svg', 'circle');
    for (const [key, value] of Object.entries({ cx: '22', cy: '22', r: '19', pathLength: '100', class: className })) circle.setAttribute(key, value);
    svg.append(circle);
  }
  const symbol = make('b', '', 'E'); symbol.setAttribute('aria-hidden', 'true');
  progress.append(svg, symbol); button.append(words, progress); element.append(button);
  (doc.getElementById('stage') || doc.body).append(element);
  const fill = svg.lastChild;
  function listen(target, type, listener, options) {
    target.addEventListener(type, listener, options);
    listeners.push(() => target.removeEventListener(type, listener, options));
  }
  function syncEnabled() {
    hold.setEnabled(!destroyed && !doc.hidden && isEnabled());
    if (!hold.active) tap = null;
  }
  function submitSkip(token) {
    // The worker can take a few frames to retire a scene after a skip.
    if (submitted) return;
    submitted = true;
    onSkip(token);
  }
  function render() {
    const visible = hold.active, ratio = hold.progress, holding = hold.held.size > 0 && !hold.blocked;
    const showTap = touchMode && !controller && !holding;
    const sceneLabel = scene?.label || '';
    // Ordinary play has no skip UI. Do not rewrite hidden DOM on every frame.
    if (renderedState && renderedState.visible === visible && renderedState.ratio === ratio &&
        renderedState.holding === holding && renderedState.controller === controller &&
        renderedState.showTap === showTap && renderedState.sceneLabel === sceneLabel) return;
    renderedState = { visible, ratio, holding, controller, showTap, sceneLabel };
    if (element.hidden === visible) element.hidden = !visible;
    if (!visible && previousVisible && doc.activeElement === button) button.blur();
    previousVisible = visible;
    const percent = Math.round(hold.progress * 100);
    fill.style.strokeDashoffset = String(100 * (1 - hold.progress));
    progress.setAttribute('aria-valuenow', String(percent));
    button.dataset.holding = String(holding);
    element.dataset.tap = String(showTap);
    label.textContent = showTap ? 'Tik op het scherm om over te slaan' : 'Overslaan · 2 s';
    hint.textContent = controller ? 'Houd X / □ ingedrukt' : 'Houd E ingedrukt';
    symbol.textContent = controller ? 'X / □' : 'E';
    const help = showTap ? label.textContent : `Houd ${controller ? 'X of vierkant' : 'E'} of deze knop twee seconden ingedrukt om over te slaan`;
    button.setAttribute('aria-label', help);
    element.title = sceneLabel ? `${sceneLabel} — ${help}` : help;
  }
  function claim(source, down, options = {}) {
    const alreadyOwned = hold.owned.has(source);
    const consumed = hold.setHeld(source, down, options);
    if (down && consumed && !alreadyOwned) onConsume();
    render(); return consumed;
  }
  function prevent(event) { event.preventDefault(); event.stopPropagation(); }
  function cancel(reason = 'cancel') {
    tap = null;
    hold.cancel();
    // Pointer cancellation means the pointer no longer belongs to this control.
    // Keyboard/gamepad release barriers remain until a physical release is seen.
    for (const [id, source] of [...pointers]) {
      pointers.delete(id); hold.setHeld(source, false);
      try { if (button.hasPointerCapture(id)) button.releasePointerCapture(id); } catch { /* already released */ }
    }
    render(); return reason;
  }
  function consumeKey(event) {
    if (event.code !== 'KeyE' || destroyed) return false;
    syncEnabled();
    let consumed = false;
    if (event.type === 'keyup') consumed = claim('keyboard', false);
    else if (event.type === 'keydown') {
      const eligible = hold.active && !event.ctrlKey && !event.metaKey && !event.altKey && !event.isComposing && !isSkipTextTarget(event.target);
      // After blur an outside-window keyup may be lost. A new non-repeat press
      // proves the previous physical press ended; an autorepeat cannot rearm it.
      if (!event.repeat && hold.held.has('keyboard')) hold.setHeld('keyboard', false);
      if (!eligible) {
        // A completed hold still owns its autorepeats after the worker ends the
        // scene. Keep those events out of gameplay until the physical release.
        consumed = hold.setHeld('keyboard', true, { claim: false }); render();
        if (consumed) prevent(event);
        return consumed;
      }
      if (event.repeat && !hold.held.has('keyboard')) hold.setHeld('keyboard', true, { claim: false });
      controller = false;
      consumed = claim('keyboard', true, { now: win.performance.now() });
    }
    if (consumed) prevent(event);
    return consumed;
  }
  for (const type of ['keydown', 'keyup']) listen(win, type, (event) => {
    // A focused settings/text panel can stop bubbling. An already-owned hold
    // must still consume repeats and observe its release through that panel.
    if (event.code === 'KeyE' && (hold.owned.has('keyboard') || type === 'keyup' && hold.held.has('keyboard'))) consumeKey(event);
  }, { capture: true });
  // Capture before the canvas translates a touch into native mouse events.
  // Only release at the original location can skip, and only in the same scene.
  listen(win, 'pointerdown', event => {
    touchMode = event.pointerType === 'touch';
    if (!touchMode) return;
    controller = false;
    if (!event.isPrimary) tap = null;
    if (event.target !== canvas && !button.contains(event.target)) return;
    syncEnabled();
    if (!hold.active) return;
    prevent(event);
    if (!event.isPrimary || submitted || hold.held.size) return;
    tap = { id: event.pointerId, x: event.clientX, y: event.clientY };
    onConsume();
    render();
  }, { capture: true });
  function trackTap(event) {
    if (event.pointerId !== tap?.id) return;
    prevent(event);
    if (Math.hypot(event.clientX - tap.x, event.clientY - tap.y) > 14) tap = null;
  }
  listen(win, 'pointermove', trackTap, { capture: true });
  listen(win, 'pointerup', event => {
    trackTap(event);
    syncEnabled();
    if (event.pointerId !== tap?.id) return;
    tap = null;
    if (!hold.held.size) submitSkip(hold.token);
  }, { capture: true });
  for (const type of ['pointercancel', 'lostpointercapture']) listen(win, type, event => {
    if (event.pointerId === tap?.id) tap = null;
  }, { capture: true });
  function pressPointer(event) {
    syncEnabled();
    if (!hold.active || event.button !== 0 || pointers.has(event.pointerId)) return false;
    prevent(event); controller = false;
    const source = `pointer:${event.pointerId}`; pointers.set(event.pointerId, source);
    if (!doc.pointerLockElement) {
      try { button.setPointerCapture(event.pointerId); } catch { /* global release remains available */ }
    }
    claim(source, true, { now: win.performance.now() });
    return true;
  }
  listen(button, 'pointerdown', pressPointer);
  const releasePointer = (event, cancelled = false) => {
    const source = pointers.get(event.pointerId); if (!source) return;
    prevent(event); pointers.delete(event.pointerId);
    claim(source, false);
    if (cancelled) hold.cancel();
    try { if (button.hasPointerCapture(event.pointerId)) button.releasePointerCapture(event.pointerId); } catch { /* already released */ }
    render();
  };
  listen(win, 'pointerup', (event) => releasePointer(event));
  listen(win, 'pointercancel', (event) => releasePointer(event, true));
  listen(button, 'lostpointercapture', (event) => releasePointer(event, true));
  listen(button, 'contextmenu', prevent);
  listen(button, 'click', prevent); // A click alone never bypasses the hold.
  for (const type of ['keydown', 'keyup']) listen(win, type, (event) => {
    const source = `button:${event.code}`;
    if (!hold.owned.has(source)) return;
    // The button may hide and lose focus before keyup. Retain its Enter/Space
    // ownership: the original riding game performs actions on those keyups.
    if (type === 'keydown' && !event.repeat) { hold.setHeld(source, false); render(); return; }
    syncEnabled(); claim(source, type === 'keydown'); prevent(event);
  }, { capture: true });
  for (const type of ['keydown', 'keyup']) listen(button, type, (event) => {
    if (!['Space', 'Enter', 'NumpadEnter'].includes(event.code)) return;
    syncEnabled(); const source = `button:${event.code}`;
    if (type === 'keyup') { if (claim(source, false)) prevent(event); return; }
    if (!hold.active || event.ctrlKey || event.metaKey || event.altKey || event.isComposing) return;
    prevent(event); controller = false;
    if (event.repeat && !hold.held.has(source)) hold.setHeld(source, true, { claim: false });
    claim(source, true, { now: win.performance.now() });
  });
  listen(win, 'blur', () => cancel('blur'));
  listen(doc, 'visibilitychange', () => { if (doc.hidden) cancel('visibility'); });
  listen(win, 'resize', () => cancel('resize'));
  return {
    element,
    setScene(value) {
      if (destroyed) return;
      const next = value && value.token !== null && value.token !== undefined ? value : null;
      if (!Object.is(hold.token, next?.token ?? null)) {
        cancel('scene');
        submitted = false;
      }
      scene = next; hold.setScene(next?.token ?? null); syncEnabled(); render();
    },
    tick(timestamp = win.performance.now()) {
      syncEnabled(); const token = hold.tick(timestamp); render();
      if (token !== null) submitSkip(token);
    },
    cancel, consumeKey, pressPointer,
    pollGamepads(pads = win.navigator.getGamepads?.() || []) {
      syncEnabled(); const current = new Set(); let reserved = false;
      for (const pad of pads) {
        if (!pad?.connected || pad.mapping !== 'standard') continue;
        const source = `pad:${pad.index}:${pad.id}`; current.add(source);
        const down = !!pad.buttons[2]?.pressed;
        if (down && hold.active) controller = true;
        reserved = claim(source, down, { now: win.performance.now() }) || reserved;
      }
      for (const source of [...hold.held]) if (source.startsWith('pad:') && !current.has(source)) {
        const owned = hold.owned.has(source); hold.setHeld(source, false); hold.cancel(); reserved ||= owned;
      }
      render(); return reserved;
    },
    state() { return { ...hold.state(), scene, controller, destroyed }; },
    destroy() {
      if (destroyed) return;
      destroyed = true; cancel('destroy'); for (const remove of listeners) remove();
      element.remove(); hold.held.clear(); hold.owned.clear(); hold.setScene(null); hold.setEnabled(false);
    },
  };
}
