// Page side of the port: presents the game thread's 640x480 indexed frame buffer, plays the PCM it
// submits, and feeds pointer, keyboard, touch and controller input into the shared input ring.
// No game logic runs here. See docs/LLM_GUIDE.md.
import { createDownloads, mediaWait } from './downloads.js';
import { edition, suffix, title, tr, localizePage } from './languages.js';
import { stableChooser } from './stable-chooser.js';
import { createRideControls } from './ride-controls.js';
import { GameStorage } from './storage.js';
import { createCutsceneSkip } from './cutscene-skip.js';
import { RING as AUDIO_RING, ringStatus, ringCursor } from '../host/audio-ring.js';

const CTRL = { WAKE: 0, IN_WRITE: 1, IN_READ: 2, PAUSED: 3, FRAME: 4, STOP: 5, ANSWER: 6, PALETTE: 7, DIRTY: 8, PRESENTED: 9, SAVED: 10, SAVE_ERROR: 11, RIDING: 12 };
const RING = 256, REC = 6;
const SW = 640, SH = 480;
const $ = (id) => document.getElementById(id);
const canvas = $('screen');
const stage = $('stage');
const bar = $('bar');
const statusEl = $('status');
const mediaStatus = $('media-status');
mediaStatus.textContent = tr('Spelgegevens laden…');
const waitingForMedia = mediaWait();
const params = new URLSearchParams(location.search);
const baseUrl = new URL('../../', import.meta.url).href;
document.documentElement.lang = edition;

// --- settings -------------------------------------------------------------------------
const DEFAULTS = { showSkip: true, fps: false, res: 'auto', scale: 100, smooth: 'pixel', volume: 100, mute: false, hover: false, pad: 100 };
const LS = { ui: 'barbiepaardrijclub.ui', store: 'barbiepaardrijclub.store' + suffix, file: 'barbiepaardrijclub' + suffix + '.file:' };
const storage = new GameStorage('barbiepaardrijclub.files.v1' + suffix);
const loadJson = (k, d) => { try { const v = localStorage.getItem(k); return v ? JSON.parse(v) : d; } catch (e) { return d; } };
const saveJson = (k, v) => { try { localStorage.setItem(k, JSON.stringify(v)); } catch (e) { /* storage may be unavailable */ } };
const ui = { ...DEFAULTS, ...loadJson(LS.ui, {}) };
if (params.has('res')) ui.res = params.get('res');
if (params.has('scale')) ui.scale = Math.max(25, Math.min(200, Number(params.get('scale')) || 100));
const saveUi = () => saveJson(LS.ui, ui);

// --- shared state with the game thread ------------------------------------------------
let ctrl = null, ring = null, pixels = null, palette = null, worker = null;
let running = false, paused = false, userPaused = false, ride, cutsceneSkip;
let nativeCutscene = null;
let overlaysHidden = false;
const showSkipButton = () => ui.showSkip && !overlaysHidden;
let controls = null;
function syncRideMode() {
  if (ctrl) Atomics.store(ctrl, CTRL.RIDING, Number(ride.useButtons));
}
function setControls(state) {
  controls = state;
  ride.setScene(state);
  $('b-text').hidden = !!state && state.name === undefined;
}
let lastSkipResult = null;
const isolated = typeof SharedArrayBuffer !== 'undefined' && self.crossOriginIsolated;

let downloads = isolated ? createDownloads({ctrl: new Int32Array(new SharedArrayBuffer(256)),notify:showDownload}) : null;
let waiting = false, workerURL;
function releaseWorkerURL() {
  if (workerURL) URL.revokeObjectURL(workerURL);
  workerURL = null;
}
function showDownload(state) {
  if (state && params.has('debug')) console.warn('Download', JSON.stringify(state));
  const box = $('download');
  box.hidden = !state;
  if (!state) {
    if (waiting && !paused && !document.hidden) actx?.resume();
    waiting = false;
    return;
  }
  $('download-message').textContent = state.retry
    ? tr('Laden mislukt. Probeer het opnieuw.') + ' ' + state.file + ' (HTTP ' + state.status + ')'
    : tr('Even wachten op de server…') + ' ' + state.seconds + ' s';
  $('download-retry').hidden = !state.retry;
  if (!state.optional) {
    waiting = true;
    actx?.suspend();
    if (running) cancelInput();
  }
  if (state.retry) {
    releaseMouse();
    $('download-retry').focus();
  }
}
$('download-retry').addEventListener('click', () => {
  $('download-retry').hidden = true;
  downloads.retry();
  if (mouseSession) requestMouse();
});

const pendingInputs = [];
function enqueueInput(type, a = 0, b = 0, c = 0, d = 0) {
  const w = Atomics.load(ctrl, CTRL.IN_WRITE);
  const r = Atomics.load(ctrl, CTRL.IN_READ);
  if (((w - r) | 0) >= RING - 1) return false;
  const o = (w % RING) * REC;
  ring[o] = type; ring[o + 1] = a; ring[o + 2] = b; ring[o + 3] = c; ring[o + 4] = d;
  Atomics.store(ctrl, CTRL.IN_WRITE, (w + 1) | 0);
  Atomics.add(ctrl, CTRL.WAKE, 1);
  Atomics.notify(ctrl, CTRL.WAKE);
  return true;
}
function flushInputs() {
  while (pendingInputs.length && enqueueInput(...pendingInputs[0])) pendingInputs.shift();
}
function pushInput(type, a = 0, b = 0, c = 0, d = 0) {
  if (!running) return false;
  flushInputs();
  if (!pendingInputs.length && enqueueInput(type, a, b, c, d)) return true;
  const event = [type, a, b, c, d];
  // Coalesce only adjacent pointer moves; never lose a key/button release.
  if (type === 1 && pendingInputs.at(-1)?.[0] === 1) pendingInputs[pendingInputs.length - 1] = event;
  else pendingInputs.push(event);
  return true;
}

// --- layout and presentation ------------------------------------------------------------
const src = document.createElement('canvas');
src.width = SW; src.height = SH;
const srcCtx = src.getContext('2d');
const frame = srcCtx.createImageData(SW, SH);
const frame32 = new Uint32Array(frame.data.buffer);
const pal32 = new Uint32Array(256);
const ctx = canvas.getContext('2d', { alpha: false, desynchronized: true });
let scene = { x: 0, y: 0, w: SW, h: SH };       // scene rectangle in canvas backing pixels
let sceneCss = { x: 0, y: 0, w: SW, h: SH };    // same in CSS pixels relative to the stage
let lastFrame = -1, needRedraw = true;
const perf = { lastT: 0, samples: [], draws: [], nativeUpdates: [], nativeFrames: [], recording: false, started: 0 };

function layout() {
  cutsceneSkip?.cancel('layout');
  const cw = Math.max(1, stage.clientWidth), ch = Math.max(1, stage.clientHeight);
  const dpr = window.devicePixelRatio || 1;
  const k = ui.scale / 100;
  let bw, bh;
  if (ui.res === 'auto') {
    bw = Math.max(1, Math.round(cw * dpr * k));
    bh = Math.max(1, Math.round(ch * dpr * k));
  } else {
    // explicit scene resolution; the canvas keeps the stage's shape around it
    const sw = Number(ui.res) * k, sh = sw * 3 / 4;
    if (cw / ch >= 4 / 3) { bh = Math.round(sh); bw = Math.round(sh * cw / ch); } else { bw = Math.round(sw); bh = Math.round(sw * ch / cw); }
  }
  bw = Math.min(bw, 8192); bh = Math.min(bh, 8192);
  if (canvas.width !== bw || canvas.height !== bh) { canvas.width = bw; canvas.height = bh; }
  canvas.style.width = cw + 'px';
  canvas.style.height = ch + 'px';
  const fit = Math.min(bw / SW, bh / SH);
  const w = Math.round(SW * fit), h = Math.round(SH * fit);
  scene = { x: Math.floor((bw - w) / 2), y: Math.floor((bh - h) / 2), w, h };
  sceneCss = { x: scene.x * cw / bw, y: scene.y * ch / bh, w: w * cw / bw, h: h * ch / bh };
  const sceneStyle = document.documentElement.style;
  sceneStyle.setProperty('--scene-left', sceneCss.x + 'px');
  sceneStyle.setProperty('--scene-top', sceneCss.y + 'px');
  sceneStyle.setProperty('--scene-width', sceneCss.w + 'px');
  sceneStyle.setProperty('--scene-height', sceneCss.h + 'px');
  // the toolbar sits on the letterbox bars when there is room, else it floats small in a corner
  const side = sceneCss.x, below = ch - (sceneCss.y + sceneCss.h);
  bar.dataset.mode = side >= 46 ? 'side' : below >= 46 ? 'bottom' : 'float';
  $('s-info').textContent = edition === 'nl' ? `Beeld ${bw}×${bh}, spel ${w}×${h} pixels. De oorspronkelijke vormgeving is 640×480. Schermdichtheid ${dpr}×, beeldschaal ${ui.scale}%.` : `${bw}×${bh} · 640×480 → ${w}×${h} · DPR ${dpr}× · ${ui.scale}%`;
  needRedraw = true;
  cursorScaleChanged();
  placeVirtualCursor();
}

