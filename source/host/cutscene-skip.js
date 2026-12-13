// Explicit, cooperative completion of the original foreground movie owners.
// Offsets and native completion paths are tied to the verified BRC image; see
// docs/skip-native-evidence.md. Never classify a decoder alone as a cutscene.
import { gameMemory, trailClasses } from './game-scene.js';
const MOVIE = 0x7f45f0, FULLSCREEN = 0x7f1d54, TIMER = 0x7f3ac4;
const owners = new Map([
  [0x7f204c, { name: 'Introductie', offset: 0x1c4, files: /^intro\.smk$/i }],
  [0x7f1550, { name: 'Slotfilmpje', offset: 0x1c0, files: /^mhp\.smk$/i }],
  [0x7f0eb8, { name: 'Filmpje', offset: 0x1cc, files: /^(mh7|bellmh[123])\.smk$/i }],
  [0x7f12a4, { name: 'Filmpje', offset: 0x1f8, files: /^(carousel|opendoor)\.smk$/i }],
  [0x7f33fc, { name: 'Deur openen', offset: 0x1c0, fullscreen: true }],
  [0x7f39d4, { name: 'Paard voeren', offset: 0x268, fullscreen: true, feeding: true }],
]);
// These seven trail subclasses share the exact +780 foreground drink owner.
for (const vtable of trailClasses)
  owners.set(vtable, { name: 'Paard laten drinken', offset: 0x780, drinking: true, files: /^drink(pal|wht|pnt|dpl)\.smk$/i });
const logos = new Map([
  [0x7f2288, { name: 'Mattel', offset: 0xcc, callback: 0x40a1a0 }],
  [0x7f068c, { name: 'Barbie Software', offset: 0xcc, callback: 0x40a1a0 }],
  [0x7f1c64, { name: 'Human Code', offset: 0xd4, callback: 0x41a0b0 }],
]);
const scripts = new Map([
  [0x7f42bc, { name: 'Introductie op de binnenplaats', script: 'intro', callback: 0x43db70, yard: true }],
  [0x7f13d0, { name: 'Aftiteling', script: 'credits', callback: 0x411090 }],
]);
const TACK_TOUR = { name: 'Uitleg van de zadelkamer', tour: true };

