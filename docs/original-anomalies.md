# Original game findings in 1.1.0

## Sign-in without a selected rider

On the shared executable, press the stable button on the sign-in screen
before selecting a rider. Another way to trigger this is to open a new
card and press the stable button with the name still empty. The screen
stays visible, while the rider cards and new-card button stop responding.
In the Dutch staging replay the game was still playing audio 35 seconds
later, with no transition to the intro.

The [sign-in command handler](../original-game-decompiled/decompiled/brc_exe__8ee045a38189/functions/00428b20_FUN_00428b20.c)
increments the transition counter at `0080a0c4` before checking the
selection and name. Both incomplete cases leave that counter at one.
The empty-name path also erases the pending slot at scene+1d4. Card
commands 1000–1009 and new-card command 2002 reject the nonzero counter.
Pressing the stable button again can increase the counter to two, which
the [next sign-in update](../original-game-decompiled/decompiled/brc_exe__8ee045a38189/functions/00429c30_FUN_00429c30.c)
interprets as permission to start the movie.

The [host guard](../source/host/signin.js) checks only the active sign-in
scene's stable command 2001 through the matching executable and original
virtual method slot. A player can select an existing rider or enter a
nonblank name on a new card with a free slot. An incomplete submission
leaves the current card and counter intact so the player can retry. Valid
submissions continue through the original handler. No disc or save files
are patched.

Run `node tools/tests/native-signin.mjs` to reproduce the
[before and after comparison](../evidence/skip/1.1.0/signin.json). This
isolated test calls the recompiled handler on a disposable sign-in scene.
The corrected commands preserve counter zero on both the first click and
the retry. The empty card retains slot four. The fixture checks that a
valid name and an existing rider still reach the original handler during
a pending transition. It does not start a game or write a save.

## Clicking the name on a small rider card

The Dutch staging replay also exposed a separate dead area on an
existing rider's small card. With the new card open, tapping the saved
name at game coordinates (106, 70) fourteen times left the central card
blank. The background around the name had previously worked.

[00427000](../original-game-decompiled/decompiled/brc_exe__8ee045a38189/functions/00427000_FUN_00427000.c)
builds the background and a read-only text field above it. The original
instructions at `004270aa`, `004270b8` and `00427131` set the same
1000–1009 ID on background+11c and label+f4. The
[field constructor](../original-game-decompiled/decompiled/brc_exe__8ee045a38189/functions/00465f30_FUN_00465f30.c)
leaves +138 and +f0 at zero. In that mode the
[normal click path](../original-game-decompiled/decompiled/brc_exe__8ee045a38189/functions/00466320_FUN_00466320.c)
claims the hit and sends +f0, so clicking directly on the name cannot
deliver the background's selection command.

The sign-in adapter now lets the original card underneath receive hits on
its own read-only label. It verifies the active scene, card, label and
matching IDs. The main name editor and unrelated text fields keep their
normal hit tests. No click is synthesized.

The [isolated label check](../evidence/skip/1.1.0/signin.json) calls
`00466320` at (106, 70) with the original and corrected hit tests.
Originally the label claimed the click and sent command zero. After the
correction it left the event available to the card. Removing the card's
association with the field restored ordinary label behavior in the fixture.
For the in-game check, run
`node tools/tests/upgrade/resume.mjs --from STAGE-RESULT --try-empty --out NEW-DIRECTORY`
on a finished local staging rehearsal that includes a returning rider and
the open tab's race result. It copies the disposable profile, tries both
incomplete submissions, taps the saved name once and checks that the
selected rider can continue to the tack room and exit.

The [corrected browser replay](../evidence/release/1.1.0/saved-rider.json)
passed both incomplete submissions and the single touch on the name
itself. It reopened the original white horse and retained one race win
and the volume setting after another normal exit.

## Original archive scan

The [release catalog scan](../evidence/skip/1.1.0/anomalies.json) reads the
OMT directories, metadata and three original scripts directly through the
release pack offsets. Reproduce it from the project root with
`python3 -B tools/analysis/check_original_anomalies.py`. Each script has
the same SHA-256 across the four editions. WAVE counts include separate
members with matching names.