function draw() {
  const f = Atomics.load(ctrl, CTRL.FRAME);
  if (f !== lastFrame || needRedraw) {
    if (perf.recording && f !== lastFrame) { perf.nativeUpdates.push(performance.now() - perf.started); perf.nativeFrames.push(f); }
    lastFrame = f;
    needRedraw = false;
    for (let k = 0; k < 256; k++) { const c = palette[k]; pal32[k] = 0xFF000000 | ((c & 0xFF) << 16) | (c & 0xFF00) | ((c >> 16) & 0xFF); }
    const n = SW * SH;
    for (let k = 0; k < n; k++) frame32[k] = pal32[pixels[k]];
    srcCtx.putImageData(frame, 0, 0);
  }
  // Compose at the browser display rate from the latest native picture. Original
  // gait/sprite updates remain at their original cadence; no native logic advances here.
  ctx.imageSmoothingEnabled = ui.smooth === 'smooth';
  if (scene.x > 0 || scene.y > 0) { ctx.fillStyle = '#000'; ctx.fillRect(0, 0, canvas.width, canvas.height); }
  ctx.drawImage(src, scene.x, scene.y, scene.w, scene.h);
  if (perf.recording) perf.draws.push(performance.now() - perf.started);
  Atomics.store(ctrl, CTRL.PRESENTED, f);
  Atomics.notify(ctrl, CTRL.PRESENTED);
  return true;
}

let lastCount = 0, updates = 0, menuHeld = false;
function updateCounter(t) {
  const display = $('fps');
  display.hidden = !ui.fps || !running || paused;
  if (display.hidden) { lastCount = 0; return; }
  if (!lastCount) { lastCount = t; updates = 0; display.textContent = '– FPS'; }
  if (Atomics.load(ctrl, CTRL.FRAME) !== lastFrame) updates++;
  if (t - lastCount >= 1000) {
    display.textContent = Math.round(updates * 1000 / (t - lastCount)) + (edition === 'fr' ? ' IPS' : ' FPS');
    updates = 0;
    lastCount = t;
  }
}
function tick(t) {
  requestAnimationFrame(tick);
  updateCounter(t);
  const active = running && !paused && !waiting && !document.hidden;
  const loading = waitingForMedia(t, lastFrame, active ? ctrl : null);
  if (mediaStatus.hidden === loading) mediaStatus.hidden = !loading;
  if (!running) {
    if (!$('start').hidden) chooser.poll(!panelOpen() && $('download').hidden && !document.hidden);
    return;
  }
  flushInputs();
  const pads = navigator.getGamepads?.() || [];
  const menu = Array.from(pads).some(p => p?.buttons[9]?.pressed);
  if (menu && !menuHeld && !ride.textEntryOpen && $('dialog').hidden && $('download').hidden) toggleSettings();
  menuHeld = menu;
  const skipPad = cutsceneSkip.pollGamepads(pads);
  cutsceneSkip.tick(t);
  // X/□ also stops a horse on release. Suppress only the reserved button
  // while a line is playing so direction, speed and jump remain responsive.
  const gamePads = skipPad ? Array.from(pads, p => p && p.mapping === 'standard' ? {
    connected: p.connected, index: p.index, id: p.id, mapping: p.mapping, axes: p.axes,
    buttons: Array.from(p.buttons, (button, i) => i === 2 ? null : button),
  } : p) : pads;
  if (!ride.pollGamepads(gamePads)) pollGamepad(t, gamePads);
  draw();
  // presentation-loop timing (the game's own cadence is independent of this)
  if (perf.lastT) { const dt = t - perf.lastT; if (perf.recording) perf.samples.push(dt); }
  perf.lastT = t;
}

// --- pointer, touch, keyboard ----------------------------------------------------------
const toScene = (e) => {
  const r = canvas.getBoundingClientRect();
  const x = Math.floor((e.clientX - r.left - sceneCss.x) * SW / sceneCss.w);
  const y = Math.floor((e.clientY - r.top - sceneCss.y) * SH / sceneCss.h);
  return { x: Math.max(0, Math.min(SW - 1, x)), y: Math.max(0, Math.min(SH - 1, y)), inside: x >= 0 && y >= 0 && x < SW && y < SH };
};
let activePointer = null;
let pointerPos = { x: SW >> 1, y: SH >> 1 };
let mouseSession = false, lockRequested = false;
let movieCursorTimer = 0;
let mouseX = pointerPos.x, mouseY = pointerPos.y;
const mouseLocked = () => document.pointerLockElement === canvas;
const panelOpen = () => ride?.textEntryOpen || ['settings', 'help', 'dialog', 'notice'].some(id => !$(id).hidden);
// WebKit can deliver a touch as a MouseEvent without sourceCapabilities
// even when a fine pointer is also present. Use the actual activating pointer.
const activation = new WeakMap();
for (const button of [$('play'), $('resume')]) {
  button.addEventListener('pointerdown', e => {
    if (e.isPrimary) activation.set(button, {type:e.pointerType, at:performance.now()});
  });
  button.addEventListener('pointercancel', () => activation.delete(button));
  button.addEventListener('keydown', () => activation.delete(button));
}
function usesMouse(e) {
  const pointer = activation.get(e.currentTarget);
  activation.delete(e.currentTarget);
  if (pointer && performance.now()-pointer.at < 3000) return pointer.type === 'mouse';
  if (e.pointerType) return e.pointerType === 'mouse';
  return !e.sourceCapabilities?.firesTouchEvents && matchMedia('(any-pointer: fine)').matches;
}

