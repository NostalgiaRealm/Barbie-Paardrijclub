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

An early rehearsal completed the old tab's race and then exposed the sign-in problems above. The first mobile test attempted the options button during a black transition. The test now waits for the actual options view. During the tack-room camera pan, the comb's horizontal position changed depending on when the player skipped the narration. Detection now covers the observed positions. An early bulletin-board test also tapped the handbook on the right, so the return test uses the clear left margin. These were test-route corrections.

The test now waits for the native tack-room callback after one Back press. Repeated presses had sent the rider through the tack room into the stable before the test recognized the artwork. The [network observer](../tools/tests/upgrade/README.md#when-the-inspector-drops-a-response) also distinguishes Chrome inspector eviction and a last cached read at worker exit from a failed game download. Both require positive network evidence for a passing result.
