# Native cutscene completion

The browser requests cooperative completion of exact foreground
content. The original Wasm, Smacker/Miles players, video files, scene scripts,
simulation clock and saved-game format remain unchanged. This adapter is bound
to original `brc.exe` SHA-256
`8ee045a381892bb0d9777b55aacd5e5894ef8110fad609204d6450d70e604782`.

`source/host/cutscene-skip.js` installs `host.cutscene.poll()` and
`host.cutscene.request(token)`. Polling only reads guest memory, including when
called from asynchronous checkpoints. It emits `cutsceneChanged({token,kind,name})`
or `cutsceneChanged(null)`. Requests are handled by the existing foreground input
pump, wrapped in `Machine.withNativeContext`. They revalidate the current scene,
owner, movie class, decoder, filename, finite playback and token before changing
anything. A change, disappearance or observed rewind requires a fresh tap or hold.

The current scene is `*( *(0x80a36c) + 0xec )`; all image addresses are relocated
using the verified main-module metadata. Existing scene associations are retained
in `original-game-decompiled/authored-content/native-evidence/expanded-scene-associations.json`.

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

The first tackroom tour is also blocking: original `0080a0cc` gates feeding,
ordinary panning and idle actions. `0042fdc0` selects either authored `TackTour` or
its native spoken fallback. The shipped `toolbar` sound is absent, so the ordinary
first visit uses the fallback; requiring an active script would miss it. Eligibility
therefore uses this exact current tackroom class, resource/owner identity and the
native active-tour flag. It takes precedence over the feeding owner while the tour
is active.

Skipping first cancels only `TackTour` through original `00447590`, then calls
original scene speech cleanup `0041d3a0`. Its channel14 stop `0044c550` calls the
original sound completion handlers, including the tackroom's `0042f430`. Those
handlers append their finite successor voices before the same queue sentinel;
the stop walk visits the appended entries too. Sound flag8 prevents repeated
completion. This preserves the complete native ending chain: DB02050n restores
the viewport limit and pan, resets Quit and appends the final four voices; DB9059
clears the blocking flag. If the first scripted delay has no voice yet, the adapter
enters that exact original DB02050n ending branch and drains its successors.
Stopped voice records are retired with bounded calls to the ordinary native
`0044c7a0` scheduler, only while channel14's head is already stopped. Cached voices
can retain their native completion-delivered flag. If their queue is empty but the
tour remains blocked, the original DB9059 completion handler is called once; the
adapter never writes the blocking flag itself.
Only afterwards does original `00446c80` unregister/defer removal of the toolbar
tour overlay, because a DB9002 callback can create it during the drain. The Map
animation is restored to its original final sequence0. No new scene is loaded,
visit counter is incremented, reward is granted, or global audio device is reset.
The original ambient sound continues, including native volume restoration.

The fifth mission's `M5Payoff`/`ExcitedLook` sequence is an in-scene interactive
payoff with movement/click interruption paths; it is not a modal video. Native
success `00401b60` commits its reward before this sequence. Its flag `0080a0e4`
persists after normal completion and therefore is not a reliable active-cutscene
indicator. Callback `00443220` counts normal ends and starts the subsequent delay;
the click handler `00443170` can restart the activity. Those gameplay paths remain
original. Ordinary walking, mounting, dismounting, idle and background sequences
are likewise excluded.

## Verification and limits

`node tools/tests/native-cutscene-skip.mjs` runs the original startup, skips all
three real logos using input events after 2.1 seconds, and reaches the original
first menu. It then creates a disposable native Bell movie fixture, opens and
decodes four original BellMH1 frames, and requests completion. It forwards and
observes the actual original event dispatcher and original SmackClose; neither is
replaced by a fake completion implementation. It verifies one original event6b
before the finished flag, no immediate destruction from the input request,
execution of original Bell owner `0040ba60`, native movie destruction/SmackClose
exactly once, restored input, and null owner pointer. Additional controlled-layout
checks cover the other class/filename mappings, finite fullscreen completion,
loop rejection and stale-token rejection. Results are in `evidence/skip/native.json`.

The fullscreen check opens and decodes the actual original OpenDoor movie, runs
its original finish-owner `00421330`, observes its carousel destination, and runs
the original fullscreen destructor `0041a510`/SmackClose. The destination recipient
is a test witness and that destructor is invoked separately, so this does not
claim a live OpenDoor-to-carousel transition. The credits check constructs the
actual original credits scene, executes its authored script, requests its native
Escape handler and observes exactly one real ScriptEnded exit call. Only the final
exit recipient is a witness, allowing the isolated test to report its results.

The tackroom check constructs the actual original first-visit scene, confirms the
shipped missing-toolbar branch, and forwards/counts the 13 original tour callbacks
from DB9002 through DB9059 during the stop drain (plus four earlier menu voices
still queued by this isolated fixture). It verifies a cleared blocking
flag, unchanged visit count, stopped dialogue queue, original final pan/viewport,
Map and Quit sequence0, removed tour overlay, an empty retired dialogue queue, and
the same still-playing ambient sample. A separate branch fixture starts the
unmodified TackTour script at its first silent delay and verifies cancellation,
exactly one original final completion with previously cached ended voices, and
continued ambience. It does not substitute an audio asset to pretend that the
shipped constructor selects the other branch.

This is focused native integration evidence, not a claim of playing every activity
or observing every movie owner in a campaign. It neither reads existing browser
saves nor persists its fixture. Browser touch and hold interactions are checked separately.
