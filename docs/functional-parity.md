# Barbie Paardrijclub 1.1.0 verification

This record covers the change from website release `20261214T002038Z` and desktop version 1.0.4. Earlier [content findings](feature-parity.md), [host adaptations](intentional-differences.md) and [validation results](validation.md) retain their original scope. The four editions run a shared translation of the Dutch executable. Results on one route do not establish full parity, completion of every activity or behavior on every physical device.

## What changed

| Area | Original or earlier behavior | 1.1.0 behavior and evidence |
|---|---|---|
| Installation | Each Windows edition used its own disc. A public checkout of the earlier port lacked the runtime assets. | The [shared inputs](editions.md) support all four editions, including the original recordings. [File checks](../evidence/release/1.1.0/editions.json) read 384 Dutch, 415 English, 384 French and 384 Spanish mounted files. Listed-only native programs are translated or handled separately. |
| Language and saves | The earlier port required the Dutch installation key. The other discs would not start with that key. | Select the language before launch. The chosen title supplies the registry key and original messages. Each language owns its progress. Dutch saves use the existing database and legacy import keys. The manual remains Dutch. |
| Skipping | The earlier port accepted a two-second hold on E or controller X/□ and taps on selected scenes. Ordinary speech could still delay interaction. | One press or a single screen tap ends the current eligible line or movie. The mouse button retains the hold for movies. The [native and browser checks](skip-native-evidence.md) cover audio cleanup, held input and release, and the English tour's single long recording. |
| Preferences | The Windows program has no web toolbar. Desktop and touch access to the settings gear could get in the way of gameplay. | F9 toggles the extra gameplay controls and indicators together. A separate setting controls the Skip button. The localized counter is off by default. The owner excluded frame-rate tests for this game. The original timing remains unchanged. |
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

The [six browser checks](../evidence/release/1.1.0/browsers.json) include language selection, the saved counter preference, F9 and restoring settings access, skipping, options, entering a name, introduction and yard. The public JSON contains measured values and scene observations. The underlying recordings remain in the local test folders.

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

## First 1.1.0 website update and public builds