function releaseMouse() {
  lockRequested = false;
  if (mouseLocked()) document.exitPointerLock();
}
function pauseForMouse(message = 'Klik op Verder spelen om de muis weer vast te zetten.') {
  lockRequested = false;
  if (!mouseSession) return;
  userPaused = true;
  $('mouse-status').textContent = tr(message);
  if (running) { setPaused(true); $('paused').hidden = false; }
}
function onMouseLockError() {
  if (lockRequested && !mouseLocked()) pauseForMouse('De muis is vrij. Klik op Verder spelen en sta muisvergrendeling toe.');
}
function requestMouse() {
  if (!mouseSession || mouseLocked() || lockRequested || panelOpen()) return;
  if (!canvas.requestPointerLock) {
    pauseForMouse('Deze browser kan de muis niet vastzetten. Gebruik een browser met muisvergrendeling of de desktopversie.');
    return;
  }
  lockRequested = true;
  try { canvas.requestPointerLock()?.catch(onMouseLockError); } catch { onMouseLockError(); }
}
document.addEventListener('pointerlockerror', onMouseLockError);
document.addEventListener('pointerlockchange', () => {
  document.body.classList.toggle('mouse-captured', mouseLocked());
  if (mouseLocked()) {
    if (!lockRequested || panelOpen()) { releaseMouse(); return; }
    if (document.hidden || !document.hasFocus()) { suspendInput(); return; }
    mouseX = pointerPos.x; mouseY = pointerPos.y;
    if (running) { userPaused = false; setPaused(false); canvas.focus({ preventScroll: true }); }
  } else if (lockRequested) {
    pauseForMouse();
  }
  placeVirtualCursor();
});
canvas.addEventListener('mousemove', e => {
  if (!running || paused || !mouseLocked()) return;
  if (pad.active) { pad.active = false; mouseX = pointerPos.x; mouseY = pointerPos.y; }
  // Keep fractional game coordinates between events, including at non-native zoom.
  mouseX = Math.max(0, Math.min(SW - 1, mouseX + e.movementX * SW / sceneCss.w));
  mouseY = Math.max(0, Math.min(SH - 1, mouseY + e.movementY * SH / sceneCss.h));
  pointerPos = { x: Math.floor(mouseX), y: Math.floor(mouseY) };
  // Reveal the pointer to aim at Overslaan, then let the movie hide it again.
  if (canAimAtSkip() && currentCursor.none && (e.movementX || e.movementY)) {
    clearTimeout(movieCursorTimer);
    movieCursorTimer = setTimeout(() => { movieCursorTimer = 0; placeVirtualCursor(); }, 1500);
  }
  placeVirtualCursor();
  pushInput(1, pointerPos.x, pointerPos.y);
});
const btn = (e) => (e.button === 2 ? 2 : e.button === 1 ? 1 : 0);
canvas.addEventListener('pointerdown', (e) => {
  if (!running || paused || panelOpen()) return;
  e.preventDefault();
  canvas.focus({ preventScroll: true });
  ensureAudio();
  const locked = e.pointerType === 'mouse' && mouseLocked();
  const p = locked ? pointerPos : toScene(e);
  if (!locked && !p.inside) return;
  if (e.pointerType === 'mouse' && !locked) {
    mouseSession = true;
    pointerPos = p;
    requestMouse();
    return;
  }
  hideVirtualCursor();
  pointerPos = p;
  if (locked && e.button === 0 && !activePointer && (nativeCutscene || ride.useButtons)) {
    // Pointer Lock sends every event to the canvas. Hit-test the game's HTML
    // controls at the virtual hotspot before forwarding a click to Windows.
    const r = canvas.getBoundingClientRect();
    const target = document.elementFromPoint(r.left + sceneCss.x + p.x * sceneCss.w / SW,
      r.top + sceneCss.y + p.y * sceneCss.h / SH)?.closest('button');
    if (target?.classList.contains('cutscene-skip-button') && cutsceneSkip.pressPointer(e)) return;
    if (target?.classList.contains('ride-button') && ride.pressCapturedButton(target)) {
      activePointer = { id: e.pointerId, riding: true };
      return;
    }
  }
  const touch = e.pointerType === 'touch';
  if (touch) ride.setTouch(true);
  if (activePointer) return;
  // SignIn already focuses a new name. Sending the field click to the game
  // as well would remove that focus when editing a nonempty name.
  const signin = touch && !ui.hover && controls?.kind === 'signin' && e.isPrimary;
  if (signin && controls.name !== undefined && p.x >= 156 && p.x <= 484 && p.y >= 118 && p.y <= 345) {
    activePointer = { id: e.pointerId, field: true, x: e.clientX, y: e.clientY };
  } else if (touch && ui.hover) { pushInput(1, p.x, p.y); activePointer = { id: e.pointerId, hover: true }; }
  else {
    pushInput(1, p.x, p.y);                            // position first: rollover and cursor logic see the pointer arrive
    pushInput(2, p.x, p.y, btn(e));
    activePointer = { id: e.pointerId, button: btn(e) };
    if (signin && controls.name === undefined && Math.hypot(p.x - 305, p.y - 453) <= 23) {
      Object.assign(activePointer, { newRider: true, x: e.clientX, y: e.clientY });
    }
  }
  if (!locked) try { canvas.setPointerCapture(e.pointerId); } catch (err) { /* not capturable */ }
});
canvas.addEventListener('pointermove', (e) => {
  if (!running || paused || panelOpen() || (e.pointerType === 'mouse' && (mouseSession || mouseLocked()))) return;
  if (activePointer && e.pointerId !== activePointer.id) return;
  if (activePointer?.field || activePointer?.newRider) {
    if (Math.hypot(e.clientX - activePointer.x, e.clientY - activePointer.y) > 14) activePointer.moved = true;
    if (activePointer.field) return;
  }
  if (e.pointerType === 'touch' && !activePointer) return;
  const p = toScene(e);
  pointerPos = p;
  if (e.pointerType === 'mouse') hideVirtualCursor();
  pushInput(1, p.x, p.y);
});
const release = (e, cancelled) => {
  if (!activePointer || e.pointerId !== activePointer.id) return;
  if (activePointer.riding) { ride.releaseCapturedButton(cancelled); activePointer = null; return; }
  const p = e.pointerType === 'mouse' && mouseLocked() ? pointerPos : toScene(e);
  pointerPos = p;
  const { field, newRider, moved, x, y } = activePointer;
  if (!activePointer.hover && !field) {
    if (cancelled) pushInput(6);                       // release without a click position
    else pushInput(3, p.x, p.y, activePointer.button); // also when released outside the scene: coordinates are clamped
  }
  activePointer = null;
  try { canvas.releasePointerCapture(e.pointerId); } catch (err) { /* already released */ }
  if (!cancelled && !moved && controls?.kind === 'signin' && (newRider || (field && controls.name !== undefined)) &&
      Math.hypot(e.clientX - x, e.clientY - y) <= 14) {
    ride.openTextEntry(newRider ? '' : controls.name);
  }
};
canvas.addEventListener('pointerup', (e) => { e.preventDefault(); release(e, false); });
canvas.addEventListener('pointercancel', (e) => release(e, true));
canvas.addEventListener('lostpointercapture', (e) => { if (activePointer && e.pointerId === activePointer.id) release(e, true); });
canvas.addEventListener('contextmenu', (e) => e.preventDefault());
for (const type of ['touchstart', 'touchmove', 'touchend']) stage.addEventListener(type, (e) => { if (e.target === canvas) e.preventDefault(); }, { passive: false });
function releaseGameInput() {
  ride?.cancel();
  if (running) pushInput(6);
  activePointer = null;
  pad.buttons = [];
}
function cancelInput() {
  releaseGameInput();
  cutsceneSkip?.cancel('input-cancel');
}
const blockingScene = scene => !!scene && scene.kind !== 'dialogue';
function setCutscene(scene) {
  if (scene?.token !== nativeCutscene?.token && (blockingScene(scene) || blockingScene(nativeCutscene))) {
    clearTimeout(movieCursorTimer); movieCursorTimer = 0;
    releaseGameInput();
  }
  nativeCutscene = scene;
  cutsceneSkip.setScene(scene ? { ...scene, label: scene.label || scene.name } : null);
  document.body.classList.toggle('cutscene-active', blockingScene(scene));
  placeVirtualCursor();
}
window.addEventListener('blur', cancelInput);
window.addEventListener('gamepaddisconnected', cancelInput);

