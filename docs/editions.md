# CD inputs and research restoration

The international editions in this collection are independent PC discs. Version 1.1.0 uses the supplied copies. These game files, artwork, software and recordings remain third-party material. This repository does not grant a general redistribution licence for them.

| Disc | Resources in bytes | OMT archives | Active members | WAVE members | Native player |
|---|---:|---:|---:|---:|---|
| Dutch | 606,607,796 | 56 | 4,124 | 995 | brc.exe |
| English | 625,533,579 | 56 | 3,708 | 991 | Barbie Riding Club.exe |
| French | 603,585,547 | 56 | 4,154 | 1,001 | brc.exe |
| Spanish | 613,188,175 | 56 | 4,166 | 1,014 | brc.exe |

[Disc inventory and SHA-256 values](../game-inputs/inventory.json) cover original files. The [release catalog](../game-inputs/catalog.json) describes the Windows file names, byte intervals and localized RT_STRING resources. The player chooses a language before creating the worker. It reads the corresponding on-disc backgrounds, movies, speech, music, text and original OMT objects. The same Dutch manual is available to every edition. There is no generated replacement dub or subtitle track.

## What is shared

The Dutch brc.exe is the one translated game executable. Its two translated libraries, Mss32.dll and Smackw32.dll, are also byte-identical across the four editions. The main executables differ. All 54 active scripts match by archive, ID and complete SHA-256 in each edition. The language-specific data and string tables run through a shared translated engine. The compatibility checks do not establish that the engine behaves identically to every regional executable in every scene.

The registry adapter now derives the installation key from the selected executable's original title. Its previous Dutch-only key prevented startup on the other three discs. The [English tour](skip-native-evidence.md) has different voice sequencing. [Script and sound findings](original-anomalies.md) describe the original malformed delay and the missing sound names.

Run `python3 tools/editions/compare.py` with the Dutch program first and the other three paths after it to inspect executable differences at matching virtual offsets. Shifted code can produce many differences without identifying a functional change. The non-Dutch players have separate Ghidra databases and exports. Each export records decompilation failures as disassembly in the combined listing. The older [Dutch coverage report](decompilation-coverage.md) describes only the original Dutch research.

### Regional executable recovery

Ghidra 12.1.4 analyzed each original player separately. For any function without a C listing, use the disassembly and failure log in the restored export. The counts measure the current analysis database. They do not prove that all instructions, data and callbacks have been identified correctly.

| Edition | Functions identified | C listings | Assembly only | Ghidra error bookmarks |
|---|---:|---:|---:|---:|
| English | 7,230 | 7,215 | 15 | 319 |
| French | 7,149 | 7,131 | 18 | 334 |
| Spanish | 7,150 | 7,133 | 17 | 335 |

In the French executable, a comparison at matching virtual offsets found 20 changed instruction bytes within the region at 0x43de1a–0x43e3ed. The Dutch and French .rdata and .data sections match. The Spanish and English code layouts differ more substantially. See each restored decompiled/summary.json for the unresolved bytes and the associated exports. Use the per-edition disc hashes before attempting a new comparison.

## Restore the working research tree

Playable builds use `game-inputs/` directly and need no restoration. To work with the original files, exported modules, analysis databases and extracted assets, run these commands from a complete checkout on a case-sensitive filesystem with Python 3.11 or newer.

```sh
python3 tools/editions/research.py restore
python3 tools/editions/research.py verify
```

The [research inventory](../research-parts/inventory.json) lists 111,339 files. It references 83,291 tracked files, blocks in `game-inputs/`, original archive members and separately compressed parts in `research-parts/`. Restoration verifies the parts, checks the length and SHA-256 of every file, and refuses to replace a different file. It leaves compatible files alone. Use a fresh checkout for a new release. Ghidra may modify a project after you open it. Keep an untouched copy.

- The original Dutch analysis lives in `original-game-decompiled/`.
- `original-game-decompiled/editions/{en,fr,es}/` contains the regional discs, authored content, native exports and analysis projects.
- The inventory covers the active research tree. It excludes superseded analysis snapshots, private runtime preferences, save files, temporary files, local locks, the independent reference checkout, Wine and the installation session log. These are outside the build. The optional [OMT 2.5 reference](https://github.com/RoadrunnerWMC/open-media-toolkit) has its own licence and history.
- The original translation is already in `public/game/`. After restoring research, use a Python environment with Capstone 5.0.7 and run `npm run recompile` to regenerate it. Then `npm run build`. [Translation guide](recompiler.md).

## Recreate the input parts from working copies

Use Python with pefile 2024.8.26. Keep all original disc images read-only. Work from extracted CD directories. For the French MODE1/2352 image, `python3 tools/editions/mode1.py source.img copy.iso` extracts the 2,048 data bytes of each sector. Extract that ISO normally. In each regional folder run [the OMT extractor](../tools/analysis/omt_extract.py) with the absolute Resources and authored-content paths as `--source` and `--output`.

The [packer](../tools/editions/prepare.py) writes to a new folder. It compares all 54 scripts and both DLLs, then shares identical files and large unchanged spans of changed archives. It preserves directory data, unused gaps and exact original offsets. Run `python3 tools/editions/prepare.py /tmp/barbie-parts` and compare the output with `game-inputs/`. Copy the Dutch manual separately. The [regional exporter](../tools/editions/export-native.py) takes an edition code and empty working folder. It uses Ghidra 12.1.4 and the analysis scripts in the tree. Set `BARBIE_GHIDRA_HEADLESS` to the executable if needed.

[Build and serve](self-hosting.md) · [Storage and transfer checks](downloads.md) · [Test record](functional-parity.md)

## Maintainer’s tool archive

The separate Tools archive for the Dutch disc was assembled and checked against its 19 recorded files. The restored tools recovered 65,536 bytes from a 32-sector French sample, matching the corresponding ISO bytes. They found 56 OMT archives on each disc and compressed the first 16,762,707-byte input part to 9,511,294 bytes. These checks cover the archived tools. Public builds use the versioned tools in this repository and the dependencies in the lockfile.

## The stable on the opening screen

Each disc originally launched one language. The combined edition uses the four stalls for a new language menu. The brass plates, prize rosette and pink ribbon heading are browser controls inspired by the game's horse names and membership card. They leave the later horse choice unchanged. The translated headings use the game titles from the four editions.

- [Stable frame](../source/web/stable.png) is a 640 × 480 canvas capture from the supplied Dutch game. After creating a new rider, enter the club, skip the introduction, let the camera settle and capture the canvas while Barbie gestures toward the horses. The capture excludes the browser overlays. The layout crops the bottom of the frame below the floor and reuses the same stall regions in portrait. It draws on the original `stable.omt` background (`Canv` 0), `BarbieAmbient` (`HCAn` 6) and the four head animations (`HCAn` 0–3). An independent [original Windows screen](../evidence/release/1.1.0/r3/original-stable.png) shows this room before horse selection.
- [Selection sound](../source/web/pickname.wav) is the original `pickname` cue, `stable.omt` WAVE 50, copied from `archives/stable/members/WAVE_00000032.wav` under the recovered authored content. The chooser observes the volume and mute controls. A blocked sound cannot prevent switching.
- Both shared files are included in source, the browser export and the desktop runtime. The [chooser check](../evidence/release/1.1.0/r3/chooser.json) records their SHA-256 digests and which resources were requested before Play. Selecting a different stall opens the corresponding language in the same page. Its specific game data loads when Play is pressed.