The [public website](https://games.nostalgiarealm.com/barbiepaardrijclub/) switched from `20261214T002038Z` to `20261221T222221Z` at 00:09 CET on 22 December 2026. The release ID is the packaging time in UTC. The [delivery check](../evidence/release/1.1.0/public.json) verified 491 files. These include the new export, the stable index and the older files retained for open tabs. The public index includes the 16 social preview tags inserted by Nginx. The delivery check accounted for exactly those bytes. The browser test reached the yard and recorded non-silent audio in Dutch, English, French and Spanish. The [Ready to Play card](../evidence/release/1.1.0/listing.json) lists all four languages and links to the stable address.

### Three live player profiles

| Profile | Result |
| --- | --- |
| [Returning rider](../evidence/release/1.1.0/live.json) | Closed Chrome after saving on the previous site. The updated page opened the same rider, horse and settings. The race added one win. The next launch restored the same save bytes and settings. |
| [Tab left open](../evidence/release/1.1.0/live.json) | The same document and worker continued into Teresa’s race. The 42 verified ranges included previously unread data from both common archives. The browser transferred 11,757,848 bytes including headers. All 30,371,752 decoded range bytes matched the request lengths. The new page restored the rider, horse, win and settings on restart. |
| [New player on 1.1.0](../evidence/release/1.1.0/live-control.json) | Repeated independently after the switch. Entered the race without an existing rider, saved one win, exited and reopened the same profile. All 126 responses in the first session were verified. The reopened rider, horse, save bytes and preferences matched. |

The initial live report retains its failed status. Both old profiles had already passed. The new rider also won and exited, but the worker closed before the inspector could copy the final 947,327 bytes. A second clean attempt reproduced the observation. The [completed 206 responses and cached bytes](../evidence/release/1.1.0/exit-cache.json) matched the deployed file on both attempts. The [observer](../tools/tests/upgrade/README.md#repeat-only-a-new-player-control) now checks those bytes directly in the disposable clean profile, including the URL, exact offsets and individual checksums. The third clean attempt passed the race and restart. These were separate sessions on the same deployment. The live switch occurred once.

### Source, archive and separate origin

The first web build and its Windows installer correction were checked at `2d3f591ee3c27f414380bcc7d968beebdc285b06` on both hosts, before the final overlay changes. [Public build verification](../evidence/release/1.1.0/public-source.json) used unauthenticated shallow tag clones and both sites’ source archives. Both archives matched the tagged tree of 84,013 files. Both builds produced the same 74-file runtime manifest as the deployed export. Both research restorations verified 111,339 files totaling 5,427,229,090 bytes. Research restoration is optional for playing and packaging.

The independent hosting test for that build copied only the GitLab export, checked every file and served it at `http://127.0.0.1:8116/club/`. Chrome used its secure loopback exception. A fresh rider reached the tack room with sound, quit, reopened the same horse with the same settings, heard sound and quit again. All 148 requests stayed on that origin, including 126 partial responses. The public game uses HTTPS. See [hosting your own copy](self-hosting.md).

## Cursor, controls and localized exit message

The first website build of 1.1.0 added a white triangle when the player moved the mouse during skippable speech. In the PC game, the options screen draws its own pink cursor while hiding the Windows pointer. The port mistook a spoken line for a movie and temporarily drew an extra pointer on top of it. To reproduce, start the game with the mouse, skip the logos and move during the spoken options screen. Only the original pointer should move. The [real mouse test](../tools/tests/original-cursor.mjs) and [input fixture](../tools/tests/mouse-capture-browser.mjs) check pointer lock, speech, the temporary movie pointer, E and F9. The [updated run](../evidence/release/1.1.0/r2/cursor.json) shows the pink game pointer both [with controls](../evidence/release/1.1.0/r2/cursor-shown-ui.png) and [without controls](../evidence/release/1.1.0/r2/cursor-hidden-ui.png). The port only supplies a temporary pointer for aiming at a visible movie skip button when the game has hidden its own.

F9 used to replace the gear with a menu button, leaving the other controls visible. F9 now temporarily hides the toolbar, Skip button, counter, loading badge, name hint and riding controls. Pressing it again respects the saved Show Skip button setting. The separate resolution label has been removed. The resolution stays in settings. Required interactions such as signing in, responding to a dialog and resuming a paused game stay available. These web controls are additions to the PC interface.

The PC game can install a Windows companion. The port instead explains why it cannot create the shortcut. Previously the message appeared in Dutch in every edition. Leave Desktop Horse enabled in the original options, enter sign-in and quit. [All four language checks](../evidence/release/1.1.0/r2/exit-notices.json) examined the localized Skip setting and the actual exit notice, closed it and restarted through the first logo. See the [English result](../evidence/release/1.1.0/r2/notice-en.png) and the [isolated shell check](../evidence/release/1.1.0/r2/shell.json).

The [six browser runs on the corrected build](../evidence/release/1.1.0/r2/browsers.json) cover persistence after reload and F9, E and single-tap skipping with the button hidden, input, audio, storage and print. The [request-limit check](../evidence/release/1.1.0/r2/limits.json) also passed. The [changed-validator](../evidence/release/1.1.0/r2/stage.json) and [retained-media](../evidence/release/1.1.0/r2/stable-media.json) rehearsals each passed nine phases on the transition from `v/1.1.0/` to `v/1.1.0-r2/`. The open tab read previously unseen intervals in four partially cached packs. The earlier Android and heap measurements predate these interface changes.

The [live controls update](../evidence/release/1.1.0/r2/live.json) passed all nine phases. The open tab finished the race with 38 verified partial responses carrying 26,393,591 bytes. The browser restored the saved rider after the restart. The [public check](../evidence/release/1.1.0/r2/public.json) compared all 565 files and reached the yard with audio in Dutch, English, French and Spanish.

## Choosing a language in the stable

The original Windows discs each contain one edition. The first 1.1.0 website presented the four editions in a drop-down. The combined website and desktop launcher now use the [original stable and selection sound](editions.md#the-stable-on-the-opening-screen). Select a stall by mouse or touch, or use arrow keys and Enter. A controller can use the directional pad, A / ✕ and Start. The rosette and Play label show the choice. Switch back to a previous edition to see its riders again. The launcher leaves the original in-game horse selection untouched.

| Original PC stable | Language selection |
| --- | --- |
| ![Original four stalls](../evidence/release/1.1.0/r3/original-stable.png) | ![Four selectable nameplates](../evidence/release/1.1.0/r3/desktop-landscape.png) |

An early portrait layout let the Spanish title cover the prompt at 320 × 568. The revised ribbon fits the French and Spanish titles on a single line. Narrow touch layouts fold the four stalls into two rows. The [desktop portrait](../evidence/release/1.1.0/r3/desktop-portrait.png), [phone portrait](../evidence/release/1.1.0/r3/phone-320-es.png), [phone landscape](../evidence/release/1.1.0/r3/phone-740-fr.png) and [keyboard focus](../evidence/release/1.1.0/r3/keyboard-focus.png) captures document the layout. The [browser fixture](../tools/tests/language-chooser.mjs) imports a disposable Dutch file and preference through the backup controls, changes editions, exports each store and returns to Dutch. It also checks that no game archive loads before Play. Its controller uses simulated standard gamepad events.

The [Android 15 emulator check](../evidence/release/1.1.0/r3/phone.json) used Chrome 124. Browser controls reduced the landscape page to 800 × 256. At that height the last line of the save hint originally fell below the floor. Anchoring the footer at the bottom keeps the full sentence in view and the Play button at least 44 CSS pixels high. See [French portrait](../evidence/release/1.1.0/r3/android-fr.png) and [Spanish landscape](../evidence/release/1.1.0/r3/android-es.png). The retest selected French, Spanish, English and Dutch, rotated between choices, started the game, skipped all three logos by touch and reached the original preferences with sound. The separate trail and heap checks predate the new launcher.

The request-limit fixture initially rejected the browser’s open-ended `bytes=0-` request for the name-selection sound. Its range parser now accepts a missing end offset and checks that the result is in bounds. In early WebKit tests some new windows never left `about:blank`. The desktop and phone checks now use independent browser processes. The fixture records and retries only a blank window with no HTTP response, and fails on a navigation error after any response.

[Chromium, Firefox and WebKit](../evidence/release/1.1.0/r3/chooser.json) each passed twelve layout and focus checks, including the short landscape regression. WebKit started a fresh window once after an uncommitted blank navigation. The [gameplay checks](../evidence/release/1.1.0/r3/browsers.json) reached sign-in and the yard, and measured non-silent audio in all four Chromium editions. The [limited-host retest](../evidence/release/1.1.0/r3/limits.json) passed with normal responses and simulated refusals.

The [changed-validator rehearsal](../evidence/release/1.1.0/r3/stage.json) passed all nine phases from the controls update. During a separate run Chromium evicted the 25,825,141-byte Wasm response from the inspector after a late attachment. The staging observer can now check the SHA-256 of the server’s independently decoded response when it sees one matching completed transfer, exact byte count, ETag and modification time. This fallback applies only to staging. It cannot certify a live response.

The [retained-validator repeat](../evidence/release/1.1.0/r3/stable-media.json) passed all nine phases, including 38 verified partial responses during the open tab’s race. Both staging runs checked the SHA-256 of the displayed stable on new launches.

## Public source and separate hosting with the stable

Both hosts serve the same `v1.1.0` source at `18a0cfbdcf2eb0ba2fd5547efcc4f59a15b70ad7`. The [public source check](../evidence/release/1.1.0/r3/public-source.json) compares 84,057 files in each source archive against Git and checks both fresh anonymous clones. Each produced the same 76-file browser export, passed mounted-file verification and restored the research records. To repeat it, see [building and hosting](self-hosting.md) and [research restoration](editions.md).

A disposable Chrome profile ran a separate copy of the GitLab export at `http://127.0.0.1:8116/club/`. Both visits had sound. A new Dutch rider entered the stable, chose a horse and reached the tack room, exited and returned to the same horse and settings after restart. All 152 requests, including 128 partial responses, stayed on that origin. Chrome treats loopback as a secure context. Use HTTPS on a public host.

The [live chooser upgrade](../evidence/release/1.1.0/r3/live.json) passed nine phases with no missing evidence. Release `20261222T004735Z` replaced `20261221T235025Z`. The open tab continued without reloading, accepted Teresa’s invitation, rode to the finish, returned and exited. Chrome verified all 38 partial responses (26,393,591 bytes) in that phase. Every reopen check matched the rider, saved bytes and preferences. All five new-page loads decoded the stable image and matched its SHA-256 to the local original.

[Signed-out website checks](../evidence/release/1.1.0/r3/public.json) compared 641 files including retained URLs and the expected social preview tags. All four editions reached the yard and produced non-silent audio. A [separate public interaction test](../evidence/release/1.1.0/r3/public-chooser.json) checked the [actual opening screen](../evidence/release/1.1.0/r3/live-stable.png), all choices and switching back with a disposable backup.

## Desktop checks on the final 1.1.0 tag

The [six packaged payloads](../evidence/native/1.1.0/packaging/final-verification-summary.json) came from the fresh GitHub checkout. All use the identical 76-file runtime and include the shared stable, selection cue, original voices, music and movies. The macOS Intel and Apple silicon ZIPs were extracted on Linux and checked for payload hashes, architecture and ad hoc signatures. Neither app was launched on a Mac.

- The Linux tarball reached sign-in with the original options speech in [Dutch](../evidence/desktop/1.1.0/tar-nl.json), [English](../evidence/desktop/1.1.0/tar-en.json), [French](../evidence/desktop/1.1.0/tar-fr.json) and [Spanish](../evidence/desktop/1.1.0/tar-es.json). The checks used actual language buttons, verified the localized desktop menu and Play label and measured non-silent master audio during a speech cue. The [AppImage](../evidence/desktop/1.1.0/appimage-print.json) switched away and back to Dutch and resumed a saved rider. Canceling the print dialog, saving the book and photo to PDF and continuing play worked. No physical printer was used.
- Both the [installer](../evidence/desktop/1.1.0/nsis.json) and [portable ZIP](../evidence/desktop/1.1.0/zip.json) launched the stable in separate new Wine profiles. The graphics process exited three times on each launch before recovering. The first test reader failed to distinguish the lettering from the stable beams. Retesting with individual line recognition on a single passive desktop capture confirmed the title, Dutch and English labels and Play in each case. See the [installer screen](../evidence/desktop/1.1.0/nsis-launcher.png) and [ZIP screen](../evidence/desktop/1.1.0/zip-launcher.png). The Wine image shows a missing speaker glyph in the mute control. The Linux browser checks cover the button’s behavior. Native Windows and gameplay under Wine remain unverified. The recognition adjustment is in the verification script on main. The release binaries and source tag did not change.

### Speaker icon on main after the 1.1.0 tag

The original Windows game has no port toolbar. On the released build a fresh Wine prefix without an emoji font draws a box in place of the speaker. This affects recognition of the mute control. The title still identifies the action. The correction on main uses an inline speaker with sound waves or a cross. Its accessible name follows the selected language. A [separate Windows directory build](../evidence/desktop/speaker/check.json) was zipped and launched in another fresh Wine profile. The [passive screen](../evidence/desktop/speaker/launcher.png) shows the speaker before input. The [worklet test](../tools/tests/directsound-worklet-browser.mjs) toggled both states, verified the visible symbol and pressed state and passed its twelve audio cases. The mouse capture test also passed. This follow-up was not in the 1.1.0 website and packages. It is part of 1.1.1.

## Range answers that end early

Corrected on 26 December 2026 and released in 1.1.1. Symptom: when a 206 kept its Content-Range but ended early, 1.1.0 stopped at once with "Laden mislukt" (HTTP 206) and the player had to press retry. Chromium can produce such an answer when it joins a cached piece of a pack with a piece the host refuses. The game now waits 1 to 30 seconds and tries again by itself, as for HTTP 429 and 503, and asks the player only after seven failed attempts. Wrong or changed data still goes straight to manual retry.

The [local simulated host](../tools/tests/limited-host-browser.mjs) ran in Playwright Chromium 158 against fresh builds of commit 66839e50 and the correction. Each corrected run went from startup through help and name entry to the yard and the native save, in Dutch.

| Case | Result |
|---|---|
| `old-short`, 66839e50 | Failure reproduced on the first cut answer |
| `short` | Pass, 8 range answers cut, all retried after one second, the player never had to press retry |
| `limit` (429, 503 with a date, full refusal) | Pass, unchanged |
| `clean` | Pass, unchanged |

The [loader tests](../tools/tests/downloads.mjs) include a regression case that fails on 66839e50. Not repeated: the other editions, Firefox, WebKit, Android, desktop packages and the website upgrade.

## Downloads that end early (26 December 2026)

- Symptom: A synchronous read that ended early was asked for again, but at the same address. WebKit and Firefox may answer that from their cache with the short body they kept, so every attempt could fail. Servers that limit requests cause this: Chromium joins a cached piece with a refused one and reports no error.
- Correction: A repeated synchronous read adds `retry=...` to the address, so no browser can answer it from its cache.
- Check: `node tools/check-short-answers.mjs [chromium|firefox|webkit]` runs the port's own download functions against a local server that cuts the first one or three answers. Passed in Playwright Chromium, Firefox and WebKit.
- In the game: `tools/tests/limited-host-browser.mjs --case short` passed with 7 range answers cut in half (local server, Chromium).
- Second round, start-up files: The first check used one data file only and missed this. A cut start-up file made the port ask the player at once. It now waits and asks again by itself first. Check: the first answer of every whole data file was cut half-way without a length, or refused with 429 or 503 (Chromium), or the connection was broken (Chromium and Firefox). The port asked for each again by itself and started. Cut answers were tested in Playwright Chromium, Firefox and WebKit. 1.1.1 lacks this. Local server. Android was not tested.
- Released in 1.1.2 on 27 December 2026.
- Desktop packages of 1.1.2: the installer and the portable ZIP (Wine 11.23, a fresh Windows environment each) and both Linux packages reached the first screen on a virtual display. No game was played in the Windows packages. The GPU process stopped three times during each start under Wine, as with 1.1.0.
- Website update from 1.1.1 to 1.1.2, on a local server with Chrome: a returning player, a tab that stayed open during the switch and then rode a race, and a new player all passed. The riders were kept. A returning player downloads about 52 MB again, because the version folder changes. This rehearsal ran after the release gates were written, so the gates do not name it.
- Live website: all 793 files passed the public check, with byte ranges and missing pages. A returning player or an open tab during the live switch was not tested.