export function installCutsceneSkip(m, host) {
  const memory = gameMemory(m);
  if (!memory) {
    host.cutscene = { poll: () => null, request: () => false, pump: () => {} };
    return;
  }
  const { loaded, original, valid, word, short } = memory;
  function filename(p) {
    if (!valid(p)) return null;
    let s = '';
    for (let i = 0; i < 512 && valid(p + i, 1); i++) {
      const c = m.u8[p + i];
      if (!c) {
        const offset = s.lastIndexOf('\\') + 1;
        return { name: s.slice(offset), pointer: p + offset };
      }
      s += String.fromCharCode(c);
    }
    return null;
  }
  function activeScript(name, app, scene) {
    // Original00447220/004476e0 read this case-insensitive script-name tree.
    const head = word(loaded(0x80a2e8)), nil = word(loaded(0x80a348));
    if (!valid(head, 24) || !valid(nil)) return 0;
    let node = word(head + 4);
    const visited = new Set();
    while (node !== nil && node !== head && valid(node, 24) && visited.size < 128) {
      if (visited.has(node)) return 0;
      visited.add(node);
      const entry = filename(word(node + 16));
      if (!entry) return 0;
      const key = entry.name.toLowerCase();
      if (key === name) {
        const script = word(node + 20);
        return valid(script, 0x70) && original(word(script)) === 0x7f4920 &&
          short(script + 0x34) === 1 && !short(script + 0x52) && word(script + 0x20) === scene && word(script + 0x24) === app ? script : 0;
      }
      node = word(node + (key < name ? 12 : 8));
    }
    return 0;
  }
  function inspect() {
    if (word(loaded(0x80a300))) return null; // Original application suspension.
    const app = word(loaded(0x80a36c));
    if (!valid(app, 0xf0)) return null;
    const scene = word(app + 0xec), vtable = original(word(scene));
    if (vtable === 0x7f39d4 && word(loaded(0x80a0cc)) && valid(scene, 0x2a0) && word(scene + 0x90) === app && word(scene + 0x1b8) === app) {
      // This native flag gates the whole blocking tour, including the shipped
      // voice-chain fallback when the optional toolbar sound is unavailable.
      return { app, scene, vtable, object: scene, spec: TACK_TOUR, kind: 'cutscene', key: `${scene}:tack-tour` };
    }
    const spec = owners.get(vtable) || logos.get(vtable) || scripts.get(vtable);
    if (!spec || !valid(scene, scripts.has(vtable) ? 0x208 : spec.offset + 4) || word(scene + 0x90) !== app) return null;
    if (scripts.has(vtable)) {
      // Yard shares its class with interactive play; only the original intro
      // flag plus the original input receiver's modal guards authorize skipping.
      if (spec.yard && (!word(loaded(0x806020)) || short(scene + 0x204) || short(scene + 0x19c))) return null;
      const object = activeScript(spec.script, app, scene);
      if (!object || !m.isCode(loaded(spec.callback))) return null;
      return { app, scene, vtable, object, spec, kind: 'cutscene', key: `${scene}:${object}:script:${spec.script}` };
    }
    const object = word(scene + spec.offset);
    if (logos.has(vtable)) {
      if (!valid(object, 0x34) || original(word(object)) !== TIMER || short(object + 0x24) || short(object + 0x26)) return null;
      if (!m.isCode(loaded(spec.callback))) return null;
      return { app, scene, vtable, object, spec, kind: 'cutscene', key: `${scene}:${object}:logo:${word(object + 0x18)}` };
    }
    if (!valid(object, 0x124)) return null;
    if (spec.feeding && !word(scene + 0x290)) return null;
    if (spec.drinking && short(scene + 0x330)) return null;
    const fullscreen = !!spec.fullscreen;
    if (original(word(object)) !== (fullscreen ? FULLSCREEN : MOVIE)) return null;
    if (fullscreen) {
      if (!short(object + 0xe8) || short(object + 0xea) || short(object + 0xec) || short(object + 0xee)) return null;
    } else if (!word(object + 0xec) || word(object + 0xf0) || word(object + 0xf4) || word(object + 0xf8)) return null;
    const decoder = word(object + (fullscreen ? 0xdc : 0xe0));
    if (!valid(decoder, 0x390)) return null;
    const frames = word(decoder + 0xc), frame = word(decoder + 0x374);
    if (frames < 2 || frames > 1000000 || frame >= frames || !word(decoder + 4) || !word(decoder + 8)) return null;
    const file = fullscreen ? null : filename(word(object + 0xe4));
    if (!fullscreen && (!file || !spec.files.test(file.name) || word(word(scene) + 0x84) !== loaded(0x4488b0) || !m.isCode(loaded(0x4488b0)))) return null;
    return { app, scene, vtable, object, decoder, frame, file, spec, kind: 'video', key: `${scene}:${object}:${decoder}:${file?.name || ''}` };
  }
  let sequence = 0, current = null, published = null, completing = false, suppressedKey = null, keyEvent = 0;
  function retireTourVoices(app) {
    // Normal scheduler0044c7a0 retires one stopped head per channel per pass.
    // Retire only while the tutorial channel's head is already stopped; do not
    // leave stopped references in front of the optional final narration branch.
    for (let n = 0; n < 64 && word(app + 0x54 + 14 * 8); n++) {
      const head = word(app + 0x50 + 14 * 8), node = word(head), record = word(node + 8), sound = word(record + 8);
      if (!valid(sound, 0x2c) || (word(sound + 0x28) & 10) !== 10) break;
      m.call(loaded(0x44c7a0), [1], app);
    }
  }
  function poll() {
    // This method is safe at asynchronous host checkpoints: it only reads guest
    // memory. Native mutation happens exclusively in request(), at the input pump.
    if (completing) return published;
    const found = inspect();
    if (!found || found.key === suppressedKey) {
      if (!found) suppressedKey = null;
      current = null;
      if (published) { published = null; host.cutsceneChanged?.(null); }
      return null;
    }
    if (!current || current.key !== found.key || (found.frame !== undefined && found.frame < current.frame)) {
      sequence = sequence % 0x7fffffff + 1;
      current = { ...found, token: sequence };
      published = { token: sequence, kind: found.kind, name: found.spec.name };
      host.cutsceneChanged?.(published);
    } else current = { ...found, token: current.token };
    return published;
  }
  function request(token) {
    poll();
    if (!current || !Number.isInteger(token) || token !== current.token || completing) return false;
    const selected = current;
    // Re-read at the native safe point. A delayed request never completes the
    // following movie, even if a scene transition happened while the key was held.
    const fresh = inspect();
    if (!fresh || fresh.key !== selected.key) return false;
    completing = true;
    try {
      m.withNativeContext(() => {
        const { object, scene, spec } = fresh;
        if (spec.tour) {
          m.call(loaded(0x447590), [loaded(0x804398)], scene); // Stop only TackTour.
          // The original stop walks the channel's live queue. Original tour
          // SoundEnded handlers append the finite successors before its sentinel,
          // so they are stopped/completed in that same pass, including DB9059.
          m.call(loaded(0x41d3a0), [], scene);
          retireTourVoices(fresh.app);
          if (word(loaded(0x80a0cc))) {
            // The first scripted delay can precede any voice. Enter the original
            // final narration-completion branch, then drain its four successors.
            m.call(loaded(0x42f430), [loaded(0x804420)], scene);
            m.call(loaded(0x41d3a0), [], scene);
            retireTourVoices(fresh.app);
          }
          // Cached voices can already carry the native "completion delivered"
          // flag. Once their queue is empty, deliver the tour's original final
          // completion branch if it has not unlocked the room in this request.
          if (word(loaded(0x80a0cc)) && !word(fresh.app + 0x54 + 14 * 8))
            m.call(loaded(0x42f430), [loaded(0x8043b0)], scene);
          // DB9002's completion can create this overlay during the drain.
          // Remove it afterwards through the same original deferred removal API
          // as the authored script, then normalize the final map highlight.
          m.call(loaded(0x446c80), [loaded(0x8043a4)]);
          const map = m.call(loaded(0x446bf0), [loaded(0x8014b4)]);
          if (valid(map, 0xc8)) {
            const animation = word(map + 0xc4), select = word(word(animation) + 4);
            if (valid(animation) && m.isCode(select)) m.call(select, [0, 1], animation);
          }
        } else if (scripts.has(fresh.vtable)) {
          if (spec.yard) {
            // The original intro-only toolbar/back path selects stable. Its
            // scene destructor cancels Intro and its audio through native code.
            m.call(loaded(spec.callback), [0x32c9, 0], scene + 0x18);
          } else {
            // Original Escape handling sets credits.done; the authored script
            // reaches its own end and emits its ordinary ScriptEnded callback.
            keyEvent ||= m.lowAlloc(16);
            m.u8.fill(0, keyEvent, keyEvent + 16);
            m.view.setUint32(keyEvent + 8, 1, true);
            m.call(loaded(spec.callback), [keyEvent], scene);
          }
        } else if (fresh.kind === 'cutscene') {
          // The original timer-expiry receiver pauses its timer and requests the
          // next authored scene. Its owner performs all original destruction.
          m.call(loaded(spec.callback), [0x32e6, 0], scene + 0x18);
        } else if (spec.fullscreen) {
          m.view.setUint16(object + 0xea, 1, true);
          m.view.setUint16(object + 0xee, 1, true);
        } else {
          m.view.setUint32(object + 0xf0, 1, true);
          // Match00450ae0: the original event6b/basename notification precedes
          // the finished flag. Native scripted movie waiters still run normally.
          m.call(loaded(0x4488b0), [fresh.file.pointer], scene);
          if (word(fresh.app + 0xec) === scene && word(scene + spec.offset) === object && word(object + 0xe0) === fresh.decoder && original(word(object)) === MOVIE)
            m.view.setUint32(object + 0xf8, 1, true);
        }
      });
      suppressedKey = fresh.key;
    } finally {
      completing = false;
      current = null;
      if (published) { published = null; host.cutsceneChanged?.(null); }
    }
    return true;
  }
  // The yard intro can already be visible during scene initialization.
  // 0044b3c0 clears app+f8 after activation, which would erase an early
  // request to enter the stable. Keep only the token until the next safe
  // input pump. request() revalidates it before running the native callback.
  let pending = null;
  function pump(token = pending) {
    poll();
    if (token === null) return;
    if (current?.token === token && current.spec.yard && short(current.app + 0xf8)) {
      pending = token;
      return;
    }
    if (pending === token) pending = null;
    const accepted = request(token);
    host.cutsceneResult?.({ token, accepted });
  }
  host.cutscene = { poll, request, pump };
  host.addAsyncSource?.({ poll, nextDue: () => Infinity });
}
