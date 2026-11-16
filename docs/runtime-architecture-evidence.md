# Original runtime architecture evidence

This is static investigation of the supplied Dutch executable, not an implementation, gameplay test, performance result, or decompilation completion claim. No activity was launched for this investigation. The existing setup-only observations remain recorded separately in `docs/original-behavior.md`.

Source: `original-game-decompiled/original/disc/brc.exe`, SHA-256 `8ee045a381892bb0d9777b55aacd5e5894ef8110fad609204d6450d70e604782`, PE image base `0x00400000`. Addresses below are original image virtual addresses. Reconstructed C is in `original-game-decompiled/decompiled/brc_exe__8ee045a38189/functions/<address>_FUN_<address>.c`; call/data-reference maps and disassembly are beside it. These exports are pseudocode, with imperfect inferred signatures and register/stack types; they are not original authored C++.

`original-game-decompiled/inventory/runtime-architecture/evidence.json` retains original-byte VMT slots, filename strings, and hashes/paths of the 84 function exports inspected here. Reproduce the selected evidence with `re-python tools/analysis/runtime_architecture_evidence.py`. This reads the original and writes only analysis evidence. The original hash was checked unchanged.

## Startup and cooperative scheduling

| Anchor | Observed operation |
|---|---|
| `00445bf0` | Saves instance/command-line/show arguments; gets executable directory and makes it the current directory; calls `004133b0`. |
| `004133b0` | Allocates the 0x410-byte application, constructs `00411f10`, creates a named mutex, activates an existing `OPEN MEDIA TOOLKIT DISPLAY` window on a duplicate instance. Calls application VMT+0x14 (initialization), then VMT+0x0c (run), then destruction. |
| Application VMT `007f1a60` | Original DWORDs give +0x14=`0044a910`, +0x0c=`00411fc0`, +0x20=`004124b0` node factory, +0x24=`0044dc70` current-node setter, +0x44=`00413680` game node transition entry. |
| `00411fc0` | Loads `commonhd.omt` and `common.omt`, creates save/photo-related state, initializes game data and random seed, requests `MattelLogoNode`, then enters `0047bab0`. |
| `0047bab0` | Repeats `0045c390` while the application's 16-bit flag at +0x14 is zero. There is no Sleep, fixed timestep, or presentation callback in this outer loop itself. |
| `0045c060` / `0045c390` | Task construction appends an object to global circular list `0080a470`; dispatcher visits the list and calls task VMT+4 when its 16-bit field +8 is zero. This is cooperative dispatch on the calling thread. It does not establish that middleware has no other threads. |
| `0047b990` / `0045dec0` | Base application constructs the message task and registers it on that same task list. VMT `007f4c40` +4=`0045dfe0`, +8=`0045e040`. |
| `0045dfe0` | One PeekMessage-gated GetMessage/TranslateMessage/DispatchMessage operation per callback. A zero GetMessage result notifies the application with event -100. |
| Application +0x30 / VMT `007f1a4c` | Idle callback +4=`004123d0` → `0044b390`: optionally draw the debug mouse overlay, execute a pending scene change, then service the application's 16 sound queues and object lifetimes in `0044c7a0`. |

Task order is registration order, not a single monolithic `update → render` routine. Node constructor chain `00445fb0 → 0045c990 → 0045cb80` registers a separate task subobject at node+0x0c. Smacker objects and timers register their own tasks. The original can therefore advance messages, node logic, sounds, animations, and video at different effective cadences.

A scene request (`0044dbe0`) stores the next name at app+0xf0 and sets app+0xf8. The next application idle callback processes it in `0044b3c0`: suspend/exit the old node, delete it and release its archive, append `.omt` to the requested name, load the archive, invoke factory VMT+0x20, and enter the new node. Loading and callbacks are part of the transition; merely swapping a background would miss this lifecycle.

## Timing domains

### Shared scene/animation clock

Node timing fields are established by `0045cb80`: mode +0x30 initially 2, interval +0x34 initially 40, elapsed clamp +0x40 initially 500, pause depth +0x48, time origin +0x50, cached elapsed +0x54, carried time +0x58, and flags +0x5c/+0x5e.

`0045d1e0` calculates elapsed from GetTickCount plus carried time minus origin, freezes it for a dispatch, clamps to +0x40 when nonzero, and asks VMT+0x1c (`0045d070`) whether to update. On success it invokes VMT+0x10. Modes 0 and 2 require elapsed at least +0x34; other modes bypass that interval comparison. The accepted update resets the origin to the current tick. This is not an unlimited fixed-step catch-up loop.

