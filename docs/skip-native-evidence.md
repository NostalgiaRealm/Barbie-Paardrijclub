# Native cutscene completion

The browser requests completion of a specific foreground item. The original
Wasm file, Smacker/Miles players, video files, scene scripts, simulation clock
and saved-game format remain unchanged. The English speech adapter adjusts one
callback in the running process as described below. This adapter is bound
to original `brc.exe` SHA-256
`8ee045a381892bb0d9777b55aacd5e5894ef8110fad609204d6450d70e604782`.

`source/host/cutscene-skip.js` installs `host.cutscene.poll()` and
`host.cutscene.request(token)`. Polling only reads guest memory, including when
called from asynchronous checkpoints. It emits `cutsceneChanged({token,kind,name})`
or `cutsceneChanged(null)`. Requests are handled by the existing foreground input
pump, wrapped in `Machine.withNativeContext`. They revalidate the current scene,
owner, movie class, decoder, filename, finite playback and token before changing
anything. A change, disappearance or observed rewind requires a fresh gesture.

The current scene is `*( *(0x80a36c) + 0xec )`; all image addresses are relocated
using the verified main-module metadata. Existing scene associations are retained
in `original-game-decompiled/authored-content/native-evidence/expanded-scene-associations.json`.

## Input in 1.1.0

A fresh E press, standard controller X/□ (button 2) or tap on the game
skips one eligible line or movie. The on-screen button takes a click for a
line and a two-second mouse hold for a movie or silent sequence. Enter and
Space activate the focused button once. Each token accepts a single request.
A held button cannot advance past the next prompt. Name entry keeps the E
key, and the normal riding controls remain available during speech.

Touch input is captured before conversion to a game click. Motion beyond
14 CSS pixels, multitouch, cancellation, a scene change, a paused game or
an intervening panel invalidates a tap. The UI also consumes the matching
compatibility click after finger release. An unrelated press starts a new
gesture. This prevents a skipped line from choosing an answer under the finger.

## Spoken dialogue

The speech helpers `0041d190` and `0041d250` use channel 14. The reader
checks the scene's application pointers at +90 and +1b8, its speaking flag
+17c, the queue sentinel and count at app+c0 and +c4, the first node, its
record at +8 and that record's sound at +8. A playable cue requires sound
class `007f4568`, a matching record backlink +14, a Miles sample +1c, one
play +24, active low flags +28 equal to 1 and the original Stop method
`0044f4c0` at vtable+20. The silent pause and spause cues are excluded.
The token includes the scene, node, sound and cue. The worker reports the
cue along with the dialogue token and validates it again on input.

One request calls Stop on that single active sound. Stop delivers the
native scene's SoundEnded callback once, halts the Miles sample and leaves
low flags 0xa. The ordinary scheduler `0044c7a0` then retires the stopped
record and starts the next. Calling the channel-wide stop `0044c550` here
would also consume successor lines appended by SoundEnded. Other channels
retain their original playback.

## Foreground movie owners

Offsets below are relative to the primary scene object. Many decompiled observer
methods receive `scene+0xc`; their displayed offsets are therefore 12 bytes less.
Canonical recovered functions are under
`original-game-decompiled/decompiled/brc_exe__8ee045a38189/functions/`.

| Scene / exact primary vtable | Movie pointer | Allowed content | Original completion owner |
| --- | --- | --- | --- |
| Intro `007f204c` | `+1c4` | Intro.smk | `0041ef80` -> normal destination scene |
| Final payoff `007f1550` | `+1c0` | MHP.smk | `00411be0` -> tackroom |
| Bell `007f0eb8` | `+1cc` | MH7, BellMH1/2/3 | `0040ba60` -> destroy movie and restore input |
| Carousel `007f12a4` | `+1f8` | Carousel, OpenDoor | `0040fd00` -> normal scene setup, destroy and restore input |
| Open door `007f33fc` | `+1c0` | Native fullscreen OpenDoor owner | `00421330` -> carousel |
| Tackroom `007f39d4` | `+268` | Native fullscreen FeedCloseUp owner, `+290` active | `0042eb70` -> native reset/destruction and `0042fce0` |
| Seven trail subclasses | `+780` | DrinkPal/Wht/Pnt/Dpl only, walking flag `+330` clear | `00435d70` -> native destruction and authored follow-up speech |

