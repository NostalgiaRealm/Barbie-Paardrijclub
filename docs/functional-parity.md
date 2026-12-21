# Barbie Paardrijclub 1.1.0 verification

This record covers the change from website release `20261214T002038Z` and desktop version 1.0.4. Earlier [content findings](feature-parity.md), [host adaptations](intentional-differences.md) and [validation results](validation.md) retain their original scope. The four editions run a shared translation of the Dutch executable. Results on one route do not establish full parity, completion of every activity or behavior on every physical device.

## What changed

| Area | Original or earlier behavior | 1.1.0 behavior and evidence |
|---|---|---|
| Installation | Each Windows edition used its own disc. A public checkout of the earlier port lacked the runtime assets. | The [shared inputs](editions.md) support all four editions, including the original recordings. [File checks](../evidence/release/1.1.0/editions.json) read 384 Dutch, 415 English, 384 French and 384 Spanish mounted files. Listed-only native programs are translated or handled separately. |
| Language and saves | The earlier port required the Dutch installation key. The other discs would not start with that key. | Select the language before launch. The chosen title supplies the registry key and original messages. Each language owns its progress. Dutch saves use the existing database and legacy import keys. The manual remains Dutch. |
| Skipping | The earlier port accepted a two-second hold on E or controller X/□ and taps on selected scenes. Ordinary speech could still delay interaction. | One press or a single screen tap ends the current eligible line or movie. The mouse button retains the hold for movies. The [native and browser checks](skip-native-evidence.md) cover audio cleanup, held input and release, and the English tour's single long recording. |
| Preferences | The Windows program has no web toolbar. Desktop and touch access to the settings gear could get in the way of gameplay. | F9 toggles the gear. Touch and controller users retain access. The localized counter is off by default. The owner excluded frame-rate tests for this game. The original timing remains unchanged. |
| Sign-in | In the original handler, pressing the house with no rider or a blank name could block later valid input. The read-only name on a saved card could consume a tap. | [Native fixtures](original-anomalies.md) compare the offending instructions. The [browser replay](../evidence/release/1.1.0/saved-rider.json) tried both invalid actions, tapped the name once, reached the tack room and exited normally. Horse 1, name selection 0, one race win and volume 70 survived. |
| Pager | A malformed original branch in the common trail script interfered with the next invitation. | The [bounded in-memory correction](original-anomalies.md) targets the known script. The disc bytes stay unchanged. See the [pager check](../evidence/skip/1.1.0/pager.json). |
| Printed photographs | The old desktop worker swapped red and blue in the print image. The preceding website release already corrected this. | The desktop app uses the corrected conversion and the system printing dialog. [Source-app checks](../evidence/desktop/1.1.0/source-print.json) cover color, cancellation, retry, club book and photo output on Linux. |
| Loading | Short reads, changed media or a temporary refusal could interrupt the old loader. A slow transition could leave the screen black. | Checked byte ranges, content hashes, coordinated retries, localized wait messages and a manual retry protect the game worker. [Compression and loading](downloads.md) separates shared assets, encoding savings and observed waits. |

## Real-input routes

Run all tests with temporary results and separate profiles. The browser scripts run against a local build served with cross-origin isolation. Use an unused port and a fresh destination every time. [Testing commands](../AGENTS.md) cover the lower-level controls, graphics, audio and storage tests.

```sh
node tools/tests/edition-content.mjs
node tools/tests/native-signin.mjs
node tools/tests/race-memory.mjs http://localhost:8099/barbiepaardrijclub/ temp_work/new-race
node tools/tests/trail.mjs http://localhost:8099/barbiepaardrijclub/ temp_work/new-trail
GAME_URL=http://localhost:8099/barbiepaardrijclub/ BARBIE_REPORT=temp_work/browsers node tools/tests/edition-browser.mjs chromium nl
```

For the other editions use `en`, `fr` or `es`. For browser comparisons use `firefox nl` and `webkit nl`. Keep a working installation of the relevant Playwright browser. A real Windows or macOS test requires the corresponding OS.

### Browsers and shared services

The [six browser checks](../evidence/release/1.1.0/browsers.json) include language selection, the saved counter preference, F9 and touch recovery of settings, skipping, options, entering a name, introduction and yard. The public JSON contains measured values and scene observations. The underlying recordings remain in the local test folders.