Mode 2 additionally calls `0045d160`, which adapts +0x34 using elapsed samples: after 16 accumulated samples it uses their mean; an elapsed value above 499 can cause an early mean; zero elapsed clears the accumulator and sets 20. Thus the initial 40 ms is **not** evidence of a universal fixed 25 Hz simulation rate. `0045cff0` changes mode and `0045d030` changes interval while invalidating cached timing.

The normal scene callback chain includes `0041cac0 → 00448800 → 0045d1d0 → node VMT+0x0c → 0045d1e0`. `00448800` also performs deferred destruction and broadcasts event 0x68. The callback before this timer gate may still execute every scheduler visit. `00448620` guards actual scene update work against the inactive global `0080a300` before delegating to `0045d270`.

`0041cac0` also has a separate scrolling formula using elapsed milliseconds ×0.01×a stored speed, followed by limits and a refreshed tick origin. Replacing every calculation with the same browser frame delta would therefore double-apply elapsed time in some paths and omit it in others.

### Movie clocks and frame composition

| Task and owner | Original pacing |
|---|---|
| `00450300`, task at object+0xd0; VMT `007f45c8`+4 → `00450550` | Ordinary Smacker task requires active state and no pause, then `SmackWait(handle)==0`; dispatches owner VMT+0xa4=`00450ae0`. That path calls SmackDoFrame and SmackNextFrame. |
| `0041a310`, task at object+0xd0; VMT `007f1d2c`+4 → `0041a650` | Requires active +0xe8 and unpaused +0xea, then unsigned `now-global00809ef0 > floor(1000/rate)` **and** SmackWait==0. Advances owner VMT+0xa0=`0041a7f0`, resets global tick to now, and changes rate by one per accepted frame with bounds 2..24. |
| Composite object `0041ab90`, task at +0xe4; VMT `007f1e0c`+4 → `0041b6f0` → `0041acf0` | Same strict elapsed comparison with global `00809efc`; all enabled overlay handles plus the main handle must be ready. Calls object VMT+0=`0041b010`, which decodes/composes/advances those streams together. Rate also changes only after an accepted frame. |

The composite path is tied to actual riding content: `00438200` logs `TrailNode::LoadTrail`, loads an indexed `AppleW.smk` family background and matching `pal_straight_crop.smk`, left/right/jump crop families through `0041ab90`; `00438cc0` loads reverse-path/horse clips, and `004394e0` loads another selected trail movie. These are synchronized media layers, not evidence of a new 3D horse-physics model. Single-movie uses also include `00421050` opening `smk\OpenDoor.smk` at rate 12 and `0042f950` opening horse-specific feeding close-ups at rate 10.

The rate values above are nominal frame requests; SmackWait and host tick granularity also constrain acceptance. No measured original FPS, actual tick resolution, A/V drift, or browser decoding performance is claimed here. Shared global timestamps mean making every instance independently scheduled would change original behavior.

### Inactivity timer

`0042fef0` creates another cooperative task. `00411fc0` supplies 20,000 ms and assigns event 50000. `00430050` sends that event after its elapsed threshold and restarts its timer; `00430100` resets the origin. Application event handler `00413340` resets this timer for the mouse down/up event range and forwards event 50000 to the current node's event subobject. It is a separate timing domain from movement and media.

## Input routing and focus

Window procedure `0045e430` asks message translator `0045e040` to decode messages. The dispatcher has separate observer collections at +0x0c (mouse) and +0x18 (keyboard), and an optional event recipient at +0x24. The application receives these through `00413340 → 0044bd30` when registered. Nodes can register directly too.

| Windows message | Engine event/type | Application node slot |
|---|---|---|
| WM_LBUTTONDOWN / WM_RBUTTONDOWN | -102, type1 / type3 | +0x5c / +0x64 |
| WM_LBUTTONUP / WM_RBUTTONUP | -103, type2 / type4 | +0x60 / +0x68 |
| WM_KEYDOWN and WM_CHAR | -104 | +0x6c |
| WM_KEYUP | -105 | +0x70 |
| WM_PAINT | type7, then application paint path | `0044b320` |

`0045e350` maps virtual keys into engine key codes: Escape1, Backspace2, Enter3, Delete4, Left6, Right7, Up8, Down9, Tab10. WM_CHAR is separate; backspace is filtered there. Modifier bits come from GetAsyncKeyState in `0045e2f0`/`0045e2f1`. Mouse location normally comes from `004570b0` (GetCursorPos then ScreenToClient), through `00493650`, which adds stored offsets and can use a supplied object position. It is not safe to assume raw browser client coordinates equal game coordinates. `0041cac0` also subtracts scene placement before using coordinates and uses 640×480 bounds.