const VK_BY_CODE = { Space: 0x20, Enter: 0x0D, NumpadEnter: 0x0D, Escape: 0x1B, Backspace: 0x08, Tab: 0x09, ArrowLeft: 0x25, ArrowUp: 0x26, ArrowRight: 0x27, ArrowDown: 0x28, ShiftLeft: 0x10, ShiftRight: 0x10, ControlLeft: 0x11, ControlRight: 0x11, AltLeft: 0x12, AltRight: 0x12, Home: 0x24, End: 0x23, PageUp: 0x21, PageDown: 0x22, Insert: 0x2D, Delete: 0x2E, CapsLock: 0x14 };
const vkOf = (e) => {
  if (VK_BY_CODE[e.code]) return VK_BY_CODE[e.code];
  if (/^Key[A-Z]$/.test(e.code)) return e.code.charCodeAt(3);
  if (/^Digit\d$/.test(e.code)) return e.code.charCodeAt(5);
  if (/^F\d+$/.test(e.code)) return 0x6F + Number(e.code.slice(1));
  if (/^Numpad\d$/.test(e.code)) return 0x60 + Number(e.code.slice(6));
  return e.keyCode & 0xFF;
};
const charOf = (e) => {
  if (e.ctrlKey || e.metaKey) return 0;
  if (e.key.length === 1) { const c = e.key.charCodeAt(0); return c < 256 ? c : 0; }
  return { Enter: 13, Escape: 27, Backspace: 8, Tab: 9 }[e.key] || 0;
};
const typing = (e) => e.target instanceof HTMLInputElement || e.target instanceof HTMLSelectElement || e.target instanceof HTMLTextAreaElement;
window.addEventListener('keydown', (e) => {
  if (e.code === 'F9') {
    e.preventDefault();
    if (!e.repeat) {
      // A temporary view toggle, independent of stored preferences.
      overlaysHidden = !overlaysHidden;
      if (overlaysHidden) {
        toggleSettings(false);
        $('help').hidden = true;
        ride?.cancel();
      }
      document.body.classList.toggle('overlays-hidden', overlaysHidden);
      syncSkipVisibility();
    }
    return;
  }
  if (e.code === 'Escape' && mouseLocked()) { document.exitPointerLock(); return; }
  if (cutsceneSkip?.consumeKey(e)) return;
  if (!running || paused || typing(e) || ride.textEntryOpen || !$('settings').hidden || !$('help').hidden || !$('dialog').hidden) return;
  if (e.code === 'F11' || e.code === 'F12' || (e.ctrlKey && ['KeyR', 'KeyL', 'KeyT', 'KeyW'].includes(e.code)) || e.metaKey) return;   // leave browser keys alone
  e.preventDefault();
  ensureAudio();
  pushInput(4, vkOf(e), charOf(e));
});
window.addEventListener('keyup', (e) => {
  if (e.code === 'F9') { e.preventDefault(); return; }
  if (cutsceneSkip?.consumeKey(e)) return;
  if (!running || paused || typing(e)) return;
  pushInput(5, vkOf(e));
});

// --- controller: a virtual pointer -----------------------------------------------------
const vcursor = $('vcursor');
const pad = { active: false, buttons: [], lastT: 0, fx: SW / 2, fy: SH / 2 };
const hideVirtualCursor = () => { if (pad.active) { pad.active = false; placeVirtualCursor(); } };
function canAimAtSkip() {
  return blockingScene(nativeCutscene) && showSkipButton() && !cutsceneSkip.element.hidden;
}
function syncSkipVisibility() {
  if (!showSkipButton()) {
    clearTimeout(movieCursorTimer);
    movieCursorTimer = 0;
  }
  cutsceneSkip?.refreshVisibility();
  placeVirtualCursor();
}
function placeVirtualCursor() {
  const locked = mouseLocked();
  vcursor.hidden = !running || paused || !(pad.active || locked) ||
    (currentCursor.none && !(locked && movieCursorTimer && canAimAtSkip()));
  if (vcursor.hidden) return;
  vcursor.style.left = (pointerPos.x * sceneCss.w / SW) + 'px';
  vcursor.style.top = (pointerPos.y * sceneCss.h / SH) + 'px';
}
function pollGamepad(t, pads = navigator.getGamepads?.() || []) {
  let gp = null;
  for (const p of pads) if (p && p.connected) { gp = p; break; }
  const dt = Math.min(0.05, (t - (pad.lastT || t)) / 1000);
  pad.lastT = t;
  if (!gp || paused || !$('settings').hidden || !$('help').hidden || !$('dialog').hidden) return;
  const dead = (v) => (Math.abs(v) < 0.18 ? 0 : (v - Math.sign(v) * 0.18) / 0.82);
  let ax = dead(gp.axes[0] || 0), ay = dead(gp.axes[1] || 0);
  const b = (k) => !!(gp.buttons[k] && gp.buttons[k].pressed);
  if (b(14)) ax = -0.35; if (b(15)) ax = 0.35; if (b(12)) ay = -0.35; if (b(13)) ay = 0.35;
  if (ax || ay) {
    if (!pad.active) { pad.active = true; pad.fx = pointerPos.x; pad.fy = pointerPos.y; }
    const speed = 420 * (ui.pad / 100);
    pad.fx = Math.max(0, Math.min(SW - 1, pad.fx + ax * Math.abs(ax) * speed * dt));
    pad.fy = Math.max(0, Math.min(SH - 1, pad.fy + ay * Math.abs(ay) * speed * dt));
    const nx = Math.round(pad.fx), ny = Math.round(pad.fy);
    if (nx !== pointerPos.x || ny !== pointerPos.y) { pointerPos = { x: nx, y: ny, inside: true }; pushInput(1, nx, ny); }
    placeVirtualCursor();
  }
  const edge = (k, down, up) => {
    const now = b(k);
    if (now !== !!pad.buttons[k]) { pad.buttons[k] = now; if (now) down(); else up(); }
  };
  edge(0, () => { ensureAudio(); if (!pad.active) { pad.active = true; pad.fx = pointerPos.x; pad.fy = pointerPos.y; placeVirtualCursor(); } pushInput(1, pointerPos.x, pointerPos.y); pushInput(2, pointerPos.x, pointerPos.y, 0); }, () => pushInput(3, pointerPos.x, pointerPos.y, 0));
  edge(1, () => pushInput(4, 0x1b, 27), () => pushInput(5, 0x1b));        // B: original Escape action

}

// --- cursor ---------------------------------------------------------------------------
const cursorImages = new Map();
let currentCursor = { css: 'default' };
let cursorScale = 1;
function cursorUrl(c, scale) {
  const key = c.key + '@' + scale;
  if (cursorImages.has(key)) return cursorImages.get(key);
  const base = cursorImages.get(c.key + '#raw');
  if (!base) return null;
  const cv = document.createElement('canvas');
  cv.width = base.w * scale; cv.height = base.h * scale;
  const g = cv.getContext('2d');
  const tmp = document.createElement('canvas');
  tmp.width = base.w; tmp.height = base.h;
  tmp.getContext('2d').putImageData(new ImageData(new Uint8ClampedArray(base.rgba), base.w, base.h), 0, 0);
  g.imageSmoothingEnabled = false;
  g.drawImage(tmp, 0, 0, cv.width, cv.height);
  const out = { url: cv.toDataURL('image/png'), hx: base.hx * scale, hy: base.hy * scale, w: cv.width, h: cv.height };
  cursorImages.set(key, out);
  return out;
}
function applyCursor() {
  const c = currentCursor;
  placeVirtualCursor();
  if (c.none) { canvas.style.cursor = 'none'; vcursor.classList.add('plain'); return; }
  if (c.css) { canvas.style.cursor = c.css; vcursor.classList.add('plain'); return; }
  const img = cursorUrl(c, cursorScale);
  if (!img) { canvas.style.cursor = 'default'; vcursor.classList.add('plain'); return; }
  canvas.style.cursor = `url(${img.url}) ${img.hx} ${img.hy}, default`;
  vcursor.classList.remove('plain');
  vcursor.style.setProperty('--cursor-img', `url(${img.url})`);
  vcursor.style.setProperty('--cursor-left', -img.hx + 'px');
  vcursor.style.setProperty('--cursor-top', -img.hy + 'px');
  vcursor.style.setProperty('--cursor-width', img.w + 'px');
  vcursor.style.setProperty('--cursor-height', img.h + 'px');
}
function cursorScaleChanged() {
  // browsers refuse cursor images above 128 px: scale with the scene, but stay inside that
  const s = Math.max(1, Math.min(3, Math.round(sceneCss.w / SW)));
  if (s !== cursorScale) { cursorScale = s; applyCursor(); }
}

