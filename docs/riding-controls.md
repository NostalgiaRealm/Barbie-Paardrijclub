# Riding controls and mobile text entry

`source/web/ride-controls.js` adapts touch and standard controllers to original Windows keys. `source/host/game-scene.js` identifies the active screen from the verified Dutch executable. The game still owns movement, speed increments, jump rules and saves.

## Using the controls

The browser defaults to **Automatisch (aanraken)**. Starting by touch shows the buttons during rides. Choose **Aanwijzer / muis** to keep direct aiming or **Rijden met knoppen** to force the buttons and controller mapping. Menus still accept taps.

- **Sneller** and **Langzamer** take short taps and longer holds. The bar shows the current speed relative to the native maximum. Slide between the two while keeping the other thumb free to steer.
- **Spring** sends Enter on release. On the trail the arrows steer, **Stop** sends Space and **Verder** resumes via Space. Dragging off an action or cancelling a touch disarms it.
- A standard controller uses the left stick or D-pad, L1/R1 for slower/faster, A/✕ to jump and X/□ to stop or resume. It must return to neutral after connecting. In menus the controller moves the pointer.
- Tap an editable name card or the new-rider flower to open the keyboard. **Klaar** and Enter both finish the edit. The house creates or loads the original profile. Cancel discards the draft.
- One touch on the canvas or skip hint completes the current eligible movie or explanation. See [native skip eligibility](skip-native-evidence.md).

## Original evidence

Source `original-game-decompiled/original/disc/brc.exe`, SHA-256 `8ee045a381892bb0d9777b55aacd5e5894ef8110fad609204d6450d70e604782`. `inventory/riding-controls/evidence.json` inside that directory binds the inspected readable exports to hashes and retains original VMT DWORDs. Reproduce with `re-python tools/analysis/riding_control_evidence.py`. The C files are reconstructed pseudocode, not original source.

| Original location | Confirmed input behavior |
|---|---|
| `0045e350` | Windows Left/Right/Up/Down become engine codes 6/7/8/9; Enter becomes 3, Escape 1. WM_CHAR is separately delivered. |
| Race VMT `007f364c` +0x6c=`00424180`, +0x70=`00424200` | In original preference app+0x268==1 (keyboard), Up/Down set node+0x1c0/+0x1c4 held flags on down and release them on up. Enter **release** requests jump, with native started/finished/start-animation guards. |
| Trail constructor `004317a0`, VMT `007f3d30`; apple wrapper `0040a240`, VMT `007f0780` | Both original tables use +0x6c=`00435370`, +0x70=`00435800`. Left/Right/Up/Down set node+0x3f8/+0x3fa/+0x3f6/+0x3f4; keyup clears them while riding. Enter keyup calls `00437660`, the guarded HorseJump implementation. |
| Trail update `00435d70` | Receiver is node+0x0c, so its offsets differ from the key handlers. The original unsigned time subtraction allows consecutive 1 ms ticks to change speed. Left/right adjust the horse's original lateral value in [0,80], and Up/Down call native rate change functions. The browser emits keys; it never recreates this calculation. |
| Trail `00435370`, WM_CHAR space | Native context decides stop, restart, or walking transition; calls include HorseStop `004331e0`, scripts `runOff`/`runLeft`, and `0043c1e0`. The button changes between **Stop** and **Verder**. Races omit it. |
| Mouse race `00424280`, trail `00435910` | These original schemes differ: race double left release threshold <400 ms; trail jump uses two left releases within 1000 ms, right double release may stop. Browser pointer mode preserves native pointer coordinates/buttons rather than replacing them with a fabricated universal scheme. |

## Browser and worker

The worker calls `host.pollControls()` from the User32 input pump. It checks the BRC hash and relocation, the app’s current scene and the scene’s back-pointer. It reports changes to `main.js` via `controls` messages. The page selects the riding adapter through shared control word 12. During an active race or a trail with a valid horse, this temporarily sets the live selector at app+0x268 to 1. It restores the prior selector on exit or mode change and leaves the stored preference at app+0x406 alone. Mouse play in automatic mode leaves those choices to the game.

Race flags at +0x1c0/+0x1c4 are active low. Trail flags at +0x3f4 through +0x3fa are active high. Original handlers can ignore keyup after a stop, finish or mode change, so the adapter releases these flags on departure in the same verified scene. It never writes either speed field. Race speed is the short at +0x24c. Trail speed and maximum are the horse’s words at +0x104 and +0x108.