WM_ACTIVATEAPP (0x1c) has two cooperating paths:

- `0045e040` records inactive state `008253b8`; saves/restores process and thread priority through `004966a0..00496720`. These are OS scheduling settings, not game timer rates.
- Raw event -108 reaches `0044bee0`. Deactivation clears app+0x44, sets `0080a300=1`, pauses the current node via VMT+0x2c if not already paused, suspends current sounds across 16 channel queues (`0044c660`), and shows the cursor. Activation refreshes the graphics pointer, clears the global, resumes the node if paused, resumes those sounds (`0044c690`), and hides the cursor. Palette-change/query messages are also handled here.
- The node pause implementation (`00446790 → 0045d570`) maintains a pause depth and propagates it to child objects; it also broadcasts pause/resume notifications 0x66/0x67. The original does more than stop presentation.
- Sound VMT `007f4568` +0x14=`0044f2d0` saves millisecond position and remaining loop count then calls AIL_quick_halt; +0x18=`0044f380` seeks to that position and restarts with the saved loop count. Focus resume should not start an additional independent copy of the same clip.

This proves explicit pause/resume paths, but does not prove every input latch is cleared on every possible focus transition. Held-input release/cancellation and long suspension behavior remain targets for the single activity observation, not assumed original behavior.

## Graphics and audio boundary

Initialization `0044a910` consults `Use HC Palette Driver`, `Use DirectDraw`, `BackPageSysMem`, `Sound`, HD/CD paths and optional debug paths. `0047bb30(3)` selects the DirectDraw manager constructor `0049f760`, which calls DirectDrawCreate. Its VMT is `007f6360`; +0x18=`0049fff0` selects the mode. This is a real DirectDraw dependency. Bundled Direct3D libraries alone do not prove that an activity uses a 3D render path.

`0044b8e0` prefers 640×480, 8-bit modes; with multiple choices it searches that exact mode, then at least 640×480 8-bit, then at least 640×480 higher-depth fallbacks. `00445fb0` constructs a 640×480 scene rectangle, centers it in the actual mode and adjusts horizontal placement to a 64-pixel boundary. The single-movie backing surface in `0041a310` is also 640×480, 8-bit. The 320/240 constants set by game run must not be mistaken for the full rendering resolution.

`0044a910` starts Miles digital audio at 22050 Hz, 16-bit stereo with AIL_quick_startup and passes the digital handle to SmackSoundUseMSS. `0044c060` looks up WAVE resources by name, creates retained sound objects and tracks their references. `0044c2a0` is the dispatch entry; `0044c7a0` services the 16 channel queues and completion/destruction work. Video's audio clock and sound completion callbacks belong to runtime behavior, not just asset decoding.

The follow-up `docs/original-presentation-evidence.md` now traces primary/back creation, exact Flip/BltFast flags, palette realization, the draw observer's previous-flip completion poll, and GDI fallback. Normal queued presentation submits Flip with DDFLIP_WAIT without an extra immediate completion loop; the next drawing observer polls GetFlipStatus before writing. Forced WM_PAINT does wait immediately. Actual driver/display cadence still requires observation; neither report justifies a claimed fixed 30/60 FPS original simulation.

## Persistence