// --- audio ----------------------------------------------------------------------------
let actx = null, master = null, deviceGain = null, deviceLeft = null, deviceRight = null;
const devices = new Map();
const directSoundDevices = new Map();
let directSoundNode = null, directSoundReady = null;
function ensureAudio() {
  if (!actx) {
    const AC = window.AudioContext || window.webkitAudioContext;
    if (!AC) return;
    actx = new AC({ latencyHint: 'interactive' });
    master = actx.createGain();
    deviceGain = actx.createGain();
    deviceGain.channelCount = 2;
    deviceGain.channelCountMode = 'explicit';
    const split = actx.createChannelSplitter(2);
    const merge = actx.createChannelMerger(2);
    deviceLeft = actx.createGain(); deviceRight = actx.createGain();
    deviceGain.connect(split);
    split.connect(deviceLeft, 0); split.connect(deviceRight, 1);
    deviceLeft.connect(merge, 0, 0); deviceRight.connect(merge, 0, 1);
    merge.connect(master);
    master.connect(actx.destination);
    applyVolume();
  }
  if (actx.state === 'suspended' && !paused) actx.resume();
}
function applyVolume() {
  if (master) master.gain.value = ui.mute ? 0 : ui.volume / 100;
  $('b-mute').textContent = ui.mute ? '🔇' : '🔊';
  $('b-mute').setAttribute('aria-pressed', String(ui.mute));
}
function directSoundError(message) {
  console.error('DirectSound audio device:', message);
  for (const {control} of directSoundDevices.values()) {
    Atomics.store(control, AUDIO_RING.ERROR, 1);
    Atomics.store(control, AUDIO_RING.READY, -1);
    Atomics.notify(control, AUDIO_RING.READY);
  }
  if (worker) { worker.terminate(); worker = null; }
  running = false; endMouseSession(); stopAudio();
  statusEl.textContent = tr('De geluidsuitvoer is gestopt. Herlaad de pagina om opnieuw te spelen.');
  $('start').hidden = false; $('play').disabled = true;
}
async function prepareDirectSound() {
  ensureAudio();
  if (!actx?.audioWorklet) throw new Error('Deze browser ondersteunt de geluidsuitvoer niet.');
  if (!directSoundReady) directSoundReady = (async () => {
    const url = await downloads.script(new URL('./directsound-worklet.js', import.meta.url));
    try { await actx.audioWorklet.addModule(url); }
    finally { URL.revokeObjectURL(url); }
    directSoundNode = new AudioWorkletNode(actx, 'barbie-directsound', {
      numberOfInputs: 0, numberOfOutputs: 1, outputChannelCount: [2],
    });
    const ready = new Promise((resolve, reject) => {
      directSoundNode.onprocessorerror = () => {
        reject(new Error('De geluidsuitvoer kon niet worden gestart.'));
        directSoundError('AudioWorklet processor error');
      };
      directSoundNode.port.onmessage = ({data}) => {
        if (data.op === 'ready') resolve();
        else if (data.op === 'error') { reject(new Error(data.message)); directSoundError(data.message); }
        if (audioCapture) audioMark('directsound-' + data.op, data);
      };
    });
    directSoundNode.connect(deviceGain);
    await ready;
  })();
  return directSoundReady;
}
function directSoundMessage(message) {
  if (!directSoundNode) throw new Error('De geluidsuitvoer is nog niet gereed.');
  if (message.op === 'register') {
    const control = new Int32Array(message.control);
    directSoundDevices.set(message.id, {control,format:message.format});
    directSoundNode.port.postMessage({...message,op:'attach',h:message.id});
    audioMark('directsound-register', {device:message.id,format:message.format});
  } else if (message.op === 'remove') {
    directSoundNode.port.postMessage({op:'remove',h:message.id});
    directSoundDevices.delete(message.id);
    audioMark('directsound-remove', {device:message.id});
  }
}
const audioStats = { submits: 0, seconds: 0, resets: 0 };
let audioCapture = null;
const audioMark = (event, data = {}) => {
  if (audioCapture) audioCapture.events.push({ event, wallMs: performance.now() - audioCapture.started,
    audioTime: actx?.currentTime, ...data });
};
function stopAudio() {
  if (directSoundNode) directSoundNode.port.postMessage({op:'clear'});
  directSoundDevices.clear();
  for (const device of devices.values()) for (const source of device.sources) {
    source.onended = null;
    try { source.stop(); } catch { /* already stopped */ }
    source.disconnect();
  }
  devices.clear();
}
function onAudio(msg) {
  if (audioCapture) audioMark(msg.op, { device: msg.h, bytes: msg.pcm?.length, targetEpochMs: msg.targetEpochMs, fmt: msg.fmt });
  if (msg.op === 'submit') audioStats.submits++;
  if (msg.op === 'reset') audioStats.resets++;
  if (!actx) return;
  if (msg.op === 'open') devices.set(msg.h, { fmt: msg.fmt, next: 0, sources: new Set() });
  else if (msg.op === 'close') {
    const d = devices.get(msg.h);
    if (d) for (const s of d.sources) { s.onended = null; try { s.stop(); } catch {} s.disconnect(); }
    devices.delete(msg.h);
  }
  else if (msg.op === 'volume') {
    deviceLeft.gain.value = msg.l; deviceRight.gain.value = msg.r;
  }
  else if (msg.op === 'reset') {
    const d = devices.get(msg.h);
    if (!d) return;
    for (const s of d.sources) { try { s.onended = null; s.stop(); } catch (e) { /* not started */ } s.disconnect(); }
    d.sources.clear();
    d.next = 0;
  } else if (msg.op === 'submit') {
    const d = devices.get(msg.h);
    if (!d) return;
    const { fmt } = d;
    const bytes = msg.pcm;
    const frames = Math.floor(bytes.length / fmt.align);
    if (!frames) return;
    const buf = actx.createBuffer(fmt.channels, frames, fmt.rate);
    const dv = new DataView(bytes.buffer, bytes.byteOffset, bytes.byteLength);
    for (let c = 0; c < fmt.channels; c++) {
      const out = buf.getChannelData(c);
      if (fmt.bits === 8) for (let k = 0; k < frames; k++) out[k] = (bytes[k * fmt.align + c] - 128) / 128;
      else for (let k = 0; k < frames; k++) out[k] = dv.getInt16(k * fmt.align + c * 2, true) / 32768;
    }
    const s = actx.createBufferSource();
    s.buffer = buf;
    s.connect(deviceGain);
    // back-to-back with the previous buffer of this device, as waveOut queues them
    const remainingMs = Number.isFinite(msg.targetEpochMs)
      ? msg.targetEpochMs - (performance.timeOrigin + performance.now()) : Math.max(0, msg.delayMs || 0);
    // A queued waveOut/DirectSound stream is continuous. Re-anchoring each packet
    // to its arrival-derived deadline inserts gaps even while audio is queued.
    // Initial playback and a real underrun still use the native target deadline.
    if (audioCapture && d.next > 0 && d.next < actx.currentTime)
      audioMark('underrun', { device: msg.h, milliseconds: (actx.currentTime - d.next) * 1000 });
    const when = d.next > actx.currentTime ? d.next
      : actx.currentTime + Math.max(0, remainingMs) / 1000;
    d.next = when + frames / fmt.rate;
    audioStats.seconds += frames / fmt.rate;
    s.start(when);
    if (audioCapture) audioMark('scheduled', { device: msg.h, when, frames, rate: fmt.rate, channels: fmt.channels });
    d.sources.add(s);
    s.onended = () => { d.sources.delete(s); s.disconnect(); };
  }
}

// --- pause, dialogs, printing, persistence -------------------------------------------------
function setPaused(p) {
  if (!running || paused === p) return;
  paused = p;
  audioMark('pause', { paused: p });
  if (p) cancelInput();
  Atomics.store(ctrl, CTRL.PAUSED, p ? 1 : 0);
  Atomics.notify(ctrl, CTRL.PAUSED);
  if (actx) { if (p) actx.suspend(); else actx.resume(); }
  $('paused').hidden = !(p && userPaused);
  placeVirtualCursor();
}
function suspendInput() {
  if (mouseSession && !panelOpen()) { releaseMouse(); pauseForMouse(); }
  else if (!userPaused) setPaused(true);
}
document.addEventListener('visibilitychange', () => {
  if (document.hidden) suspendInput(); else if (!userPaused) setPaused(false);
});
window.addEventListener('blur', suspendInput);
window.addEventListener('focus', () => { if (!userPaused) setPaused(document.hidden); });
$('resume').addEventListener('click', e => {
  mouseSession = usesMouse(e);
  ride.setTouch(!mouseSession);
  if (mouseSession) requestMouse();
  else { userPaused = false; setPaused(false); }
});

