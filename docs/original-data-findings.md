# Original authored-data findings

The supplied edition uses Open Media Toolkit containers and HumanCode HCFramework scripts/animations. This is established by the original archive bytes, native readers and embedded build paths. No compatibility with another game's engine was assumed.

The separate [authored-content recovery](../original-game-decompiled/authored-content/README.md) contains all 56 OMT archives, all 4,124 exact directory members and all 54 active scripts. The [coverage report](../original-game-decompiled/authored-content/coverage.json) distinguishes structural recovery from native behavior and playback validation. The native scene factory at `brc.exe:0x004124b0` supports 27 distinct names; 56 archive names are therefore not 56 independently playable locations.

## Container and object formats

OMT files begin `0MFS` followed by the big-endian directory offset. The directory records ordered types, member IDs, offsets and allocated lengths, then free blocks. The `0HDR` member points at that same directory. The `mCTy` member provides original type/name/ID associations using one-byte Pascal string lengths. Every interval of every original archive reconciles to header, allocated member or free block with no unexplained gaps or overlaps. Metadata tails left beyond the active tables are preserved; they are not active names.

| Type | Count | Recovered representation |
|---|---:|---|
| `SCR ` | 54 | HC v5 bytecode, symbols, full instruction disassembly and expression pseudocode |
| `HCAn` | 734 | HCAn v2 image origins, sequences, frames, flags, timing and frame events |
| `WAVE` | 995 | Exact extracted source WAV; logical RIFF/PCM metadata and hashes |
| `SMAK`, `SMK2` | 364 + 232 | Exact embedded Smacker media and stream inventory |
| `SMKI` | 364 | Ordered big-endian image metadata triples, linked to original animation reader |
| `Canv`, `BLIT` | 623 + 633 | Original graphics members, names, source offsets and hashes; not called decompiled source |
| `DATA` | 13 | 256 ordered three-byte palette entries each; native loader `0x00431580` |
| `mCTy`, `0HDR` | 56 + 56 | Name tables and archive directories |

There are also 253 external Smacker files. Whole-archive validated executable-signature scanning found no embedded PE, NE, LE or LX modules within the OMT files.

## Scripts

HC script version 5 starts with two little-endian 32-bit words: version and absolute member-relative symbol-table offset. Code begins at byte 8. Instructions have little-endian 16-bit opcodes; only float, integer and symbol pushes carry immediate bytes. The symbol table stores index, type and length followed by bytes. Numeric variables, string literals and string variables remain distinct.

All 2,450 active instructions decode against the actual executable's dispatch tables; every used opcode has a native-derived operation label. All 54 scripts reconstruct without expression-stack underflow or leftover values. Labels retain original byte offsets and exact branch destinations. There are 89 owner-event calls, two application commands, 49 sound calls and 11 additional frame-attached sound calls in animation definitions. These are static call sites, not a count of runtime playback events.

The original `trails.omt` SCR/3 `PagerDelay` jumps from `0x72` to `0x00`, its own header. Native `0x00459cf0` uses member-relative targets and then encounters header words 5 and 0; unknown opcode 0 terminates execution. Native `0x00432880` and `0x004331e0` start this script after setting nonzero delay. This source anomaly is decoded exactly and retained; no replacement target is invented. Gameplay impact is unobserved.

A complete scan of all 243,081,659 archive bytes also recovered 22 complete old script envelopes outside current script directory entries, totaling 908 instructions. Twenty-one lie in free blocks; one lies beyond the declared RIFF end of `common.omt` WAVE/162. They have separate raw/disassembly/pseudocode exports. A stale `PagerDelay` is an exact logical-byte match to the current anomalous script. These remnants are not active assets, names or cues. Partially overwritten residual bytes remain in preserved original archives.

## Animation events

The native HCAn reader is `0x00451d30`. Every one of the 734 definitions has version 2 and parses exactly to its member end: 1,623 sequences, 14,539 frames. Image indices are one-based and reconcile with the original origin arrays. Default durations are native millisecond values (`0x004512b0` multiplies by 0.001); exported sequence sums apply only without external state changes.

Frame flag 1 notifies the owner and flag 2 marks sequence completion. Optional records can override depth/duration or request sound, animation start/hide and script start/stop; native event dispatch is `0x00452f30`. This edition's active frames use owner notification, completion, depth/duration overrides and 11 sound-name records. Animation/script event flags absent from these active records are not invented as active behavior.

## Audio evidence and remaining mapping work

The media inventory contains 1,844 source items: 995 WAV and 849 Smacker. All are structurally readable. All 14 audio-bearing Smacker sources completed a full audio decode with no errors; decoded frame hashes are retained. No release conversion has been performed here.

Source WAV allocations can contain old trailing data after their RIFF-declared end. Inventory records separate full-member, logical RIFF and PCM hashes; trailing bytes must not be played as PCM or treated as a second asset. Four original WAVs (`common` and `commonhd` `pause`/`spause`) contain centered silence and are retained as original timing material, not fixed as corruption.

Authored call maps retain exact script/frame location, arguments and candidate original asset IDs. The native loader first searches its existing sound cache, then the current application archive list (`0x0044da00`), so duplicate names cannot be resolved by sorting the whole library. `appleW/slowdown` calls `mysteryf`, with no same-name current WAV member. Native `0x00426280` resolves `race/racestart` `startSound` to `racepalo`, `racewhit`, `racepaint` or `racedap` for horse index0..3; all four names are absent from current WAV members. Missing names log and return failure; script wait is entered only after successful dispatch. Runtime reachability/impact remains separate evidence.

The [native cue semantics report](../original-game-decompiled/authored-content/native-evidence/NATIVE_CUE_SEMANTICS.md) records all 27 scene owner-event handlers, exact archive/cache ordering and sound-dispatch parameters. Queue precedes preempt; voice helper calls preempt channel14. Parameter9 is a millisecond seek offset. Thirteen authored owner-event sites request voice playback, including seven source-name misses. Nine leapfrog duck/babyduck/frog2 owner-event sites explicitly produce no sound; their effects are supplied by animation frames and must not be duplicated by guessing from event names.

The complete native sound-dispatch/call-site map and runtime cue checks are separate continuing work. Source decoding does not prove cue reachability, character association, interruption, loop boundaries, voice order, video synchronization or playback in a browser. No audio-complete claim is made by this report.

## Reproduction and provenance

Commands and file mappings are in the [authored-content README](../original-game-decompiled/authored-content/README.md). Maintained analysis tools are `tools/analysis/omt*.py`; generated evidence stays under `original-game-decompiled/authored-content/`.

Container structure was independently corroborated with the later [historical OMT 2.5 source](https://github.com/RoadrunnerWMC/open-media-toolkit), commit `7a16927f855a951c3d992fa5a2c55c1b1995d33f`, retained with LGPL-2.1 licensing. That reference is not the exact authored source of this shipped game. Native module coverage, source installation and original runtime observations are documented elsewhere; see [original behavior](original-behavior.md) and [decompilation coverage](decompilation-coverage.md).
