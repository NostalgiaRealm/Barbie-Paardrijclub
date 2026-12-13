// Execute original completion callbacks, an original movie owner's finish tick,
// its original destructor and original SmackClose. No minigame is played and all
// persistence stays in this disposable in-memory game instance.
import fs from 'node:fs';
import path from 'node:path';
import assert from 'node:assert/strict';
import { createHash } from 'node:crypto';
import { root, game, m, host, platform, smack, exp, time } from '../audio/native-harness.mjs';
import { gameFiles } from '../game-files.mjs';
import { RangeReader } from '../../source/host/vfs.js';
const report = { checks: [], native: [], scope: 'Original startup logos; controlled foreground movie fixtures, original completion/owner cleanup, no gameplay progression or existing saves.' };
const opened = [];
for (const f of gameFiles()) {
  const fd = fs.openSync(f.source, 'r'); opened.push(fd);
  game.vfs.mount(f.path, f.size, new RangeReader(f.size, (offset, size) => {
    const b = Buffer.alloc(size); fs.readSync(fd, b, 0, size, offset); return new Uint8Array(b);
  }));
}
const word = p => m.u32[p >>> 2], put = (p, n) => { m.u32[p >>> 2] = n; };
const str = s => { const p = host.heap.alloc(s.length + 1, true); m.writeCStr(p, s); return p; };
let app, auditStack;
function native(address, args = [], ecx = 0) {
  auditStack ||= host.heap.alloc(512 * 1024, true);
  const esp = m.esp, tib = m.layout.TIB_BASE, saved = m.u8.slice(tib, tib + 64);
  m.esp = auditStack + 512 * 1024 - 16;
  put(tib, 0xffffffff); put(tib + 4, auditStack + 512 * 1024); put(tib + 8, auditStack);
  try { return m.withNativeContext(() => m.call(address, args, ecx)); }
  finally { m.u8.set(saved, tib); m.esp = esp; }
}
class StartupPause extends Error {}
let active = null;
const starts = new Map(), logoRequests = [];
platform.cutsceneChanged = state => { active = state; if (state) starts.set(state.token, time()); };
platform.input.poll = () => {
  if (active?.kind === 'cutscene' && time() - starts.get(active.token) >= 2100) {
    const token = active.token; logoRequests.push({ ...active, at: time() });
    active = null; return [{ type: 'skip', token }];
  }
  return null;
};
const waits = {};
for (const key of ['sleep', 'waitForInput', 'idle']) {
  waits[key] = platform[key];
  platform[key] = (...args) => {
    waits[key](...args);
    app = word(0x80a36c);
    if (app && [0x7f37c4, 0x7f3508].includes(word(word(app + 0xec)))) throw new StartupPause();
    if (time() > 25000) throw new Error('Startup did not reach the first menu');
  };
}
try {
  try { game.run(); throw new Error('Unexpected normal startup exit'); }
  catch (e) { if (!(e instanceof StartupPause)) throw e; }
  for (const key of Object.keys(waits)) platform[key] = waits[key];
  platform.input.poll = () => null;
  assert.deepEqual(logoRequests.map(x => x.name), ['Mattel', 'Human Code', 'Barbie Software']);
  report.logos = logoRequests; report.checks.push('All three real startup logos accept their own hold token and reach the original first menu');
  const realScene = word(app + 0xec);
  const owner = host.heap.alloc(0x800, true);
  put(owner, 0x7f0eb8); put(owner + 0x90, app); put(owner + 0x94, word(realScene + 0x94)); put(owner + 0x1b8, app);
  const movie = native(0x7dd9eb, [0x124]);
  assert(movie); m.u8.fill(0, movie, movie + 0x124);
  native(0x450300, [owner], movie);
  const moviePath = str('smk\\BellMH1.smk');
  assert.equal(native(word(word(movie) + 0xa0), [moviePath, 0, 0, 0, 1, 0, 1], movie), 1);
  put(movie + 0xf0, 0); put(owner + 0x1cc, movie); put(app + 0xec, owner);
  const decoder = word(movie + 0xe0), frameCount = word(decoder + 12);
  assert(frameCount > 4);
  // Decode actual source frames and begin the original Miles movie soundtrack.
  const smk = (name, args) => native(exp(smack, name), args);
  for (let i = 0; i < 4; i++) {
    while (smk('_SmackWait@4', [decoder])) host.sleep(1);
    smk('_SmackDoFrame@4', [decoder]); smk('_SmackNextFrame@4', [decoder]);
  }
  const state = host.cutscene.poll(); assert.equal(state?.kind, 'video');
  assert.equal(host.cutscene.request(state.token + 1), false, 'Stale request rejected');
  put(movie + 0xf4, 1); assert.equal(host.cutscene.poll(), null, 'Looping background rejected');
  put(movie + 0xf4, 0);
  const next = host.cutscene.poll(); assert.notEqual(next.token, state.token, 'Restart requires a new hold');
  assert.equal(host.cutscene.request(state.token), false);
  // Wrap and forward the original global observer dispatcher. The original
  //004488b0 callback and original dispatcher execute; this only records ordering.
  const dispatcher = word(0x80a304), dispatchVtable = word(dispatcher), dispatch = word(dispatchVtable + 4);
  const auditVtable = host.heap.alloc(64, true); m.u8.set(m.u8.subarray(dispatchVtable, dispatchVtable + 64), auditVtable);
  const observed = [];
  put(auditVtable + 4, m.makeThunk('skip-test-forward-native-event', 8, (esp, ecx) => {
    const event = word(esp + 4), payload = word(esp + 8);
    if (event === 0x6b) observed.push({ event, file: m.cstr(word(payload + 4)), finished: word(movie + 0xf8) });
    return m.call(dispatch, [event, payload], ecx);
  }));
  put(dispatcher, auditVtable);
  const closeAddress = exp(smack, '_SmackClose@4');
  const closeIat = Object.entries(m.meta.nativeIat).find(([, target]) => target === closeAddress);
  assert(closeIat); const closeSlot = Number(closeIat[0]), oldClose = word(closeSlot); let closes = 0;
  put(closeSlot, m.makeThunk('skip-test-forward-original-SmackClose', 4, esp => {
    const handle = word(esp + 4); if (handle === decoder) closes++;
    return m.call(closeAddress, [handle]);
  }));
  assert.equal(host.cutscene.request(next.token), true);
  assert.deepEqual(observed, [{ event: 0x6b, file: 'BellMH1.smk', finished: 0 }]);
  assert.equal(word(movie + 0xf8), 1); assert.equal(closes, 0, 'Request never destructs inside the input stack');
  assert.equal(host.cutscene.request(next.token), false, 'Completion cannot be replayed');
  native(0x40ba60, [], owner + 0xc);
  assert.equal(word(owner + 0x1cc), 0, 'Original Bell owner drops its finished movie');
  assert.equal(m.u16[(owner + 0xc4) >>> 1], 1, 'Original owner restores input');
  assert.equal(closes, 1, 'Original owner/destructor closes original Smacker exactly once');
  assert.equal(observed.length, 1, 'Original completion only delivered once');
  put(closeSlot, oldClose); put(dispatcher, dispatchVtable); put(app + 0xec, realScene);
  report.native.push({ owner: '0040ba60', completion: '004488b0', destructor: '00450430', frameSkippedAt: 4, totalFrames: frameCount, events: observed, closes });
  report.checks.push('Real movie decoding, stable-token rejection, loop rejection, original completion event before finished flag, original owner/destructor/SmackClose and input restoration');
  // Native fullscreen path: the real OpenDoor decoder, its original owner tick
  // and its original destructor. Only the scene-transition recipient is a
  // witness here; unlike Bell, OpenDoor requests another scene rather than
  // dropping its own movie from its tick.
  const full = native(0x7dd9eb, [0x114]);
  native(0x41a310, [12, 1], full);
  assert.equal(native(word(word(full) + 0xa4), [str('D:\\Resources\\smk\\OpenDoor.smk'), 1], full), 1);
  m.u16[(full + 0xec) >>> 1] = 0; m.u16[(full + 0xea) >>> 1] = 0;
  put(owner, 0x7f33fc); put(owner + 0x1c0, full); put(app + 0xec, owner);
  const fullDecoder = word(full + 0xdc);
  smk('_SmackDoFrame@4', [fullDecoder]); smk('_SmackNextFrame@4', [fullDecoder]);
  const fullState = host.cutscene.poll(); assert(fullState);
  let fullCloses = 0;
  put(closeSlot, m.makeThunk('skip-test-fullscreen-SmackClose', 4, esp => {
    const handle = word(esp + 4); if (handle === fullDecoder) fullCloses++;
    return m.call(closeAddress, [handle]);
  }));
  assert.equal(host.cutscene.request(fullState.token), true); assert.equal(fullCloses, 0);
  const appVtable = word(app), transitionSlot = appVtable + 0x44, transition = word(transitionSlot), destinations = [];
  put(transitionSlot, m.makeThunk('skip-test-fullscreen-transition-witness', 8, esp => {
    destinations.push({ scene: m.cstr(word(esp + 4)), flag: word(esp + 8) }); return 0;
  }));
  native(0x421330, [], owner + 0xc);
  put(transitionSlot, transition);
  assert.deepEqual(destinations, [{ scene: 'carousel', flag: 1 }]);
  native(word(word(full)), [1], full);
  assert.equal(fullCloses, 1, 'Original fullscreen destructor closes its original decoder once');
  put(closeSlot, oldClose); put(app + 0xec, realScene);
  report.native.push({ owner: '00421330', destructor: '0041a510', destinations, closes: fullCloses, transitionRecipient: 'test witness; original destructor executed separately' });
  report.checks.push('Real fullscreen OpenDoor decoder, original finish-owner destination and original fullscreen destructor/SmackClose');
  // All other movie owners use the same two evidenced completion contracts;
  // exercise their classifier with controlled original-layout fixtures.
  const classes = [
    [0x7f204c, 0x1c4, 'Intro.smk'], [0x7f1550, 0x1c0, 'MHP.smk'],
    [0x7f12a4, 0x1f8, 'Carousel.smk'], [0x7f12a4, 0x1f8, 'OpenDoor.smk'],
    ...[0x7f0780, 0x7f0990, 0x7f0a98, 0x7f0ca8, 0x7f0ba0, 0x7f0888, 0x7f0db0].map(v => [v, 0x780, 'DrinkPal.smk']),
  ];
  const fakeMovie = host.heap.alloc(0x124, true), fakeDecoder = host.heap.alloc(0x390, true), filename = str('D:\\Resources\\smk\\Intro.smk');
  put(fakeMovie, 0x7f45f0); put(fakeMovie + 0xe0, fakeDecoder); put(fakeMovie + 0xe4, filename); put(fakeMovie + 0xec, 1);
  put(fakeDecoder + 4, 640); put(fakeDecoder + 8, 480); put(fakeDecoder + 12, 20);
  put(app + 0xec, owner);
  for (const [vtable, offset, file] of classes) {
    put(owner, vtable); put(owner + offset, fakeMovie); m.writeCStr(filename, file);
    assert(host.cutscene.poll(), 'Foreground class ' + file + ' ' + vtable.toString(16));
    m.writeCStr(filename, 'TrailBack.smk'); assert.equal(host.cutscene.poll(), null);
  }
  for (const [vtable, offset] of [[0x7f33fc, 0x1c0], [0x7f39d4, 0x268]]) {
    put(owner, vtable); put(owner + offset, fakeMovie); put(owner + 0x290, 1);
    put(fakeMovie, 0x7f1d54); put(fakeMovie + 0xdc, fakeDecoder);
    m.u16[(fakeMovie + 0xe8) >>> 1] = 1; m.u16[(fakeMovie + 0xea) >>> 1] = 0; put(fakeMovie + 0xec, 0);
    const state = host.cutscene.poll(); assert(state);
    assert.equal(host.cutscene.request(state.token), true);
    assert.equal(m.u16[(fakeMovie + 0xee) >>> 1], 1); assert.equal(host.cutscene.poll(), null);
  }
  put(app + 0xec, realScene);
  report.checks.push('Remaining exact foreground class/filename mappings and fullscreen finite completion; gameplay decoder names rejected');
  // A tap can arrive while 0044b3c0 is still entering the courtyard. Exercise
  // the original yard receiver against a controlled active Intro script.
  const yard = host.heap.alloc(0x208, true), script = host.heap.alloc(0x70, true);
  const tree = host.heap.alloc(24, true), entry = host.heap.alloc(24, true);
  const oldTree = word(0x80a2e8), oldIntro = word(0x806020), pending = (app + 0xf8) >>> 1;
  const oldPending = m.u16[pending], yardDestinations = [];
  put(yard, 0x7f42bc); put(yard + 0x90, app); put(yard + 0x1b8, app);
  put(script, 0x7f4920); put(script + 0x20, yard); put(script + 0x24, app); put(script + 0x34, 1);
  put(tree + 4, entry); put(entry + 16, str('Intro')); put(entry + 20, script);
  put(0x80a2e8, tree); put(0x806020, 1); put(app + 0xec, yard);
  put(transitionSlot, m.makeThunk('skip-test-yard-destination', 8, esp => {
    yardDestinations.push(m.cstr(word(esp + 4))); return 0;
  }));
  m.u16[pending] = 1;
  host.cutscene.pump(host.cutscene.poll().token);
  host.cutscene.pump();
  assert.deepEqual(yardDestinations, [], 'an early tap waits for the current transition to finish');
  m.u16[pending] = 0;
  host.cutscene.pump(); host.cutscene.pump();
  assert.deepEqual(yardDestinations, ['stable'], 'the original yard callback runs once after activation');
  put(transitionSlot, transition); put(app + 0xec, realScene); m.u16[pending] = oldPending;
  put(0x80a2e8, oldTree); put(0x806020, oldIntro); host.cutscene.poll();
  report.checks.push('A tap during yard activation reaches the original stable transition once');
  // Actual credits constructor and authored script. Observe its final exit slot
  // so this fixture can assert ScriptEnded without shutting down the test runner.
  const creditsName = str('credits'), prefix = str('D:\\Resources\\'), archiveName = str('credits.omt');
  assert(native(0x44d400, [prefix, archiveName, 0, 0], app));
  const creditsScene = native(0x7dd9eb, [0x1c8]);
  native(0x410e90, [app, creditsName], creditsScene);
  put(app + 0xec, creditsScene);
  const creditsState = host.cutscene.poll(); assert.equal(creditsState?.name, 'Aftiteling');
  let creditsEnded = 0;
  const exitSlot = 0x7f13d0 + 0xcc, oldExit = word(exitSlot);
  put(exitSlot, m.makeThunk('skip-test-credits-exit-witness', 0, () => { creditsEnded++; return 0; }));
  assert.equal(host.cutscene.request(creditsState.token), true);
  assert.equal(host.cutscene.poll(), null, 'Accepted script stays hidden while its normal completion is pending');
  for (let i = 0; i < 30 && !creditsEnded; i++) { host.sleep(20); native(0x448800, [], creditsScene + 0xc); }
  assert.equal(creditsEnded, 1, 'Original credits script reaches ScriptEnded and its exit callback');
  put(exitSlot, oldExit); put(app + 0xec, realScene);
  report.native.push({ script: 'credits', request: '00411090', ended: '004110e0', exitCallbacks: creditsEnded });
  report.checks.push('Original credits constructor, native Escape handler, authored done loop, ScriptEnded and exactly one exit callback');
  // Construct the original first-visit tackroom in this disposable instance;
  // its shipped toolbar audio is absent, so the native fallback voice chain is
  // exercised. No campaign activity is played and no saved file is imported.
  assert(native(0x44d400, [prefix, str('tackroom.omt'), 0, 0], app));
  put(app + 0x280, 0);
  const tack = native(0x7dd9eb, [0x2a0]);
  native(0x42c170, [app, str('tackroom')], tack); put(app + 0xec, tack);
  const tourState = host.cutscene.poll(); assert.equal(tourState?.name, 'Uitleg van de zadelkamer');
  const ambient = native(0x44c740, [str('stableamb2')], app), ambientSample = word(ambient + 0x1c);
  assert(ambient && ambientSample && (word(ambient + 0x28) & 1), 'Original room ambience is playing');
  const visits = word(app + 0x3a4), tourEnds = [], audioWitness = 0x7f39d4 + 0x80, realAudioEnd = word(audioWitness);
  put(audioWitness, m.makeThunk('skip-test-forward-tour-completion', 8, (esp, ecx) => {
    const name = m.cstr(word(esp + 4)); tourEnds.push(name);
    assert(tourEnds.length < 40, 'Tour successor chain must remain finite');
    return m.call(realAudioEnd, [word(esp + 4), word(esp + 8)], ecx);
  }));
  assert.equal(host.cutscene.request(tourState.token), true);
  put(audioWitness, realAudioEnd);
  assert.equal(word(0x80a0cc), 0, 'Original DB9059 completion unblocks tackroom');
  assert.equal(word(app + 0x3a4), visits, 'Skipping does not add a visit');
  assert(tourEnds.some(x => x.toLowerCase() === 'db9059'));
  assert.equal(word(tack + 0x160), 1200);
  assert.equal(m.f32[(tack + 0x158) >>> 2], 0); assert.equal(m.f32[(tack + 0x15c) >>> 2], 0);
  assert.equal(native(0x446bf0, [str('toolbartour')]), 0, 'Original deferred removal unregisters the tour overlay');
  for (const name of ['tbMapIn', 'tbQuitIn']) {
    const object = native(0x446bf0, [str(name)]); assert(object); assert.equal(word(object + 0xd8), 0, name + ' final sequence');
  }
  const queue = word(app + 0x50 + 14 * 8);
  for (let node = word(queue), limit = 0; node !== queue; node = word(node)) {
    assert(++limit < 40); const sound = word(word(node + 8) + 8); assert(word(sound + 0x28) & 8, 'All tour voices stopped');
  }
  assert.equal(word(app + 0x54 + 14 * 8), 0, 'Original stopped-record retirement leaves no dialogue queued');
  assert.equal(host.cutscene.poll(), null);
  assert.equal(native(0x44c740, [str('stableamb2')], app), ambient);
  assert.equal(word(ambient + 0x1c), ambientSample); assert(word(ambient + 0x28) & 1, 'Room ambience remains playing');
  report.native.push({ tutorial: 'TackTour fallback', visits, callbacks: tourEnds, blockingFlag: 0, overlayRemoved: true });
  report.checks.push('Actual first-visit tackroom finite native voice-chain drain, original unlock callback, no added visit, restored pan/toolbar and removed overlay');
  // Exercise the authored variant's first 2.5-second silence without substituting
  // an audio asset: start its actual original script directly, as a controlled
  // branch fixture. The original constructor's sound-availability branch is what
  // normally chooses between this script and the previous fallback.
  native(0x44c7a0, [0], app); // Ordinary next-tick retirement of the previous stopped queue.
  native(0x447270, [str('TackTour')], tack); put(0x80a0cc, 1);
  const silentState = host.cutscene.poll(); assert(silentState);
  const silentEnds = [];
  put(audioWitness, m.makeThunk('skip-test-forward-silent-tour-completion', 8, (esp, ecx) => {
    silentEnds.push(m.cstr(word(esp + 4))); assert(silentEnds.length < 40);
    return m.call(realAudioEnd, [word(esp + 4), word(esp + 8)], ecx);
  }));
  const savedCall = m.call, directEnds = [];
  m.call = function(address, args = [], ecx = 0, edx = 0) {
    if (address === 0x42f430 && ecx === tack) directEnds.push(m.cstr(args[0]));
    return savedCall.call(this, address, args, ecx, edx);
  };
  assert.equal(host.cutscene.request(silentState.token), true);
  m.call = savedCall;
  put(audioWitness, realAudioEnd);
  assert.equal(directEnds.filter(x => x.toLowerCase() === 'db9059').length, 1, 'Native final completion runs once even for previously cached ended voices');
  assert.equal(word(0x80a0cc), 0); assert.equal(word(app + 0x3a4), visits);
  assert.equal(native(0x447220, [str('TackTour')]), 0, 'Initial-delay script stopped through original cancellation');
  assert(word(ambient + 0x28) & 1); assert.equal(word(ambient + 0x1c), ambientSample);
  assert.equal(host.cutscene.poll(), null);
  report.native.push({ tutorial: 'TackTour original initial-delay branch', visits, blockingFlag: 0, scriptRunning: false, ambiencePreserved: true, nativeCompletionCalls: directEnds, stoppedVoices: silentEnds });
  report.checks.push('Original TackTour initial-silence cancellation reaches the native final completion chain and preserves ongoing ambience');
  report.status = 'passed';
} catch (error) {
  report.status = 'failed'; report.error = error.stack; report.nativeTarget = m.exports.g_a.value >>> 0;
  process.exitCode = 1; console.error(error.stack);
} finally {
  for (const fd of opened) fs.closeSync(fd);
}
report.timeMs = time();
report.wasmSha256 = createHash('sha256').update(fs.readFileSync(path.join(root, 'public/game/barbie.wasm'))).digest('hex');
const destination = process.env.SKIP_NATIVE_OUT || path.join(root, 'evidence/skip/native.json');
fs.mkdirSync(path.dirname(destination), { recursive: true }); fs.writeFileSync(destination, JSON.stringify(report, null, 2) + '\n');
console.log(JSON.stringify(report, null, 2));