| CD edition | OMT archives | WAVE members | Matches for the six names below |
| --- | ---: | ---: | ---: |
| Dutch | 56 | 995 | 0 |
| English | 56 | 991 | 0 |
| French | 56 | 1,001 | 0 |
| Spanish | 56 | 1,014 | 0 |

## PagerDelay on the trails

The original [trails.omt script 3](../original-game-decompiled/authored-content/archives/trails/scripts/00000003.hc.txt)
gets a delay from its trail scene. All seven located call sites set it
above 250 ms. The addresses below belong to the shared compiled executable.

| Timer setup | Delay in milliseconds |
| --- | ---: |
| `004331e0` | 7,000 |
| `00432880`, `00440f90` | 8,000 |
| `004416c0` | 9,000 |
| `00441f30`, two branches | 13,000 and 17,200 |
| `00443b30` | 30,000 |

The long path waits for the requested interval minus 250 ms. At offset
0x6e it pushes zero. The jump at 0x72 sends the original interpreter
`00459cf0` to the member header. The two words there are opcode 5 (pop)
and invalid opcode 0. This ends execution prematurely and skips the checks
for speech and a busy scene. ScriptEnded `0043af60` calls `0041de10` to
choose a pager invitation. A player can therefore get an invitation before
the scene is ready.

The correction follows the loop's own back edge at 0xb6 to 0x80.
Its first iteration supplies the missing 250 ms, then asks the original
scene via PagerOKToGo. `0043a3d0` reads the talking and busy flags at
scene+17c and scene+7f8. The original loop waits another 250 ms whenever
either flag remains set.

[The host adapter](../source/host/pager-delay.js) observes the original
initPagerDelay event on the eight matching trail tables. It checks the
owner, interpreter and full 437-byte script hash before changing the
16-bit jump operand at offset 0x70 in the interpreter's private copy.
`00456940` allocates this copy separately and `00459b00` links it to the
interpreter. The discs, distributed packs, cache, file reads and checksums
stay unchanged. The game still chooses the invitation.

The [before and after comparison](../evidence/skip/1.1.0/pager.json) used
the Dutch release pack, original script and interpreter, and a disposable
trail owner with a 7,000 ms delay. The unchanged script logged unknown
opcode 0 and ended at 6,756 ms without checking readiness. The corrected
copy checked at 7,006 ms (talking and busy), 7,257 ms (busy), and 7,507 ms
(both clear). It delivered ScriptEnded once at 7,507 ms. Timings use the
fixture's virtual clock. The observer stops before selecting an invitation.
This tests the delay logic without triggering a real invitation or changing
a save. Reproduce with
`SKIP_EDITION=nl node tools/tests/native-cutscene-skip.mjs --pager`.

## Apple West and race sound names

The [Apple West slowdown script](../original-game-decompiled/authored-content/archives/appleW/scripts/00000001.hc.txt)
requests voice `dbe3035`, checks for that sound and requests `mysteryf`
with wait disabled. Neither name is present. The explicit wait in
`004565c0` requires a live, unstopped sound object. A failed lookup
continues the script. The call site is real, but no ordinary gameplay
route into this script was verified.

In [race.omt script 7](../original-game-decompiled/authored-content/archives/race/scripts/00000007.hc.txt),
the initRace handler `00426280` selects `racepalo`, `racewhit`, `racepaint`
or `racedap` for horse indices zero through three. The request at 0x9c
has wait disabled. The next operation waits for the horse animation,
then sends startUp. In both scripts `00456560` needs a successful dispatch
and a nonzero wait argument to create an audio wait. The
[native sound evidence](../original-game-decompiled/authored-content/native-evidence/NATIVE_CUE_SEMANTICS.md)
and [controlled checks](../tools/audio/native-selectors.mjs) cover this
distinction.

No supplied edition identifies a replacement for these cues. Names such
as `mysteryMusic`, `mystery2`, `trotup` and `RaceLoop` refer to distinct
assets. Mapping them to the missing calls could duplicate unrelated
music or movement sounds. The unresolved original requests remain silent.
No replacement recording or new wait was introduced.
