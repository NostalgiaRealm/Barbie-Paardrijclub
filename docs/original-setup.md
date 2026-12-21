# Historical Dutch installation and analysis

These are the original maintainer’s workstation commands. For a public build, use [the source instructions](self-hosting.md). Use a separate working copy for analysis.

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