function endMouseSession() {
  mouseSession = userPaused = false;
  releaseMouse();
  pad.active = false;
  $('paused').hidden = true;
  placeVirtualCursor();
}

// An HTML dialog needs the system cursor. The native worker must also be able
// to process the dialog response and text typed through the on-screen controls.
function syncPanelCapture() {
  if (!running || !mouseSession) return;
  if (panelOpen()) {
    releaseMouse();
    if (userPaused && (ride?.textEntryOpen || !$('dialog').hidden)) { userPaused = false; setPaused(false); }
  } else if (!userPaused && !document.hidden && document.hasFocus()) {
    requestMouse();
  }
}
const panelObserver = new MutationObserver(syncPanelCapture);
for (const id of ['settings', 'help', 'dialog', 'notice']) {
  panelObserver.observe($(id), { attributes: true, attributeFilter: ['hidden'] });
}

const MB_BUTTONS = [[['OK', 1]], [['OK', 1], ['Annuleren', 2]], [['Afbreken', 3], ['Opnieuw', 4], ['Negeren', 5]], [['Ja', 6], ['Nee', 7], ['Annuleren', 2]], [['Ja', 6], ['Nee', 7]], [['Opnieuw', 4], ['Annuleren', 2]]];
function messageBox(msg) {
  cancelInput();
  if (actx) actx.suspend();
  $('dlg-title').textContent = msg.caption;
  $('dlg-text').textContent = msg.text;
  const row = $('dlg-buttons');
  row.textContent = '';
  for (const [label, id] of MB_BUTTONS[msg.type & 15] || MB_BUTTONS[0]) {
    const b = document.createElement('button');
    b.textContent = tr(label);
    b.addEventListener('click', () => { $('dialog').hidden = true; if (actx && !paused) actx.resume(); Atomics.store(ctrl, CTRL.ANSWER, id); Atomics.notify(ctrl, CTRL.ANSWER); });
    row.appendChild(b);
  }
  $('dialog').hidden = false;
}
// A dialog of the player itself (for example "Please insert the disk"): its texts and buttons, shown
// by the page; a press is sent back as the button's command.
let gameDialog = 0;
function showGameDialog(msg) {
  if (msg.close !== undefined) { if (gameDialog === msg.close) { $('dialog').hidden = true; gameDialog = 0; } return; }
  const { spec } = msg;
  gameDialog = spec.hwnd;
  $('dlg-title').textContent = spec.title;
  $('dlg-text').textContent = spec.texts.join('\n');
  const row = $('dlg-buttons');
  row.textContent = '';
  for (const b of spec.buttons) {
    const el = document.createElement('button');
    el.textContent = b.label || 'OK';
    el.disabled = !!b.disabled;
    if (b.isDefault) el.className = 'primary';
    el.addEventListener('click', () => pushInput(8, spec.hwnd, b.id));
    row.appendChild(el);
  }
  $('dialog').hidden = false;
}
let printing = false;
async function printPage(msg) {
  if (printing) return;
  printing = true;
  const resume = running && !paused;
  if (resume) setPaused(true);
  releaseMouse();
  let frameEl, url;
  try {
    const cv = document.createElement('canvas');
    cv.width = msg.w; cv.height = msg.h;
    const pixels = new Uint8ClampedArray(msg.rgba.buffer, msg.rgba.byteOffset, msg.w * msg.h * 4);
    cv.getContext('2d').putImageData(new ImageData(pixels, msg.w, msg.h), 0, 0);
    const blob = await new Promise(resolve => cv.toBlob(resolve, 'image/png'));
    if (!blob) throw new Error('PNG');
    if (window.barbieDesktop) {
      const result = await window.barbieDesktop.printPage(new Uint8Array(await blob.arrayBuffer()));
      if (!['printed','cancelled'].includes(result)) throw new Error(result);
      return;
    }
    url = URL.createObjectURL(blob);
    frameEl = document.createElement('iframe');
    frameEl.style.cssText = 'position:fixed;right:0;bottom:0;width:0;height:0;border:0';
    const ready = new Promise((resolve,reject) => { frameEl.onload = resolve; frameEl.onerror = reject; });
    // Anchor to the printable page. Firefox resolves vh against the sheet,
    // so using 99vh can spill the bottom of the image onto a second page.
    frameEl.srcdoc = '<!doctype html><title></title><style>@page{size:landscape;margin:10mm}html,body{margin:0;height:100%}img{position:absolute;inset:0;width:100%;height:100%;object-fit:contain}</style><img>';
    document.body.appendChild(frameEl);
    await ready;
    const d = frameEl.contentDocument;
    d.title = msg.name || title;
    const img = d.querySelector('img');
    img.src = url;
    await img.decode();
    await d.fonts.ready;
    frameEl.contentWindow.focus();
    frameEl.contentWindow.print();
  } catch (error) {
    console.warn('Print failed', error);
    $('notice-text').textContent = tr('Afdrukken mislukt. Controleer je printer en probeer het opnieuw.');
    $('notice').hidden = false;
  } finally {
    if (frameEl) setTimeout(() => { frameEl.remove(); URL.revokeObjectURL(url); }, 60000);
    printing = false;
    if (resume && running) {
      canvas.focus({preventScroll:true});
      if (mouseSession) pauseForMouse();
      else if (!document.hidden && document.hasFocus()) setPaused(false);
    }
  }
}
const b64 = (bytes) => { let s = ''; for (let k = 0; k < bytes.length; k += 0x8000) s += String.fromCharCode.apply(null, bytes.subarray(k, k + 0x8000)); return btoa(s); };
async function onWorkerMessage(e) {
  const msg = e.data;
  switch (msg.t) {
    case 'audio': onAudio(msg); break;
    case 'directsound': directSoundMessage(msg); break;
    case 'cursor-position':
      if (mouseSession || pad.active) {
        pointerPos = { x: msg.x, y: msg.y };
        mouseX = pad.fx = msg.x; mouseY = pad.fy = msg.y;
        placeVirtualCursor();
      }
      break;
    case 'cursor':
      if (msg.rgba) cursorImages.set(msg.key + '#raw', { w: msg.w, h: msg.h, hx: msg.hx, hy: msg.hy, rgba: msg.rgba });
      currentCursor = msg;
      applyCursor();
      break;
    case 'status': statusEl.textContent = tr(msg.s); break;
    case 'download': showDownload(msg.state); break;
    case 'cutscene': setCutscene(msg.scene); break;
    case 'controls': setControls(msg.state); break;
    case 'skip-result': lastSkipResult = { token: msg.token, accepted: msg.accepted }; break;
    case 'log': if (params.has('log')) console.log('[game]', msg.s); gameLog.push(msg.s); if (gameLog.length > 400) gameLog.shift(); break;
    case 'running':
      releaseWorkerURL();
      running = true; $('start').hidden = true; canvas.focus({ preventScroll: true }); layout();
      if (userPaused || document.hidden) setPaused(true);
      break;
    case 'settings': saveJson(LS.store, msg.entries); break;
    case 'persist': {
      const requestCtrl = ctrl;
      try { await storage.write(msg.path, msg.data); }
      catch (err) { console.warn('could not save', msg.path, err); Atomics.store(requestCtrl, CTRL.SAVE_ERROR, 1);
        $('notice-text').textContent = tr('Deze browser kon je voortgang niet bewaren. Maak ruimte vrij in de browseropslag voordat je verder speelt.'); $('notice').hidden = false; }
      finally { Atomics.store(requestCtrl, CTRL.SAVED, msg.serial); Atomics.notify(requestCtrl, CTRL.SAVED); }
      break;
    }
    case 'messagebox': messageBox(msg); break;
    case 'dialog': showGameDialog(msg); break;
    case 'print': printPage(msg); break;
    case 'help': showHelp(); break;
    case 'notice': $('notice-text').textContent = msg.message; $('notice').hidden = false; break;
    case 'beep': break;
    case 'exit':
      setCutscene(null);
      stopAudio();
      running = false;
      endMouseSession();
      $('start').hidden = false;
      $('play').disabled = $('language').disabled = false;
      releaseWorkerURL();
      $('play').textContent = tr('Opnieuw spelen');
      statusEl.textContent = tr('Het spel is afgesloten.');
      worker.terminate(); worker = null;
      break;
    case 'crash':
      setCutscene(null);
      stopAudio();
      running = false;
      endMouseSession();
      console.error('[game] crash', msg.message, msg.stack);
      $('start').hidden = false;
      $('play').disabled = $('language').disabled = false;
      releaseWorkerURL();
      $('play').textContent = tr('Opnieuw starten');
      statusEl.textContent = tr('Het spel is gestopt.') + ' ' + msg.message;
      window.__crash = msg;
      if (worker) { worker.terminate(); worker = null; }
      break;
    default: break;
  }
}
const gameLog = [];