A touch can begin and end in one worker poll. Race updates sample the arrows every 201 ms, while a trail can advance several times before the browser paints. Touch speed keys carry a marker in ring field 4. `createTouchSpeed()` on the worker releases the arrow after the first observed change or after 400 ms at a limit. A continued hold repeats after 260 ms, then at intervals of at least 140 ms. Cancellation releases immediately. Physical keyboard and controller holds keep their original cadence. Press/release source accounting lets distinct fingers steer and change speed together. Jump and stop send complete key sequences only on deliberate release.

## Race start is a separate native interaction

`00422e90` constructs the object named `start_flag`, stores it at node+0x1f0, assigns object+0x11c=10000 and creates its helper through `00401160`. Activation handler `004244a0` checks that ID and sets node+0x236=1. The race callback `00424540` returns while that flag is zero (receiver node+0x0c, field+0x22a). **Click the original starting flag before measuring riding.** Up and Enter cannot replace that selection. The inspected reference screenshot `evidence/original/race-options-keyboard.png` visibly has Toetsenbord checked; that alone does not start the race.

After selection, `00424540` chooses a `db0486` family countdown cue, uses the original three-entry delay table at `007f35e4`, then starts `raceStart` and `raceCStart`. Completion handler `00426520` switches to `raceRun`/`raceCRun` and native initial speed/timing. Waiting at an unselected flag is not active-course verification or performance evidence. This is a static route explanation; later observation remains the same selected race activity only.

## Sign-in editing and profile creation

The SignIn node is constructed at `004274c0` with VMT `007f37c4`. Its activation slot `+0x54` is `00428b20`, keydown/character slot `+0x6c` is `00429b90`, and keyup slot `+0x70` is `00446840`. `0045e040` separately converts WM_KEYDOWN/UP and WM_CHAR: Return keydown has native key id3; its character event has key id0 and character13. These are different events, so a character-only substitute is incomplete.

The focused name widget has event receiver VMT `007f1000` → `0040ce40` → `00466590`; native key id3 calls widget `+0xa0` → `00466a60` to end text focus. The node's `00429b90` checks character13 while new-name mode at node+0x1c0 is nonzero and calls widget `+0x9c` → `004669f0` to acquire text focus. Those functions manage `0080e97c` and the input manager's focused receiver. The browser keeps the original event order and does not patch these state transitions.

House activation ID2001 (`0x7d1`) is assigned by the constructor to node+0x23c. In `00428b20`, an already selected profile at node+0x1d8 is loaded with `004281e0`. For a new profile, new-name mode must be1 and the widget's name length must be nonzero; the function calls `00409de0(name, availableSlot)`, then `004281e0`, and queues the original intro flow. `00409de0` copies at most12 name bytes into the original save structure and initializes its native defaults. This is the profile creation path; Return's focus handling is not itself a replacement save implementation.

The editor opens in the touch event so the browser can show the phone keyboard. Tapping the large editable card consumes the tap because a native click can remove focus. A Return sequence restores lost native focus before edits. The editor sends Backspace for the replaced suffix, then character events and a final Return. The original widget checks its own bitmap width (`00469c20`) and drops unsupported characters (`00467040`). The editor validates the complete draft, including the 12-byte limit, before sending anything. Sign-in accepts unaccented Latin letters, digits and spaces. A name can exceed the field width even within 12 characters.

## Focused validation

- `node tools/tests/riding-controls.mjs` checks source ownership, cancellation, input queuing, speed taps, controller mapping and character encoding.
- `node tools/tests/native-riding-controls.mjs` runs the compiled key handlers and updates on isolated fixtures. It covers the live selector, saved preference, stop/finish cleanup, steering and speed changes.
- `node tools/tests/riding-controls-browser.mjs` checks multi-touch, sliding, cancel, keyboard entry and validation. `node tools/tests/mouse-capture-browser.mjs` checks the shipping page with a fixture worker, including automatic buttons at four phone sizes, scene changes and touch skip. Set `RIDING_CONTROLS_OUTPUT` and `SKIP_UI_OUT` for disposable riding and skip browser reports.
- Local Chrome mobile emulation at DPR 2 exercised the compiled game. A fresh profile passed the three logo skips, name entry, intro, courtyard and first tackroom tour. The saved card was available after reload. At 800×360, trail taps changed 8 → 9 → 10 → 11 → 10 → 9, then holding **Langzamer** reached 2. Stopping and resuming also worked across rotation to 360×800. In the 844×390 Teresa race with **muis** selected, four short taps reduced 230 → 220 → 210 → 200 → 190. These are native speed values, without a conversion to real-world units. Physical Android and iOS devices were not tested.