The trail subclass vtables are `007f0780`, `007f0990`, `007f0a98`,
`007f0ca8`, `007f0ba0`, `007f0888`, `007f0db0`. Their inherited drink
construction path is `00443b30`. The feed construction path is `0042f950`.
This recognizes their owned finite foreground movies, not their continuous trail
backgrounds, horse heads, mission overlays or embedded character animations.

HCMovie (`007f45f0`, constructor `00450300`) uses decoder `+e0`, filename
`+e4`, enabled `+ec`, paused `+f0`, looping `+f4` and finished `+f8`.
The original final-frame function `00450ae0` first sends the filename basename to
the current scene's virtual method `+84`, which is `004488b0` for every included
scene, and then sets finished. That callback dispatches original observer event
`6b`; authored movie waiters must receive it. The skip adapter pauses this movie,
calls that exact original callback once, and sets finished if the same native
owner still owns the same movie. The native owner tick then performs its normal
cleanup. The adapter never invokes a destructor itself.

Fullscreen movie (`007f1d54`, constructor `0041a310`) uses decoder `+dc`,
enabled/paused/looping/finished 16-bit fields `+e8/+ea/+ec/+ee`. Its final-frame
function `0041a7f0` sets finished without an event6b callback. The adapter pauses
and marks only the two evidenced finite owners finished, preserving that contract.

HCMovie destructor `00450430` calls original SmackSummary and SmackClose before
its ordinary surface/string/base cleanup. Thus embedded movie audio closes through
the original decoder path. Separate scene music remains subject to the original
owner's rules: for example Carousel starts MusicBox independently. No global
sound reset or synthetic completion of unrelated voices is introduced.

Intro's original input shortcuts (`0041f000`, `0041f070`) are gated on an existing
perf.inf. This explicit skip feature also permits first-run skipping. The original
intro destructor (`0041eba0`) retains its performance-summary/preferences handling;
the adapter does not fabricate perf.inf or saved progress. Bell's progression is
already awarded before its movie by `0040b730`; skipping does not award it again.

## Startup logos

Mattel `007f2288` and Barbie Software `007f068c` own their finite timer at
`+cc`; Human Code `007f1c64` uses `+d4`. These are original native scenes,
not Smacker movies. Polling requires the original timer class `007f3ac4` and an
active, unpaused timer. A request invokes its ordinary expiry receiver with event
`32e6`: `0040a1a0(scene+18, event, 0)` or Human Code's
`0041a0b0(scene+18, event, 0)`. Those functions pause the timer and call the
normal next-scene method `0040a170`. Scene destruction and audio handling remain
original. The logo timer's start time participates in the skip token.

## Authored scene sequences

Read-only script lookup follows the same name tree as `00447220`/`004476e0`:
header at `0080a2e8`, nil at `0080a348`, root at header+4; node left/right
at +8/+c, name at +10 and script at +14. Traversal is bounded and rejects bad
pointers/cycles. A candidate must have original script class `007f4920`, loaded
flag +34, no finished flag +52, resource context +24 equal to the application's,
and owner +20 equal to the current scene. `00455fd0` sets that owner as it executes
an opcode; merely loading a script does not make it eligible. An accepted script
identity stays hidden while its normal end processing is pending.

