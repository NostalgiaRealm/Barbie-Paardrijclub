# Reference notes: audio, input, performance, and hosting

These notes record the other ports as inspected on 13 November 2026, before Barbie's decompilation was complete. For Barbie's selected implementations and test results, see the [audio validation](audio-validation.md), [riding controls](riding-controls.md), [race measurements](performance-validation.md) and [hosting guide](hosting.md).

## Source boundaries

All paths below are relative to `/home/rick/Documents/Rebuilds/`.

| Reference | Maintained inputs | Generated/runtime output |
| --- | --- | --- |
| `RedCat Superkarts/` | `source/`, `tools/`, `tests/`; prepared `public/assets/` | `src/`, root `index.html`, `runtime-manifest.json`, `dist/`. See `docs/runtime-layout.md`; `npm run bundle` refreshes local runtime, `npm run build` produces website. |
| `RedCat Spookkasteel/RCSPOOK_NEW/` | `source/`, runtime CSS under `src/`, prepared `assets/` and `data/` | `src/game.bundle.js`, its map, refreshed root HTML. See `docs/javascript-bundling.md`; `npm run web:refresh`. The old `dist/` is desktop output, not the website staging tree. |
| `KAO the Kangaroo/` | `src/`, `tools/`, `public/`, Vite configuration | Vite `dist/`; `npm run build`. `docs/LLM_GUIDE.md` does not exist in the inspected checkout; README and subsystem documents are the entry points. |
| `Bookworm Dutch/` | `src/`, `scripts/`, `public/assets/`, Vite configuration | Vite `dist/`, packaged `release/`; `npm run build`. |

Do not copy generated bundles as maintained Barbie source. Copying compatible
components later must record exact originating paths, hashes/revision, changes,
and applicable notices.

## Full-game audio checking patterns

The strongest reusable pattern separates four claims: original cue selection,
source/converted asset identity, actual host dispatch, and observed playback.
An inventory or successful browser decode establishes only part of this chain.

### Superkarts

Read `docs/research-menu-audio.md` and `docs/research-powerup-audio.md`.

- `tools/native-menu-audio-fixtures.py`,
  `tools/native-adventure-briefing-audio-fixtures.py`, and
  `tools/native-powerup-sound-flow-fixtures.py` execute controlled original
  instruction paths to derive expected requests independently of port tables.
  Their addresses, banks, game-specific dependencies, and CPU state must not be
  copied into Barbie. This methodology can be reused after Barbie call sites
  and calling conventions are recovered.
- `tools/validate-audio-assets.mjs` uses browser `decodeAudioData`, checks
  positive frames/finite samples, and records hashes, channel count, duration,
  and silence. Its historical report includes intentionally silent source
  files; silence must be judged against original evidence.
- `tests/menu-audio-browser.mjs` records real HTML media `playing` events,
  decoded duration and ready state while driving actual menu controls.
- `tests/powerup-audio-browser.mjs` reaches the real game tick with controlled
  contacts and state, and records the selected source buffer/file, gain, pan,
  loop, pitch, request order, and source-ended queue progression. Negative
  cases include NPC suppression, missing bank names, consumed/held input,
  disabled sound, and unplaced but supported item types.
- `tools/validate-media-audio.mjs` covers media playback startup separately
  from video eligibility, video completion, and audiovisual sync.
- Test-only accelerated playback in those scripts shortens admission/lifecycle
  checks. It cannot validate natural speech timing, pitch, or video sync.

The menu documentation demonstrates why reachable original calls and supplied
assets must be recorded independently: 403 configured entries, 398 supplied
WAVs, five source omissions, and some unreferenced recordings. Do not invent
triggers or substitute similar filenames for missing original requests.

### Spookkasteel

Read `docs/audio-native.md`, `docs/audio-completion-native.md`, and
`docs/audio-media-lifetime.md`, with maintained implementation in
`source/audio.js`.

- Native file/channel/instance gains, logarithmic volume, stereo balance,
  camera listener, occlusion, distance units, and script clamps were recovered
  separately. These formulas are engine-specific and must not become Barbie
  defaults merely because both are games.
- Footsteps illustrate that animation events cannot be assumed to drive
  sound: this runtime uses a separate movement/wobble clock. Independent
  one-shot voices preserve overlapping tails; keyed replacement would truncate
  them. Native evidence decides which policy Barbie needs.
- Distinct logical music modes can select the same file. Preserve mode and
  cursor separately; same-file transitions must not necessarily restart.
- Dialogue progression follows actual media completion rather than an
  estimated subtitle timeout (`source/audio.js`, queue/completion handling).
- `GameAudio.release()` removes callbacks, captures required cursor, pauses,
  disconnects spatial nodes, then removes HTML media `src` and calls `load()`;
  custom buffered voices use their own disposal. Pending loads/play promises
  are guarded against resurrecting released sounds.
- `tests/audio-release-lifetime.test.mjs` and the retained isolated fixture
  under `temp_work/audio-media-lifetime-2026-10-18/` distinguish JS-object
  retention from actual browser-player destruction. All-game transitions can
  use this lifecycle approach without a broad gameplay campaign.

### KAO and Bookworm

- KAO `docs/player-action-audio-validation.md` records logical cue production
  separately from later Web Audio playback: requiring simultaneous logical
  emitter liveness incorrectly rejected a valid delayed playback case.
  `src/audio.js` and `src/game/player-action-audio.js` are relevant source
  references, but their engine gain/animation/physics conventions differ.