async function startGame(event) {
  setCutscene(null);
  lastSkipResult = null;
  $('play').disabled = $('language').disabled = true;
  stopAudio(); pendingInputs.length = 0; paused = userPaused = false;
  mouseSession = event.isTrusted && usesMouse(event);
  setControls(null);
  ride.setTouch(!mouseSession);
  pointerPos = { x: SW >> 1, y: SH >> 1 };
  requestMouse(); // Play supplies the gesture before any asynchronous loading.
  audioStats.submits = audioStats.seconds = audioStats.resets = 0;
  ensureAudio();
  ctrl = new Int32Array(new SharedArrayBuffer(64 * 4));
  downloads = createDownloads({ctrl,notify:showDownload});
  await prepareDirectSound();
  statusEl.textContent = tr('Spel starten…');
  syncRideMode();
  ring = new Int32Array(new SharedArrayBuffer(RING * REC * 4));
  pixels = new Uint8Array(new SharedArrayBuffer(SW * SH));
  palette = new Uint32Array(new SharedArrayBuffer(256 * 4));
  lastFrame = -1;
  const manifest = await downloads.json(baseUrl + 'game/files' + suffix + '.json', {
    validate: data => Array.isArray(data?.files) && (!data.edition || data.edition === edition),
  });
  await storage.migrateLegacy(LS.file);
  const saved = await storage.files();
  workerURL = await downloads.script(new URL('./worker.js', import.meta.url));
  worker = new Worker(workerURL, { type: 'module' });
  worker.onmessage = onWorkerMessage;
  worker.onerror = (e) => { releaseWorkerURL(); $('language').disabled = false; running = false; endMouseSession(); statusEl.textContent = tr('Starten mislukt.') + ' ' + (e.message || e); $('start').hidden = false; $('play').disabled = false; };
  worker.postMessage({ t: 'start', ctrl: ctrl.buffer, ring: ring.buffer, pixels: pixels.buffer, palette: palette.buffer, baseUrl, manifest, settings: loadJson(LS.store, []), saved, debug: params.has('debug') });
}

// --- toolbar and panels -----------------------------------------------------------------
function toggleSettings(force) {
  const el = $('settings');
  el.hidden = force === undefined ? !el.hidden : !force;
  if (!el.hidden) { cancelInput(); $('help').hidden = true; }
}
async function showHelp() {
  cancelInput();
  $('settings').hidden = true;
  if (!$('help-text').dataset.loaded) {
    try {
      $('help-text').textContent = await downloads.text(baseUrl + 'game/help' + suffix + '.txt', {optional:true});
      $('help-text').dataset.loaded = '1';
    } catch { $('help-text').textContent = tr('Laden mislukt. Probeer het opnieuw.'); }
  }
  $('help').hidden = false;
}
function syncControls() {
  $('s-res').value = ui.res; $('s-scale').value = ui.scale; $('o-scale').textContent = ui.scale + '%';
  $('s-smooth').value = ui.smooth; $('s-vol').value = ui.volume; $('o-vol').textContent = ui.volume + '%';
  ride?.updateNameHint();
  $('s-fps').checked = ui.fps;
  $('s-show-skip').checked = ui.showSkip;
  $('s-hover').checked = ui.hover; $('s-pad').value = ui.pad; $('o-pad').textContent = ui.pad + '%';
  $('b-hover').setAttribute('aria-pressed', String(ui.hover));
  applyVolume();
}
$('s-res').addEventListener('change', (e) => { ui.res = e.target.value; saveUi(); layout(); });
$('s-scale').addEventListener('input', (e) => { ui.scale = Number(e.target.value); $('o-scale').textContent = ui.scale + '%'; saveUi(); layout(); });
$('s-smooth').addEventListener('change', (e) => { ui.smooth = e.target.value; saveUi(); needRedraw = true; });
$('s-vol').addEventListener('input', (e) => { ui.volume = Number(e.target.value); $('o-vol').textContent = ui.volume + '%'; ui.mute = false; saveUi(); applyVolume(); });
$('s-fps').addEventListener('change', e => { ui.fps = e.target.checked; saveUi(); });
$('s-show-skip').addEventListener('change', e => {
  ui.showSkip = e.target.checked;
  saveUi();
  syncSkipVisibility();
});
$('s-hover').addEventListener('change', (e) => { ui.hover = e.target.checked; saveUi(); syncControls(); });
$('s-pad').addEventListener('input', (e) => { ui.pad = Number(e.target.value); $('o-pad').textContent = ui.pad + '%'; saveUi(); });
$('s-close').addEventListener('click', () => toggleSettings(false));
$('s-help').addEventListener('click', showHelp);
$('help-close').addEventListener('click', () => { $('help').hidden = true; });
$('s-reset').addEventListener('click', async () => {
  if (!confirm(tr('Alle opgeslagen voortgang van Barbie Paardrijclub in deze browser wissen? Download eerst een kopie als je die wilt bewaren.'))) return;
  if (worker) worker.terminate(); running = false; stopAudio();
  try {
    await storage.replace([]);
    for (const key of Object.keys(localStorage)) if (key.startsWith(LS.file) || key === LS.store) localStorage.removeItem(key);
    location.reload();
  } catch (error) { $('save-status').textContent = tr('Wissen mislukt.') + ' ' + error.message; }
});
const download = (data, name) => {
  const url = URL.createObjectURL(new Blob([data], { type: 'application/json' }));
  const link = document.createElement('a'); link.href = url; link.download = name; link.click();
  setTimeout(() => URL.revokeObjectURL(url), 1000);
};
$('s-export').addEventListener('click', async () => {
  try {
    await storage.migrateLegacy(LS.file);
    download(JSON.stringify({ game: 'barbiepaardrijclub', version: 1, edition,
      files: (await storage.files()).map(([name, bytes]) => [name, b64(bytes)]), settings: loadJson(LS.store, []), ui,
    }), 'barbiepaardrijclub-voortgang' + suffix + '.json');
  } catch (error) { $('save-status').textContent = tr('Downloaden mislukt.') + ' ' + error.message; }
});
$('s-import').addEventListener('click', () => $('save-file').click());
$('save-file').addEventListener('change', async (event) => {
  const file = event.target.files[0]; if (!file) return;
  try {
    if (file.size > 256 * 1024 * 1024) throw new Error(tr('Dit bestand is te groot.'));
    const value = JSON.parse(await file.text());
    if (value.game !== 'barbiepaardrijclub' || value.version !== 1 || (value.edition ?? 'nl') !== edition || !Array.isArray(value.files) || !Array.isArray(value.settings)) throw new Error(tr('Geen geldig voortgangsbestand voor dit spel.'));
    for (const pair of value.files) {
      if (!Array.isArray(pair) || pair.length !== 2 || typeof pair[0] !== 'string' || typeof pair[1] !== 'string' ||
          !/^C:\\GAMES\\BARBIEPAARDRIJCLUB\\/i.test(pair[0]) || pair[0].includes('..')) throw new Error(tr('Ongeldig opgeslagen bestand.'));
      atob(pair[1]);
    }
    if (!value.settings.every((pair) => Array.isArray(pair) && pair.length === 2 && pair.every((item) => typeof item === 'string'))) throw new Error(tr('Ongeldige spelinstellingen.'));
    if (!confirm(tr('De opgeslagen voortgang vervangen door deze kopie? De pagina wordt daarna herladen.'))) return;
    const imported = value.files.map(([name, data]) => [name, Uint8Array.from(atob(data), (ch) => ch.charCodeAt(0))]);
    const oldSettings = localStorage.getItem(LS.store);
    if (worker) worker.terminate(); running = false; stopAudio(); setCutscene(null);
    try {
      localStorage.setItem(LS.store, JSON.stringify(value.settings));
      // Clear and replacement commit atomically; quota failure preserves old files.
      await storage.replace(imported);
      for (const key of Object.keys(localStorage)) if (key.startsWith(LS.file)) localStorage.removeItem(key);
    } catch (error) {
      if (oldSettings !== null) localStorage.setItem(LS.store, oldSettings); else localStorage.removeItem(LS.store);
      throw error;
    }
    location.reload();
  } catch (error) { $('save-status').textContent = tr('Terugzetten mislukt.') + ' ' + error.message; }
  event.target.value = '';
});
$('b-text').addEventListener('click', () => { toggleSettings(false); $('help').hidden = true; ride.openTextEntry(); });
$('b-settings').addEventListener('click', () => toggleSettings());
$('notice-close').addEventListener('click', () => { $('notice').hidden = true; });
$('b-mute').addEventListener('click', () => { ui.mute = !ui.mute; saveUi(); ensureAudio(); applyVolume(); });
$('b-hover').addEventListener('click', () => { ui.hover = !ui.hover; saveUi(); syncControls(); });
$('b-full').addEventListener('click', () => {
  const el = document.documentElement;
  if (document.fullscreenElement || document.webkitFullscreenElement) (document.exitFullscreen || document.webkitExitFullscreen).call(document);
  else if (el.requestFullscreen) el.requestFullscreen({ navigationUI: 'hide' }).catch(() => {});
  else if (el.webkitRequestFullscreen) el.webkitRequestFullscreen();
});
$('play').addEventListener('click', e => startGame(e).catch((error) => {
  endMouseSession();
  releaseWorkerURL(); $('language').disabled = false; directSoundReady = null;
  $('play').disabled = false; statusEl.textContent = tr('Starten mislukt.') + ' ' + error.message;
}));
new ResizeObserver(layout).observe(stage);
window.addEventListener('orientationchange', layout);
if (window.matchMedia) {
  // device pixel ratio changes (zoom, moving between monitors)
  const watch = () => { const mq = matchMedia(`(resolution: ${window.devicePixelRatio}dppx)`); mq.addEventListener('change', () => { layout(); watch(); }, { once: true }); };
  watch();
}
window.addEventListener('beforeunload', () => { if (worker) worker.terminate(); });