Yard's opening story uses primary class `007f42bc` and native flag `00806020`.
The adapter additionally requires the original input guards at scene+204 and
scene+19c to be clear and the started `Intro` script to belong to this scene.
It calls original receiver `0043db70(scene+18,32c9,0)`, whose intro branch selects
`stable`. During entry, `0044b3c0` clears app+f8 after the activation callback.
The skip hint can already be visible during this time. Calling the receiver then
would lose the queued stable transition. The User32 input pump retains the
request token while app+f8 is set and rechecks the owner and token before
executing the request. Asynchronous polling never completes a scene.
The original yard destructor `0043d9e0` stops Intro and its audio through
the native paths. Ordinary interactive yard play is not eligible. The recovered
yard Intro script naturally ends with the same stable application command.

Credits uses primary class `007f13d0` and active owned script `credits`. Original
key receiver `00411090` receives its Escape record (+8=1), which calls the native
variable setter for `credits.done=1`. The unmodified credits script polls this
variable at its next 100 ms wait, exits its loop and calls the original ScriptEnded
handler `004110e0`, including its native exit callback. No interpreter instruction
pointer is rewritten and no generic script is fast-forwarded.

During the yard story a playing speech record takes priority over skipping
the animation. Between lines the silent sequence can be skipped via the
original yard receiver described above.

The first tackroom tour uses `0080a0cc` to gate feeding, ordinary panning and
idle actions. `0042fdc0` selects the authored TackTour script when the
`toolbar` sound is available. The Dutch, French and Spanish fallback is
a chain of speech records. One gesture ends just one record, allowing the original
`0042f430` receiver to queue its successors. DB02050n restores pan and
viewport, resets Quit and queues four closing lines. DB9059 releases the
blocking flag. Once that callback unlocks the same room, `00446c80`
unregisters the toolbar overlay. No visit, reward or new scene is added.

### English tackroom

The English release has one long toolbar recording. The timed TackTour
script supplies its animation and ending. A regression with the shared
executable was reproducible by entering the English tackroom for the first
time, skipping each recording separately and waiting another 40 seconds.
The localized DB9002 receiver looked up a missing db4073 recording and
DB02050n queued the four closing lines. The script was still running after
the room unlocked. It recreated the toolbar overlay, moved the view and
queued the same four closing lines again. The intended result is one tour
ending, with an unlocked room and no delayed change of view.

On English media only, the verified tackroom SoundEnded slot
(`007f39d4+80`) sends DB9002 and DB02050n to the base receiver `0041c3b0`.
The original script controls the toolbar and the single closing sequence.
All other callbacks go to the original `0042f430`, including DB9059.
Skipping the long recording or DB02050n while its script is running ends
the remaining animation. An active owned TackTour with an empty voice
queue also allows skipping its silent animation. Both paths use
`00447590` to stop the timer, remove the overlay and send the script's
original tackTourEnded event to `0042f230`. The ending preserves all
queued lines, including any pending DB02050n.

The fifth mission's `M5Payoff`/`ExcitedLook` sequence is an in-scene interactive
payoff with movement/click interruption paths; it is not a modal video. Native
success `00401b60` commits its reward before this sequence. Its flag `0080a0e4`
persists after normal completion and therefore is not a reliable active-cutscene
indicator. Callback `00443220` counts normal ends and starts the subsequent delay;
the click handler `00443170` can restart the activity. Those gameplay paths remain
original. Ordinary walking, mounting, dismounting, idle and background sequences
are likewise excluded.

## Controller vibration

The four supplied PC game executables show no joystick, DirectInput,
XInput or force-feedback route in their imports or matching strings.
The Dutch executable's `feedback` cue is audio, dispatched by `00437660`
through `0044c2a0`. The other editions' trails.omt inventories also list
a WAVE named feedback. I found no vibration or joystick instructions in
the Dutch, English, French or Spanish Resources readme files. The supplied
game material provides no same-title console vibration reference. This
review found no original rumble pattern to reproduce. No vibration was
added or tested on hardware.

## Verification and limits

The original program derives the registry key for its installation from
string resource 5. During the 1.1.0 upgrade, loading English, French or
Spanish strings against the Dutch-only defaults made startup exit before
the first logo. To reproduce, start the localized build with empty
settings. `source/host/kernel32.js` now registers the installation under
the selected PE title with its exact accents and registered-mark spelling.
The Dutch default remains available for older callers. The native regression
checks each title's CD and HD paths and continues to the real menu.