- Bookworm `docs/ui-parity.md` shows an evidence-led sound-slot correction and
  explicitly unreferenced tutorial hints. `src/audio.js` has small reusable
  loading-promise caches, generation invalidation for pending effects,
  user-gesture unlock, focus pause/resume, and deterministic music disposal.
  Its menu-loop split, cue names and choice of Ogg/MP3 are game-specific.

For Barbie, preserve original path/member ordering and hashes before conversion;
use original-script/native call-site evidence for expected associations; record
mapping, conversion, and observed playback as separate statuses. Capture actual
selected IDs from dispatch, including rejected/negative cases and completion
callbacks. None of these reference reports validates Barbie audio.

## Input and presentation candidates

- Superkarts `source/input.js` owns independent key/controller/touch sources,
  proportional deadzone handling, per-pointer capture, and release on cancel,
  lost capture, mode changes, resize, focus loss, hidden document, and destroy.
  `InputState.clear()` also clears captured pointers through ownership hooks.
  `docs/research-touch-controls.md` documents real multi-contact checks and
  the secondary-contact click trap: a held primary touch can prevent a browser
  from synthesizing a click on a second finger's button.
- Spookkasteel `source/touch-controls.js` and `docs/touch-controls.md` cover
  per-pointer movement/action independence, safe areas, portrait HUD fit,
  scrollable menus, and clearing input on scene/cutscene changes.
- KAO `src/platform/input.js`, `touch-controls.js`, `settings.js`, `storage.js`,
  and `menu-input.js` offer more modular host infrastructure. Its digital tank
  and camera-relative modes are native KAO behavior, not Barbie controls.
- Bookworm `src/main.js` maps pointer coordinates through the displayed stage
  bounding rectangle into logical coordinates, then into its portrait board
  transform. `src/layout.js` supplies its game-specific rearrangement. This is
  a useful model if Barbie has fixed-layout scenes; retain Barbie's own layout
  and use consistent inverse transforms for picking.
- KAO `src/platform/settings.js` supports preset dimensions, 25–200% scale,
  DPR once in Auto, and independent UI dimensions. Its touch pixel cap must be
  removed from any adaptation intended to satisfy Barbie's requested profile.

Reuse mechanics only after Barbie's original controls and scene architecture
are known. No car wheel, KAO movement mode, RedCat camera policy, or original
game graphics are authorized as substitutes for Barbie content.

## Performance methodology and incompatible shortcuts

Read all three current mobile-performance records:
`RedCat Superkarts/docs/mobile-performance.md`,
`RedCat Spookkasteel/RCSPOOK_NEW/docs/mobile-performance.md`, and KAO README's
phone-performance entries and `tools/mobile-performance.mjs`.

**Their published numbers do not satisfy Barbie's exact target.** Superkarts'
target report uses 1491×671 and 6× throttle; Spookkasteel uses 1073×482 and 6×;
KAO's 8× report uses a roughly 854×480 touch pixel budget. Barbie requires
Auto/native at 100%, 800×360 CSS, DPR 2, full 1600×720 buffer, 8× CPU throttle.
Keep any aspect-correct game viewport separately documented inside that buffer.

Superkarts `tools/mobile-performance.mjs` provides reusable reporting concepts:
warm-up, actual drawing-buffer dimensions, median/p95/max frame times, per-second
live FPS, updates/s, draw/upload counts, heap sampling, and CPU profiles. Its
instrumented fixed-tick profiling pass differs from its live pacing pass;
profiling wrapper overhead must not be counted as a final real-time benchmark.
Its documented earlier wall-stuck route is not meaningful moving-gameplay
evidence; Barbie needs one repeatable active route, consistent across changes.

Safe optimization candidates depend on measured bottlenecks: avoid repeated
parsing, reuse temporary objects, cache unchanged layout/geometry, batch adjacent
equivalent draw work, retain decoded shared audio, and avoid redundant uploads.
Do not inherit texture-quality changes, resolution caps, lower simulation
speed, altered timing gates, or fewer effects/rays without Barbie evidence.
Record browser/host/GPU, raw frame intervals and sustained slow sections. These
are emulated profiles, not claims about physical phones.

## Hosting references

A2 and Maisy documented the existing Debian Nginx site. Maisy's deployment scripts checked the game-specific destination, compared public hashes and verified byte ranges. Barbie implements its release staging, atomic publication and rollback in `tools/deploy/`. Use the [Barbie hosting guide](hosting.md) for the deployed route, Nginx headers and release procedure.

## Licenses and provenance

- Superkarts and Bookworm package metadata explicitly say `UNLICENSED`; their
  code/assets are not generically public-domain or MIT by inference. The user
  has authorized compatible local reference reuse for this task; record copied
  portions and preserve existing notices rather than relabeling them.
- Three.js has a MIT license in each relevant `node_modules/three/LICENSE`.
  Preserve the copyright and permission notice if its implementation is used.
  Superkarts bundling uses `legalComments: 'eof'`; Spookkasteel's bundling guide
  explicitly retains Three.js notices in distribution.
- Superkarts wheel/pedal art is looneybits CC0, documented under
  `public/assets/touch/ATTRIBUTION.md`, with source hashes/license. It is
  car-specific and not an appropriate default for Barbie. Its bonus icon is
  generated art with distinct provenance, not CC0 or original game content.
- Spookkasteel's copied Breeze icons have LGPLv3-or-later terms under
  `assets/icons/licenses/breeze-icons/COPYING-ICONS`; retain those terms if any
  are reused. No such artwork has been copied in this task.
- Original game media retain their own ownership; reference notices are not
  evidence of a universal redistribution grant for Barbie media.