| Environment | Editions reaching the yard | Sound check |
|---|---|---|
| Playwright Chromium 159.0.8154.112 | Dutch, English, French and Spanish | Recorded and decoded non-silent output for all four |
| Playwright Firefox 159.0 | Dutch | Recorded and decoded non-silent output |
| Playwright WebKit 27.2 on Linux | Dutch | Active audio context, no recording measurement |

In an early WebKit trial, touching Play requested mouse capture on a touch-capable browser, which could pause the game. The corrected activation path uses the type of the pointer that actually pressed Play. The yard test, mouse capture and simultaneous three-contact control tests passed after this change. Separate checks passed for all twelve controlled AudioWorklet cases and storage migration, reopening, newer save protection, deletion and failed import recovery. The 3,150×2,400 browser print target matched all seven sampled colors in Firefox and Chromium. These checks do not test physical printing.

### Android Chrome

The [device record](../evidence/release/1.1.0/android.json) and [reproduction guide](downloads.md#android-loading-and-input-in-110) cover a cold launch, cached restart, logo and intro skips, typing a rider name, selecting the horse, entering the tack room, choosing the first ride and handling controls. The release tab stayed alive across an ADB interruption. Up changed speed 8 to 9 and Down returned it to 8. Stop and resume, portrait and landscape, rotation during play and fullscreen entry and exit worked. All eight visible buttons had reachable centers in the three sampled layouts. The device was an Android emulator with software graphics. A physical phone and iOS Safari remain unverified.

### Coverage limits

Both available reference saves precede the forced introductory ride. Later mission activities require travel and story state. A brief visit to the bulletin board or the club book does not establish that the frog, apple sorting, bell, carousel or vine activities can be completed. The [six original sound names](original-anomalies.md) have no matching recording on any supplied disc. Their intended replacements are unknown. See the [audio evidence](audio-validation.md) for what was mapped and played on the Dutch edition.

## Website upgrade

The [HTTPS procedure](../tools/tests/upgrade/README.md) creates two separate old profiles. One exits normally before the update. The other keeps its original document and worker alive in the tack room. The harness plays into the race after the switch, reopens both saves, and repeats with a fresh control. It checks the original save and settings, new byte ranges on partially read files, response bodies, validators and worker continuity. Host refusal tests run on loopback only.

Both local HTTPS rehearsals passed all nine phases using the 1.1.0 export. Each used the public address mapped to an isolated loopback server. The closed profile, open worker and clean control each completed a race and reopened the same rider, horse and updated progress. The old tab read 1,048,576 new bytes of `common.omt` and 524,288 of `commonhd.omt` across each switch.

| Staging case | Observed result during the open tab’s race |
| --- | --- |
| [Changed validator on the same common archive](../evidence/release/1.1.0/stage.json) | 42 verified ranges, 18,018,173 bytes sent in response bodies |
| [Retained validators on active media](../evidence/release/1.1.0/stable-media.json) | 43 verified ranges, 11,726,717 bytes sent in response bodies |

The probe that supplied an obsolete If-Range validator received a full 200. A matching validator returned a partial 206. Gameplay used ranges in both cases. The figures come from the staging server, including its revalidation responses. The playback requests varied slightly between runs. On the website, prior media files retain their original modification times after hash comparison.

An early rehearsal completed the old tab's race and then exposed the sign-in problems above. The first mobile test attempted the options button during a black transition. The test now waits for the actual options view. During the tack-room camera pan, the comb's horizontal position changed depending on when the player skipped the narration. Detection now covers the observed positions. An early bulletin-board test also tapped the handbook on the right, so the return test uses the clear left margin. These were test-route corrections.

The test now waits for the native tack-room callback after one Back press. Repeated presses had sent the rider through the tack room into the stable before the test recognized the artwork. The [network observer](../tools/tests/upgrade/README.md#when-the-inspector-drops-a-response) also distinguishes Chrome inspector eviction and a last cached read at worker exit from a failed game download. Both require positive network evidence for a passing result.

### Firefox page layout and recovery

In Firefox on Linux, open the club handbook, choose the code of conduct, press its printer and accept the in-game prompt. In the first rehearsal, Firefox’s Save to PDF preview placed the bottom of the sheet on a second page. The earlier color test at the browser print call had checked the PNG and could not detect pagination. The intended output is a single landscape sheet including the complete spread. The browser now fits the image inside the printable page while preserving proportions.

The [Firefox 159 PDF check](../evidence/release/1.1.0/firefox-print.json) used a disposable saved Dutch rider and a private display with physical printing disabled. It canceled the first job, retried it, printed the rider’s photo and returned to the game. Both saved documents contained one page. Rendering at 1,100 × 779 pixels found 11,961 matches near the handbook’s pink reference color and 5,390 near the photo’s blue reference. The game and audio context remained active after each action. The Firefox and Chromium seven-color PNG checks passed again. An early isolated Firefox test lacked a connection to the audio server. Connecting the disposable profile to the muted audio backend restored playback before and after the dialog.

With the export running locally on Linux, reproduce the PDF check in a private X display using the [print harness](../tools/native/check-linux-print.mjs).

```sh
GAME_URL=http://localhost:8099/barbiepaardrijclub/ node tools/native/check-linux-print.mjs --firefox evidence/hosting/browser-race/local-profile-export.json
```

### Race, grooming and the first trail

The [race check](../evidence/release/1.1.0/memory.json) used a fresh Dutch profile and touchscreen input in Chrome. It entered a rider, chose the white horse Angel, opened the pager invitation, accelerated in Teresa’s race and returned with a win. Six visits to the bulletin board followed in the same worker. The game quit normally through Stoppen. Relaunch preserved the rider, horse, native settings, volume and result. The [memory record](memory-1.1.0.md) covers a leak inherited from the original scene cleanup, its reproduction and the before and after results. Both scene palettes are now released on each round trip.

A [separate new rider](../evidence/release/1.1.0/trail.json) opened the board, entered grooming using the blue comb, missed the brush, selected it on retry and brushed the horse with a finger drag. The game acknowledged the tool with DB02053. The map then led to the introductory ride (`rabbite`). The rider accelerated, slowed to 2, tried slowing below that minimum, accelerated again, jumped, stopped, resized into portrait, resumed and returned to the tack room. The test canceled Stoppen once before quitting normally and verified that the first-ride flag changed from 0 to 1 and survived a browser restart. This route did not finish a later mission.

### A name field over the exit choices

In a fresh profile on a touchscreen, type a new name, confirm it and choose Stoppen while still at sign-in. In an early 1.1.0 test, tapping Yes reopened the mobile name editor. The original shows the exit choices on top of the name card. The touch layer kept intercepting the entire card underneath. Native routine `0041e010` sets the dialog flag at scene offset `+0x19c`. [The control detector](../source/host/game-scene.js) now defers to the dialog while that flag is set. The [isolated check](../evidence/skip/1.1.0/signin.json) verifies that canceling restores the entered name.

In a [single cached touch profile](../evidence/release/1.1.0/language-switch.json), the sequence Dutch, English, French, Spanish and Dutch passed through name entry, canceling the exit dialog, resuming with the same name and quitting normally on each visit. The English question extends over a pixel used by an earlier Dutch-only screen check. The test now checks the flowers and the margin. The last Dutch visit reused all 11,635,412 requested media bytes. These measurements used the local HTTPS server.

### Controller support

The controller shortcut is an addition to the PC game. The [four-executable review](skip-native-evidence.md#controller-vibration) found no original vibration commands or patterns to reproduce.

### Windows installer on Wine

In a fresh Wine 11.23 Staging prefix, the initial 1.1.0 installer exited with code 2 during silent installation. In interactive mode it asked the player to close a game that had never been installed. The default installer tests a PowerShell command by its return code. Wine's stub reports success even when the game is absent. This prevented installation before the application could launch. The portable ZIP opened the launcher normally.

The [installer hook](../desktop/installer.nsh) retains electron-builder's check on Windows. On Wine it asks nsProcess for the game's own executable. It proceeds only for a missing process, offering a retry otherwise. It leaves closing any running game to the player. The corrected test installation in a separate clean prefix displayed the Dutch title, language selector and Play button. The first ZIP check also exposed an OCR problem with dark text on a pink button. The check now reads the button area separately if full-screen OCR misses it. The [launch procedure](native-builds.md#verification) keeps passive screenshots before any input. A visible Wine launcher does not establish native Windows compatibility.