The test mounts the release data from `game-inputs/catalog.json` through the
shipping segment reader. Set `SKIP_EDITION` to `nl`, `en`, `fr` or `es`.
Set `SKIP_NATIVE_OUT` to choose a JSON destination, which otherwise
defaults to `temp_work/skip-native/<edition>.json`. Without an edition
the test uses the Dutch data with the executable's built-in strings.

`node tools/tests/native-cutscene-skip.mjs` runs the original startup, skips all
three real logos using fresh input events after 20 ms, and reaches the original
first menu. Four presses stop the four preferences lines. Each check reads
the original Miles sample status before and after the stop, verifies the
queue length and rejects replay of a stale token. The same menu stays
open. The test then creates a disposable native Bell movie fixture, opens and
decodes four original BellMH1 frames, and requests completion. It forwards and
observes the actual original event dispatcher and original SmackClose; neither is
replaced by a fake completion implementation. It verifies one original event6b
before the finished flag, no immediate destruction from the input request,
execution of original Bell owner `0040ba60`, native movie destruction/SmackClose
exactly once, restored input, and null owner pointer. Additional controlled-layout
checks cover the other class/filename mappings, finite fullscreen completion,
loop rejection and stale-token rejection.

The fullscreen check opens and decodes the actual original OpenDoor movie, runs
its original finish-owner `00421330`, observes its carousel destination, and runs
the original fullscreen destructor `0041a510`/SmackClose. The destination recipient
is a test witness and that destructor is invoked separately, so this does not
claim a live OpenDoor-to-carousel transition. The credits check constructs the
actual original credits scene, executes its authored script, requests its native
Escape handler and observes exactly one real ScriptEnded exit call. Only the final
exit recipient is a witness, allowing the isolated test to report its results.

The first-visit [Dutch](../evidence/skip/1.1.0/native-nl.json),
[French](../evidence/skip/1.1.0/native-fr.json) and
[Spanish](../evidence/skip/1.1.0/native-es.json) tackroom tests observe
13 individual callbacks from DB9002 through DB9059. The
[English test](../evidence/skip/1.1.0/native-en.json) observes seven,
then advances 44 seconds to rule out the duplicate ending.
Each checks the blocking flag, unchanged visit count,
original final pan and viewport, Map and Quit sequence 0, removed overlay,
empty dialogue queue and the same playing ambient sample. A separate
fixture starts the original TackTour script directly during its silent
delay. It verifies cancellation, four separate closing lines and continued
ambience. The real yard intro script then issues its stable command to a
test witness after both lines DB04072 and DB04036 are skipped separately.

The [uninterrupted English tour](../evidence/skip/1.1.0/english-tour.json)
also delivers the same seven callbacks, releases the blocking flag and
removes the overlay. Run it in a fresh instance with
`SKIP_EDITION=en node tools/tests/native-cutscene-skip.mjs --english-tour`
to keep background sounds from the earlier credits fixture out of the
callback record.

The test uses disposable in-memory scenes. It observes 23 actual sample
stops on each of the three localized fallback paths and 17 on English.
It does not import or save player progress,
verify audible output, or traverse all movie owners in a campaign.

The nine state-machine tests in `node --test tools/tests/cutscene-skip.mjs`
passed. The standalone `tools/tests/cutscene-skip-browser.mjs` fixture
passed [42 Chromium checks](../evidence/skip/1.1.0/ui.json) covering
keyboard, simulated controller buttons, four prompt languages and browser
pointer events. `tools/tests/mouse-capture-browser.mjs` passed the
[page integration test](../evidence/skip/1.1.0/mouse.json) with a fixture
worker. The test held a speed button across the start of speech, checked
five screen sizes for overlap and sent a single tap. The worker received
one skip request, with no reset or game click. These browser fixtures do
not run a full game or use a physical controller.
