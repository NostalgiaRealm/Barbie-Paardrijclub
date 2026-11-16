# Exact original movie paths

The supplied game has fourteen external Smacker files containing audio. Seven have exact original pathname producers. The other seven are outside the closed external movie path namespace for the shipped program and valid shipped selection/data states. All fourteen remain preserved and separately decoded/timed. This static result does not claim additional gameplay observation.

The machine-readable record is `original-game-decompiled/authored-content/native-evidence/residual-proof/video-paths.json`, produced by `re-python tools/analysis/video_path_closure.py`. It binds original executable and media hashes, source tables, current canonical C, and byte-bearing original disassembly. Historical substring candidates in `expanded-asset-ledger.json` are superseded for this question; its audio-test bindings remain unchanged.

| File | Exact source event |
|---|---|
| `MH7.smk` | Bell-game completion callback `0040b460`: matching owner object, event 5, completion guard clear. `0040b730` increments resource `+0x330`; result 1 selects literal `smk\MH7.smk`. Movie open is `0040b8e0`. |
| `BellMH1.smk` | Same completion path, resulting count at least 2 and count modulo 3 equals 0. |
| `BellMH2.smk` | Same path, modulo 3 equals 1. |
| `BellMh3.smk` | Same path, modulo 3 equals 2. Literal capitalization differs; the original Windows lookup is case insensitive. |
| `Intro.smk` | `intromovie` node, constructor `0041e980`; method `0041f0c0` opens the exact literal at `0041f125`. |
| `MHP.smk` | `finalpayoff`, constructor `004119a0`; observer `00411be0` via secondary VMT `007f1548` slot 4 opens at `00411c77` when its movie pointer is null. Completion returns to `tackroom`. |
| `OpenDoor.smk` | Carousel constructor `0040f9d0` invokes `00410d50`, open `00410dc3`. Independent `opendoor` constructor `00421050` opens the same filename through fullscreen VMT slot `+0xa4` at `0042119f`. |
| `ApplePickAnim.smk`, `MH1.smk`–`MH6.smk` | Not selected by the shipped external movie path producers described below. There is no numeric `MH%d` filename generator. Do not assign BellMH triggers to these files or synthesize replacement events. |

The original file resolver `0044d080` concatenates the unchanged filename argument to its HD root, then tries its CD root. It does not search by suffix or invent alternate names. In particular, the exact basename `BellMH1.smk` is distinct from `MH1.smk`; the earlier raw substring scan confused them.

The closure follows the actual open routes:

- HCMovie constructor `00450300` has six direct caller functions. Five pass fixed paths, including the four-way Bell selection; the sixth, `00443b30`, selects one of four exact `Drink*.smk` table entries. Its actual argument lacks a `smk\` prefix and is retained as such in the evidence.
- Fullscreen constructor `0041a310` is called by the door and four-way feed path builders, and by the multi-movie constructor `0041ab90`. The latter is constructed only by the trail loader, background loader, and mission overlay loader.
- Trail code `004350c0`, `00438200`, `00438cc0`, `004394e0`, and `00439ac0` forms fixed or bounded paths for eight primary trails, horse-head variants, numbered backgrounds, six literal mission overlays, and butterflies. The report enumerates a conservative 332-path union across all nine producer groups. This deliberately includes some impossible cross-trail combinations; none can select the seven excluded audio-bearing basenames.
- The fourth native SmackOpen route, `00451d30` at `0045229c`, passes an existing stream-derived handle with original flags `0x1600`, not a pathname. HCAn loader `00451580` resolves typed archive records and calls that route for version 2 data. The complete media inventory has 596 embedded `SMAK`/`SMK2` members, none with an audio stream. None is byte identical to any of these fourteen external files.
- All 54 indexed scripts were checked; none has a `.smk` path symbol. Their animation operations resolve typed archive members. They do not construct HCMovie or the fullscreen external movie objects.

The instruction audit covers every recovered function body and verifies all four original SmackOpen IAT uses, constructor caller sets, and the six vtable method pointers. There are no additional code-address escapes for the audited entrypoints, no selector-table direct writes, and no stored data aliases to the selector cells. The two table-address loop families are retained explicitly: bounded prefix reads in `00438cc0` and local butterfly-size cursor reads in `00439ac0`. The only materializations of the player vtables are their constructors and destructors; the latter close/free existing movies.

This is a bounded shipped-input result, not a claim about corrupted saves, arbitrary calls into the generic framework, or modified assets. Asset preservation and all-fourteen decoder/timing checks remain required regardless of selection status.