// measurement hook for tools/measure.mjs: presentation-loop frame times over a window
window.__perf = {
  start() { perf.samples = []; perf.draws = []; perf.nativeUpdates = []; perf.nativeFrames = []; perf.lastT = 0; perf.started = performance.now(); perf.recording = true; },
  stop() { perf.recording = false; return { durationMs: performance.now() - perf.started,
    animationFrameIntervalsMs: perf.samples.slice(), drawTimesMs: perf.draws.slice(), nativeUpdateTimesMs: perf.nativeUpdates.slice(), nativeFrameCounters: perf.nativeFrames.slice() }; },
  info: () => ({ canvas: [canvas.width, canvas.height], scene, dpr: window.devicePixelRatio, ui: { ...ui } }),
};
window.__game = { pushInput, log: gameLog, requestClose() {
  userPaused = false; setPaused(false); cancelInput(); pushInput(7);
}, state: () => ({ running, paused, controls, edition,
    memory: ctrl && params.has('debug') ? { free: Atomics.load(ctrl,24), peak: Atomics.load(ctrl,25),
      capacity: Atomics.load(ctrl,26), cache: Atomics.load(ctrl,27),
      releasedPalettes: Atomics.load(ctrl,28) } : null,
    cutscene: cutsceneSkip?.state(), lastSkipResult, frame: ctrl ? Atomics.load(ctrl, CTRL.FRAME) : 0, audio: { ...audioStats, context: actx ? actx.state : 'none', time: actx ? actx.currentTime : 0,
  devices: [...devices.entries()].map(([handle,device])=>({handle,sources:device.sources.size,queuedSeconds:Math.max(0,device.next-(actx?.currentTime||0))})),
  directSound: [...directSoundDevices.entries()].map(([handle,{control,format}])=>({handle,format,status:ringStatus(control),cursor:ringCursor(control),
    renderedFrames:Atomics.load(control,AUDIO_RING.RENDERED_FRAMES)>>>0,snapshotRetries:Atomics.load(control,AUDIO_RING.SNAPSHOT_RETRIES)>>>0,
    ends:Atomics.load(control,AUDIO_RING.END_COUNT)>>>0,error:Atomics.load(control,AUDIO_RING.ERROR)})) } }) };
if (params.has('debug')) window.__audioCapture = {
  start() {
    if (audioCapture) throw new Error('An audio capture is already running');
    ensureAudio();
    const destination=actx.createMediaStreamDestination();
    master.connect(destination);
    const recorder=new MediaRecorder(destination.stream,{mimeType:'audio/webm;codecs=opus',audioBitsPerSecond:192000});
    const chunks=[],events=[];
    recorder.ondataavailable=e=>{if(e.data.size)chunks.push(e.data);};
    audioCapture={destination,recorder,chunks,events,started:performance.now()};
    recorder.start(250); audioMark('capture-start');
  },
  mark: audioMark,
  async stop() {
    const capture=audioCapture;
    if (!capture) throw new Error('No audio capture is running');
    audioMark('capture-stop'); audioCapture=null;
    await new Promise(resolve=>{capture.recorder.onstop=resolve;capture.recorder.stop();});
    master.disconnect(capture.destination);
    for(const track of capture.destination.stream.getTracks())track.stop();
    return {mimeType:capture.recorder.mimeType,events:capture.events,
      base64:b64(new Uint8Array(await new Blob(capture.chunks).arrayBuffer()))};
  },
};

cutsceneSkip = createCutsceneSkip({
  canvas, showButton: showSkipButton,
  onSkip: (token) => { lastSkipResult = null; pushInput(9, token); },
  onConsume: () => { if (blockingScene(nativeCutscene)) releaseGameInput(); },
  isEditingName: () => controls?.kind === 'signin' && controls.focused,
  isEnabled: () => running && !paused && !waiting && !document.hidden && !ride?.textEntryOpen &&
    $('settings').hidden && $('help').hidden && $('dialog').hidden && $('notice').hidden,
});
ride = createRideControls({ pushInput, canvas, settings: ui, saveSettings: saveUi,
  isRunning: () => running && !paused && !blockingScene(nativeCutscene) && $('settings').hidden && $('help').hidden && $('dialog').hidden,
  onModeChange: () => { cancelInput(); syncRideMode(); },
  onTextEntryChange: (open) => { if (open) { toggleSettings(false); $('help').hidden = true; } syncPanelCapture(); } });
stage.append(ride.element);
$('settings').insertBefore(ride.settingsElement, $('s-info'));
localizePage();
const chooser = stableChooser($('language'), $('play'), $('pick'), ui);
syncControls();
layout();
requestAnimationFrame(tick);

// Explicitly enabled by the isolated browser audio fixture; normal UI never uses this.
if (params.has('audio-test')) window.__audioTest = { submit: onAudio, ensure: ensureAudio,
  prepareDirectSound, directSoundMessage,
  audioClock: () => ({sampleRate:actx?.sampleRate,currentTime:actx?.currentTime}),
  get directSoundNode() { return directSoundNode; },
};

// The game's own server supplies isolation headers. No service worker controls other games.
if (isolated) { $('play').disabled = false; $('play').textContent = tr('Spelen'); }
else {
  $('play').textContent = tr('Kan niet starten');
  statusEl.textContent = tr('Deze browser kan de game hier niet starten. Open de beveiligde gamepagina opnieuw.');
}