| Data | Concrete original evidence |
|---|---|
| Progress saves | `00409b30`, `00409be0`, `00409c90` initialize `Saved Games\`, `savegame`, `.brc`. `00411fc0` prefixes the configured HD path and creates the directory. `00401d50` builds `HD Path\Saved Games\savegame<decimal slot>.brc` (`0045f0b0`, original format string `%ld`), opens for write, and writes exactly 0x150/336 bytes. Calls commonly pass app+0x270 and selected slot global `00809a60`. `004281e0` reads the same 336 bytes. |
| Slot selection | Sign-in constructor `004274c0` reads existing save slots; `00428460` searches slots 0..9 for a free file. This is evidence of ten profile slots, not a generic JSON save. |
| Race result save | Destructor `00423e40` records result at app+0x3c4, increments win/second-place counters at +0x30c/+0x310, then writes app+0x270 through `00401d50`. The counters lie within the saved block; the transient +0x3c4 result flag is outside its [0x270,0x3c0) range. Other native scene transitions also save. `00413100` saves on its flagged exit path. |
| Preferences | `004213d0`/`00421480` initialize `Prefs\` and `Preferences.omt`; `00421520` reads 8 bytes from the configured HD directory; `00422140` writes 8 bytes starting at preferences-node+0x1ce. This small preferences record is distinct from an authored archive with the same extension. Its selected fields set app+0x404 (music suppression), +0x268 (mouse0/keyboard1), +0x406 and +0x408. The fourth 16-bit field is not assigned a guessed meaning here. |
| Photos | `00403fd0` creates HD Path+`Photos\` and records `photos.omt`. The constructor alone does not describe the complete photo database/write format. |

The 336-byte save block and 8-byte preferences block should be preserved byte-for-byte by a compatibility runtime; a future interpreted representation needs an explicit field migration. The complete meaning of every save byte has not been established by this bounded architecture investigation. It does not change or inspect the user's existing saves.

## One representative activity candidate: race

Use the **race activity only** for later general gameplay/performance observation, including normal navigation into and out of it. It has an opponent, animated scenery/horse/rider, timed start, variable gait, obstacle/jump behavior, speech/music/hoof sounds, and result persistence. That makes it a stronger loaded test than an idle menu. The choice is a proposal for the parent task; no run has happened here and no second activity is proposed for validation.

Evidence chain: factory `004124b0` recognizes `race` → constructor `00422e90`; node VMT `007f364c`, task VMT `007f3644`+4=`00424540`, event subobject VMT `007f3638`+0=`00424280`. Asset/source evidence includes `authored-content/archives/race/manifest.json` (99 members; archive SHA-256 `ceaae003045d107cb10d69d9992363e7f56b97edc7a361f28706cd2a59e94c95`), four horse-specific race archives, and decoded `racestart`, `racerun`, `raceabort`, `raceabortgo` scripts. Reachability/navigation must follow normal progression evidence; this note does not assume a direct debug launch is equivalent to menu navigation.

Concrete control/timing details for that activity:

- Keyboard mode is app+0x268==1. `00424180` handles keydown: Up/Down set the corresponding node+0x1c0/+0x1c4 held flags to 0. `00424200` handles keyup: releases set those flags to 1, and Enter release sets jump request node+0x1c8, subject to started/not-finished/not-start-animation guards. Escape is handled on keydown. Preserve the actual press/release semantics instead of inferring them from usual game conventions.
- Mouse mode 0 follows the same press0/release1 scheme through `00424280` (its `this` is node+0x18). Two left releases less than 400 ms apart request a jump; the comparison is `<400`, not `<=400`. Right button uses the second held flag. A third input-mode 2 branch exists in race update, but the preferences writer selects only 0 or 1; its public accessibility is not established here.
- `00426520` on `raceStart` selects mode 0 and interval 100 ms (and on `raceAbortGo`, speed 300). `00425380` changes abort interval to 83 ms. `00424540` selects gait timing/audio families sand08/sand10/sand12/sand15 at speed boundaries 200, 250, 300. Input modes other than 2 gate speed adjustments at elapsed >= 201 ms and change the stored speed by 10; these are original numerical values, not imported vehicle physics.
- `00426a80` writes speed into scene and horse transforms. `00424540` performs the race logic every task visit and then shared animation handling. It has distinct start/finish timers and random choices. Under beach/attempt conditions its gull cue predicate uses `rand()%10000` per visit, so changing callback frequency can change random draw consumption and cue incidence even when visible movement is elapsed-time based.
- `00424540` skips its race-specific work when `0080a300` is set, but its base callback runs first. The all-game Smacker families described above are statically mapped; the race candidate does not establish their observed playback behavior.

Later observation should record a short fixed input sequence in this same activity after loading/warm-up: actual callback visits per second versus accepted scene updates and presentation frames; GetTickCount deltas; gait periods/speed changes; jump press/release and double-click thresholds; opponent progress/obstacles and cue IDs; one focus-loss/resume; exit/result-save bytes. Record the chosen horse, race variant, difficulty/profile state and random seed where observable so repeated measurements are comparable. Do not turn this into a campaign playthrough.

For the required browser performance measurement later, retain 800×360 CSS, DPR 2, 8× emulated CPU throttle, Auto/native and 100% scale; a full-viewport buffer is 1600×720 and an aspect-correct 4:3 region would be 960×720 with 320-pixel side margins on each side. This is geometry derived from the requested profile, **not a measured result**. Measure sustained frame-time distribution after warm-up in the same active race window. Full-game audio dispatch/playback checks remain the separate authorized exception; static mapping does not prove all-game audio placement or observed gameplay parity.

## Remaining boundaries

This report establishes source-level architecture and names specific unresolved runtime measurements. It does not clear the full-decompilation prerequisite, start browser code, select a final recompilation backend, claim all renderer or save semantics recovered, or validate an activity. Retained original source/exports should resolve these uncertainties before a compatibility decision; the single permitted general gameplay observation must remain confined to the selected activity and its navigation.
