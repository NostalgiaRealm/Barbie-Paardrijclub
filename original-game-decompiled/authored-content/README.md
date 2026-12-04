# Authored game data recovery

All 56 original OMT archives have been structurally extracted: 4,124 directory members, 54 HC v5 scripts (2,450 instructions), and 734 HCAn v2 animation objects (1,623 sequences and 14,539 frame records). Every used script opcode is linked to the supplied executable's native dispatcher and has readable stack-expression pseudocode. All animation frame flags, callbacks and sound names are recovered. This is reconstructed analysis, not exact authored source or a browser implementation.

The complete [content inventory](CONTENT_INVENTORY.md), [machine inventory](content-inventory.json), and [coverage checks](coverage.json) reconcile these outputs. Full native executable/module coverage is maintained one directory above; authored-data completion alone does not complete that prerequisite.

## Source preservation and identities

Sources remain under `../original/disc/Resources/`. Extraction retains original archive path, SHA-256, type, member ID, physical offset, allocated size, directory ordering and name. IDs are local to each archive/type. Never replace these identities with a sorted list of names. The 56 `0HDR` members are the containers' own directory data, not additional runtime modules.

All header/member/free-block intervals reconcile to every source byte, without unexplained gaps or overlaps. Member bytes are preserved exactly; free blocks and unused allocation tails remain in the preserved original archives. The full-archive native-executable signature scan found no validated embedded PE/NE/LE/LX modules in OMT data.

The archives also contain 22 complete unindexed old script envelopes: 21 in free blocks and one beyond the logical RIFF end of `common.omt` WAVE/162. Their 908 instructions have separate disassembly and expression reconstruction under `residual-scripts/`. They are historical remnants, not current directory members, and must not be merged into active cue maps. Partial overwritten data is not claimed as recovered complete scripts.

## Folder and report map

| Path | Contents |
|---|---|
| `archives/<archive>/manifest.json` | Exact member and free-block directory, hashes, extents and source mapping |
| `archives/<archive>/names.json` | Active mCTy type/name/index table, including preserved unused tail bytes |
| `archives/<archive>/members/` | Exact member data; media is extracted, not described as decompiled code |
| `archives/<archive>/scripts/*.json` | Script envelope, symbols, native handler addresses and each instruction |
| `archives/<archive>/scripts/*.txt` | Instruction disassembly; `*.hc.txt` is reconstructed stack-expression pseudocode |
| `archives/<archive>/animations/` | Every HCAn sequence/frame, origins, flags, timing fields and events, JSON and readable text |
| `archives/<archive>/data/` | All 13 palette records and 364 image-metadata members as ordered numeric data |
| `archives/<archive>/readable/` | Original-byte hexdumps of selected structured data types |
| `residual-scripts/` | Complete unindexed script remnants, kept separate from active authored content |
| `omt-index.json` | All 56 archives and all 4,124 raw members |
| `hc-script-opcodes.json` | Original native switch tables/handlers, all active opcode counts and coverage |
| `hc-script-reconstruction.json` | Active reconstruction summary and the preserved PagerDelay source anomaly |
| `hc-script-events.json` | 89 owner-event and two application-command call sites |
| `hc-script-audio-cues.json` | All 49 active script sound-call sites and candidate named assets |
| `hc-animation-index.json` | All 734 animation definitions and frame-record coverage |
| `hc-animation-audio-cues.json` | All 11 frame-attached sound calls and their exact source positions |
| `hc-residual-script-*.json` | Separate reports for the 22 unindexed remnants |
| `media-inventory.json` | 995 WAV, 596 embedded Smacker and 253 external Smacker sources |
| `audio-decode/` | Complete decoded-audio frame hashes for all 14 audio-bearing Smacker files |
| `native-evidence/` | VM disassembly/table ranges and complete-archive script scan |
| `native-evidence/native-cue-semantics.json` | All 27 scene owner-event handlers, queue/preempt policy, archive/cache lookup and dynamic/absent original sound names |
| `reference-omt-2.5/` | Later historical OMT source used only to corroborate the container format; includes its license |

## Reproduction

Run from the project root. Python 3 is required; `ffprobe` and `ffmpeg` are used only to inspect/decode original media. The native decompilation export must already provide `strings.csv` for the final inventory. These tools do not generate a browser runtime or converted release media.

```bash
python3 tools/analysis/omt_extract.py > original-game-decompiled/authored-content/extraction-summary.json
python3 tools/analysis/omt_disassemble_scripts.py
python3 tools/analysis/omt_decompile_scripts.py
python3 tools/analysis/omt_scan_residual_scripts.py
python3 tools/analysis/omt_disassemble_scripts.py --residuals
python3 tools/analysis/omt_decompile_scripts.py --residuals
python3 tools/analysis/omt_decode_animations.py
python3 tools/analysis/omt_media_inventory.py
python3 tools/analysis/omt_audio_decode.py
python3 tools/analysis/omt_content_inventory.py
python3 tools/analysis/omt_native_cue_evidence.py
```

`omt_extract.py` regenerates the script envelopes; run the subsequent disassembly/reconstruction tools after it. Output files are derived evidence and may be regenerated. The original archives/binaries are never modified by these tools.

## Findings that remain explicit

The supplied `trails.omt` SCR/3 `PagerDelay` has a literal jump to offset zero, into its own version header. Both the active script and an intact old copy preserve this. Native dispatch treats the header's next word as unknown opcode zero and terminates the script. The reconstruction does not invent a corrected branch. Native call sites initialize/start this script; the exact effect during original gameplay remains unobserved.

`appleW` SCR/1 `slowdown` names sound `mysteryf`, which has no same-name member among the 995 current WAV records. It is not silently assigned a similar filename. `race` SCR/7 uses `startSound`; native `initRace` selects `racepalo`, `racewhit`, `racepaint` or `racedap` from horse index0..3. All four names are absent from the current WAV inventory. The native missing-name path logs and returns failure without starting a script wait. Duplicate asset-name candidates require the native sound cache and active-archive list, not global alphabetical selection. See [native cue semantics](native-evidence/NATIVE_CUE_SEMANTICS.md).

Sound arguments use **queue then preempt**, proven by native log-string selection and list operations. The toolbar voice helper preempts channel14. Parameter9 is a millisecond seek position, not playback rate. Thirteen owner-event calls request voice audio; nine leapfrog duck/babyduck/frog2 event sites explicitly dispatch no audio because frame records supply those effects. Preserve these negative cases.

The four silent WAV records named `pause`/`spause` are original source assets and are retained. All 995 WAV records are structurally readable; all 14 audio-bearing Smacker files decode completely. These source checks do not establish correct scene placement, runtime timing, synchronization or browser playback. The [audio validation report](../../docs/audio-validation.md) links the completed whole-game cue map, controlled dispatch checks and browser playback measurements.

## Format-reference provenance

The supplied binary identifies Open Media Toolkit and HumanCode HCFramework in its embedded build paths. The archive layout was independently checked against [`OMediaFormattedStream::load_header` in historical OMT 2.5](https://github.com/RoadrunnerWMC/open-media-toolkit), commit `7a16927f855a951c3d992fa5a2c55c1b1995d33f`, retained under `reference-omt-2.5/` with LGPL-2.1 licensing. That later source is not represented as the exact engine source used to build this edition. Script and animation layouts/semantics come from this edition's bytes and native code.
