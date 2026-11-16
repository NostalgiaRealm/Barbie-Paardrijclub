# Riding controls and mobile text entry

`source/web/ride-controls.js` and `ride-controls.css` adapt browser input to the original Windows keys. They do not implement movement or change native preferences, clocks, speed increments, jump rules, or saves. These are new Barbie-specific files; no source from a reference game was copied. The existing page/worker input-ring contract comes from the documented Maisy host reuse.

## Original evidence

Source `original-game-decompiled/original/disc/brc.exe`, SHA-256 `8ee045a381892bb0d9777b55aacd5e5894ef8110fad609204d6450d70e604782`. `inventory/riding-controls/evidence.json` inside that directory binds the inspected readable exports to hashes and retains original VMT DWORDs. Reproduce with `re-python tools/analysis/riding_control_evidence.py`. The C files are reconstructed pseudocode, not original source. No trail gameplay was run.

| Original location | Confirmed input behavior |
|---|---|
| `0045e350` | Windows Left/Right/Up/Down become engine codes 6/7/8/9; Enter becomes 3, Escape 1. WM_CHAR is separately delivered. |
| Race VMT `007f364c` +0x6c=`00424180`, +0x70=`00424200` | In original preference app+0x268==1 (keyboard), Up/Down set node+0x1c0/+0x1c4 held flags on down and release them on up. Enter **release** requests jump, with native started/finished/start-animation guards. |
| Trail constructor `004317a0`, VMT `007f3d30`; apple wrapper `0040a240`, VMT `007f0780` | Both original tables use +0x6c=`00435370`, +0x70=`00435800`. Left/Right/Up/Down set node+0x3f8/+0x3fa/+0x3f6/+0x3f4; keyup clears them while riding. Enter keyup calls `00437660`, the guarded HorseJump implementation. |
| Trail update `00435d70` | Receiver is node+0x0c, so its offsets differ from the key handlers. In keyboard mode, original elapsed gating at 101 ms governs steering/gait changes; left/right adjust the horse's original lateral value in [0,80], and Up/Down call native rate change functions. The browser emits keys; it never recreates this calculation. |
| Trail `00435370`, WM_CHAR space | Native context decides stop, restart, or walking transition; calls include HorseStop `004331e0`, scripts `runOff`/`runLeft`, and `0043c1e0`. Label is “Stop / ga”, with help explicitly restricting that command to the trail. It is not claimed to stop the race. |
| Mouse race `00424280`, trail `00435910` | These original schemes differ: race double left release threshold <400 ms; trail jump uses two left releases within 1000 ms, right double release may stop. Browser pointer mode preserves native pointer coordinates/buttons rather than replacing them with a fabricated universal scheme. |

The original exposes mouse0/keyboard1 through its preferences. The user explicitly selects **Aanwijzer / muis** or **Rijden met knoppen** in browser settings. Riding controls state that **Toetsenbord must also be selected in the original game's settings**. The adapter neither reads nor silently writes the native preference. The pointer remains available for original menus and hotspots. Keyboard riding is digital; Gamepad stick input is converted to the same arrow keys with 0.30 activation/0.20 release thresholds. Pointer mode retains the existing analog virtual-pointer behavior.

Mounted arrow controls do not require operating-system key autorepeat. Race keydown `00424180` sets active-low Up/Down flags at node+0x1c0/+0x1c4 to0; keyup `00424200` restores1. Race task `00424540` reads those fields through its node+0x0c receiver and applies the native 201ms gate (`elapsed < 0xc9` returns). Trail keydown sets its held shorts to1, keyup clears them, and `00435d70` applies the native 101ms gate. Repeated arrow keydown only rewrites the same held value. Touch/gamepad therefore emit one down, retain the hold, and emit one up; no guessed browser repeat timer changes the original cadence. Context-specific walking actions and the Space/Return actions are separate native branches.

## Race start is a separate native interaction

`00422e90` constructs the object named `start_flag`, stores it at node+0x1f0, assigns object+0x11c=10000 and creates its helper through `00401160`. Activation handler `004244a0` checks that ID and sets node+0x236=1. The race callback `00424540` returns while that flag is zero (receiver node+0x0c, field+0x22a). **Click the original starting flag before measuring riding.** Up and Enter cannot replace that selection. The inspected reference screenshot `evidence/original/race-options-keyboard.png` visibly has Toetsenbord checked; that alone does not start the race.

After selection, `00424540` chooses a `db0486` family countdown cue, uses the original three-entry delay table at `007f35e4`, then starts `raceStart` and `raceCStart`. Completion handler `00426520` switches to `raceRun`/`raceCRun` and native initial speed/timing. Waiting at an unselected flag is not active-course verification or performance evidence. This is a static route explanation; later observation remains the same selected race activity only.

## Integration contract

Import `createRideControls` in maintained `main.js`, link the CSS, and construct after page input helpers exist:

```js
const ride = createRideControls({
  pushInput, canvas,
  isRunning: () => running && !paused && $('settings').hidden && $('help').hidden,
  settings: ui, saveSettings: saveUi,
  onModeChange: () => { /* cancel/reset the existing pointer controller state */ },
  onTextEntryChange: (open) => { if (open) { $('settings').hidden = true; $('help').hidden = true; } },
});
stage.append(ride.element);
$('settings').append(ride.settingsElement);
// In the existing animation callback, before pointer-controller polling:
if (!ride.pollGamepads()) pollGamepad(t);
```

