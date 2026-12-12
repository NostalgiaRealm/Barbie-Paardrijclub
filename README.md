# Barbie Paardrijclub

Version **1.0.2** fixes a memory leak during long sessions and caps the shared file cache at 16 MiB. [Play in the browser](https://games.nostalgiarealm.com/barbiepaardrijclub/) or [download the offline game](https://github.com/NostalgiaRealm/Barbie-Paardrijclub/releases/tag/v1.0.2). The Dutch CD-ROM game uses static x86-to-WebAssembly recompilation.

Performance clarification: the measured 59.99 canvas presentations/s repeat original game pictures, which change about 10–12 times/s. This is not 60 FPS gameplay and does not establish 30 unique gameplay frames/s; the earlier overall performance-goal completion claim was too broad. The original timing is unchanged, including in the desktop builds.

The six offline packages include the game data, original icon and manual. Choose Windows x64 (installer or ZIP), Linux x64 (AppImage or tar.gz), or macOS (Intel or Apple silicon ZIP). See [native builds](docs/native-builds.md) for installation, saves and verification. The game retains the same save format and two-second skip controls.

The [memory tests](docs/validation.md#heap-capacity-and-long-sessions) passed 1,024 allocation cycles and 1,600 simulated resource transitions. The Linux AppImage reached sign-in. Windows and macOS verification was static.

The browser favicon and desktop applications use the original disc/executable artwork. `assets/icons/` retains the canonical ICO and original 16/32px PNGs. `desktop/icons/` supplies desktop containers and explicit nearest-neighbor enlargements needed by modern platforms, without new artwork. See [icon provenance](docs/app-icon.md) and [desktop icon formats](docs/native-icons.md).

## Mouse capture

In the browser, clicking **Spelen** captures the mouse and keeps the cursor within the game picture. Press **Esc** to pause and use the toolbar. Click **Verder spelen** to capture the mouse again after pausing or switching windows.

## Skipping scenes and videos

The 1.0.1 update uses the RedCat Spookkasteel hold method: hold **E**, controller **X / □** (standard button 2), or the on-screen **Overslaan · 2 s** button continuously for two seconds. The ring shows progress. Releasing early cancels the hold; release all skip controls before starting another hold in the next scene. Pausing, losing focus or opening a panel also cancels progress.

Skipping covers finite videos and logos, the scripted YardIntro, credits and the first tackroom tour (TackTour). Ambient loops, interactive animations and ordinary gameplay dialogue are excluded. The same controls apply to browser and desktop builds. Focused hold/UI and native completion checks are recorded under `evidence/skip/`. Local and public browser checks passed the three logos, intro video, YardIntro and TackTour, then the selected race, return and normal quit; the public 57-second audio recording decoded successfully. Desktop package and focused Linux skip checks are under `evidence/native/1.0.1/`. These checks do not constitute another full-game audio audit, calibrated 8× performance run, or Windows/macOS gameplay run.

## Original media and installation

Original media stays unchanged in `/home/rick/Games/Barbie Paardrijclub/`. The ISO volume label is `PAARD1_1`. Extract the working input from this project directory:

```bash
mkdir -p original-game-decompiled/original/disc
7z x -y -ooriginal-game-decompiled/original/disc '/home/rick/Games/Barbie Paardrijclub/Barbie Paardrijclub.iso'
python3 original-game-decompiled/scripts/inventory.py
```

The tested installation uses Wine 11.20 Staging, its available 64-bit/WoW64 runner, and the task-local `wine-prefix/`. The main game is 32-bit x86; this prefix choice reflects the installed Wine runner, not a 64-bit game. Wine defaults were sufficient for the observed startup. Do not replace this with an unrelated prefix or install the bundled DirectX globally.

```bash
tools/analysis/install-original.sh
```

The installer launches the original game even in silent mode and waits for it to exit. Its first options screen offers music, mouse/keyboard riding, and a desktop-horse toggle. For this setup observation, the desktop horse was disabled and the program exited through **Stoppen! → ja** at sign-in; no gameplay activity was tested.

Actual installation: `C:\Games\BarbiePaardrijclub`; executable: `Program\Barbie Riding Club.exe`. This file matches disc `brc.exe` byte-for-byte. The installer default is `{pf}\Barbie® Paardrijclub`; its Win9x branch instead names the installed executable `brc.exe`. The working disc is `D:`. Read `docs/original-behavior.md` for registry paths and evidence.

Start the installed original with the original program directory as working directory:

```bash
cd '/home/rick/Documents/Rebuilds/Barbie Paardrijclub/wine-prefix/drive_c/Games/BarbiePaardrijclub/Program'
env WINEPREFIX='/home/rick/Documents/Rebuilds/Barbie Paardrijclub/wine-prefix' WINEDEBUG=-all WINEDLLOVERRIDES='winemenubuilder.exe=d' wine 'Barbie Riding Club.exe'
```

Use a separate working copy for gameplay experiments that mutate game data; `original-game-decompiled/original/installed/` is the retained installation snapshot.

## Analysis reproduction

```bash
re-python original-game-decompiled/scripts/extract_installer.py
python3 original-game-decompiled/scripts/inventory.py
python3 original-game-decompiled/scripts/run_ghidra_batch.py original-game-decompiled --format PE32 --jobs 1
re-python original-game-decompiled/scripts/extract_module_metadata.py original-game-decompiled
python3 original-game-decompiled/scripts/reconcile_native_coverage.py original-game-decompiled
```

The batch runner's actual options are documented by `--help`; analysis is resumable. NE/LE exports have separate format-aware tooling and logs under `original-game-decompiled/legacy-native/`. See the separate directory's guide and coverage report. Never interpret a successful exporter exit as complete decompilation coverage.

## Browser implementation

This is static x86-to-WebAssembly recompilation of the original main game, Miles and Smacker libraries. Required OS services run in a browser worker. The original OMT archives, audio and video are served byte-for-byte. Native DirectSound buffers feed an independent AudioWorklet reader through shared memory; original Miles decoding/mixing and hardware-cursor completion remain intact. Binary saves and photographs use IndexedDB, with native write completion acknowledged after storage commits.

```bash
re-python tools/recomp/build.py
node tools/build.mjs
node tools/serve.mjs --port 8099
```

Open `http://localhost:8099/barbiepaardrijclub/`. The build assembles only runtime files into `dist/barbiepaardrijclub/` and requires recorded complete decompilation. Read `docs/recompiler.md` for actual compiler options and failure gates.

Focused development checks:

```bash
node tools/tests/graphics-host.mjs
node tools/tests/riding-controls.mjs
node tools/tests/shell-host.mjs
node tools/tests/eh-native.mjs
node tools/tests/storage-browser.mjs
node --test tools/tests/cutscene-skip.mjs
node tools/tests/cutscene-skip-browser.mjs
node tools/tests/native-cutscene-skip.mjs
node tools/audio/check-host.mjs
BARBIE_AUDIO_DRIVER=ring node tools/audio/check-native.mjs
BARBIE_AUDIO_DRIVER=ring node tools/audio/check-native-assets.mjs
BARBIE_AUDIO_DRIVER=ring node tools/audio/check-native-cues.mjs
BARBIE_AUDIO_DRIVER=ring node tools/audio/check-native-av.mjs
node tools/tests/directsound-worklet-kernel.mjs
node tools/tests/directsound-worklet-browser.mjs
python3 tools/tests/measure-directsound-worklet.py
node tools/run-headless.mjs --seconds 6 --shots 3 --out evidence/browser/startup
```

`storage-browser.mjs` requires the local server above. The headless diagnostic runner uses a virtual clock and placeholder text rasterization; it is not browser parity or performance evidence. All-game audio mapping checks remain separate from native asset decoding. Reproduction and hash-bound reports are in `docs/audio-validation.md` and `docs/directsound-worklet.md`. The sole selected gameplay activity is race; see `docs/validation.md` and `docs/performance-validation.md`. Chrome's page throttle does not slow its game worker or realtime audio thread; the calibrated worker slowdown and separate audio processing budget are documented explicitly.

The website uses the mouse capture update in `release-mouse-capture/`. The downloadable 1.0.2 desktop builds use `release-memory/`, which also provides the website rollback. See [hosting](docs/hosting.md) for deployment and verification.

`evidence/release/completion.json` retains the initial release's evidence:67 native inputs/45,458 recovered entries, all995 WAVs/14 audio videos/1,198 cue cases, the selected race measurement and412 original runtime files. Apply the FPS interpretation correction above to its historical overall completion claim. General gameplay remains race-only. Temporary test browsers/servers are closed after validation; use the launch commands above for a local preview.