- Call `ride.cancel()` before pausing/global input cancellation and before switching the existing controller's interpretation. It releases only this module's held keys, cancels uncommitted actions, and stops pending text insertion. Reset the original pointer controller's button state on mode changes/disconnection so it cannot release an obsolete mouse press later.
- `pushInput` should return `false` when the ring is full/not running, and `true` after enqueueing. Undefined is accepted for compatibility, but cannot signal backpressure. Pending records retain their order and drain on `pollGamepads()`.
- `pollGamepads()` returns true while riding or text entry owns the controller, including when no controller is attached. It uses only `mapping==='standard'`. Connecting, resuming or replacing a controller requires its mapped inputs to return to neutral first. Unsupported mappings are not guessed.
- Standard mapping: left stick/dpad arrows; L1 slower, R1 faster; bottom face button A/✕ jump; left face button X/□ stop/go. No automatic Escape, exit, pause or invented action button is sent.
- Touch uses independent pointer capture per contact; shared-source accounting keeps a held key down until its last owner releases. Arrow keys are held normally. Jump is locally armed then emits an Enter down/up pair on deliberate release; no native Enter is left down during cancellation. Stop/go similarly commits one Space down/WM_CHAR/up pair on release. This is an intentional browser cancellation adaptation, not a native-logic change.
- `ride.openTextEntry()` must be called directly from a user gesture to request the mobile keyboard. `onTextEntryChange` closes the root settings/help panels before input is sent. The module's own settings button invokes the same method. A separate toolbar button may also call it. `textEntryOpen` lets root suppress canvas pointer actions/keyboard shortcuts behind the modal.
- Text insertion uses a real browser text field with IME composition, NFC and Windows-1252 encoding, including Dutch accents. It inserts at the game's current caret, never edits native save memory and never pretends to know the existing game field contents. Unsupported characters are rejected before sending any text. The draft's 128-character UI cap is a browser limit, not an inferred original name length. Native name limits still apply. “Wis één teken” sends actual Backspace; pressing Enter in the draft sends text but does not submit the game's form.
- “Naam bevestigen” is a separate explicit action that sends the normal Return sequence: keydown VK13/scan28 with character13, then keyup. It requires the draft to have been inserted first and waits for pending text to drain. Inserting text, closing the panel, losing focus and cancelling never automatically submit Return. The dialog remains open with a status message so keyboard activation cannot leak a physical keyup into gameplay after focus moves.
- `destroy()` cancels this module and removes its listeners/elements. CSS targets remain at least 44 CSS pixels, independent of render scaling. The action pads sit in the lower outer corners, with safe-area margins and portrait spacing. Root retains final scene/toolbar placement responsibility.

## Bounded validation

`node tools/tests/riding-controls.mjs` passes original key/character mappings, simultaneous source ownership, cancellation without jump, disconnect/reconnect neutral gating, hysteresis, ordered ring backpressure, and accented/composed text. `node tools/tests/riding-controls-browser.mjs` uses a synthetic canvas fixture, **no original game content**, and passes three real Chromium touch contacts/cancellation, tap-to-jump exactly once, text/backspace injection, explicit name confirmation via touch and keyboard exactly once, no submission from an unsent draft or close, mode selection and target bounds in 800×360 DPR2 and portrait 360×800 DPR2. Images/results are under `evidence/controls/` and were visually inspected. This does not claim physical iOS keyboard observation, native gameplay parity, or mobile performance results. General gameplay validation remains confined to the selected race.

## Sign-in editing and profile creation

The SignIn node is constructed at `004274c0` with VMT `007f37c4`. Its activation slot `+0x54` is `00428b20`, keydown/character slot `+0x6c` is `00429b90`, and keyup slot `+0x70` is `00446840`. `0045e040` separately converts WM_KEYDOWN/UP and WM_CHAR: Return keydown has native key id3; its character event has key id0 and character13. These are different events, so a character-only substitute is incomplete.

The focused name widget has event receiver VMT `007f1000` → `0040ce40` → `00466590`; native key id3 calls widget `+0xa0` → `00466a60` to end text focus. The node's `00429b90` checks character13 while new-name mode at node+0x1c0 is nonzero and calls widget `+0x9c` → `004669f0` to acquire text focus. Those functions manage `0080e97c` and the input manager's focused receiver. The browser keeps the original event order and does not patch these state transitions.

House activation ID2001 (`0x7d1`) is assigned by the constructor to node+0x23c. In `00428b20`, an already selected profile at node+0x1d8 is loaded with `004281e0`. For a new profile, new-name mode must be1 and the widget's name length must be nonzero; the function calls `00409de0(name, availableSlot)`, then `004281e0`, and queues the original intro flow. `00409de0` copies at most12 name bytes into the original save structure and initializes its native defaults. This is the profile creation path; Return's focus handling is not itself a replacement save implementation. The parent integration observed that entering the name, trying the house and then pressing Return created SAVEGAME0.BRC and entered the original intro. That observation establishes this working navigation sequence, not a general claim that Return alone always saves a profile.
