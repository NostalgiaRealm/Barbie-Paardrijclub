# DirectX native coverage corrections

The 21 bundled `d3d*` PE modules have **15,823 indexed functions, each with C pseudocode and original-instruction assembly**. They have zero failed/assembly-only exports, zero ambiguous executable gap bytes, zero instruction bytes outside function bodies, and no emitted `halt_baddata` sites. Every inventoried original copy retains its SHA-256. These are retained native analyses, not authored/buildable source or a browser implementation.

The first preserved exports had 11 assembly-only functions, 258,093 ambiguous executable bytes, and 481 instruction bytes outside functions. Counts can decrease when false functions in padding or pointer data are removed. The final coverage checks validate the resulting definitions rather than preserving the original erroneous function count.

## Evidence and reproducibility

- Complete verification, original identities, per-module counts, and retained diagnostic dispositions: `original-game-decompiled/inventory/directx-final-verification.json`.
- All original bytes remain under `original-game-decompiled/original/`; inventory ownership and hashes remain in `inventory/modules.json`.
- Corrected exports: `original-game-decompiled/decompiled/<module>/` (`functions.csv`, `functions/*.c`, `decompiled.c`, `disassembly.asm`, `code_gaps.csv`, `calls.csv`, `data_refs.csv`, `analysis_errors.csv`).
- Reusable Ghidra projects: `original-game-decompiled/analysis-projects/<module>/analysis.gpr` and `.rep`.
- Exact correction evidence: `original-game-decompiled/inventory/directx-recovery/<module>/`. Inputs are snapshotted with hashes in each correction's retained record. Prior exports are preserved in `analysis-history/<module>/<tag>/`; invocation arguments, logs, summaries, and promotion records are in `logs/ghidra/`.
- Earlier recovery CSV logs remain historical analyzer evidence; current ownership and counts are in `functions.csv`, `summary.json`, and the final verification JSON.
- Re-run export reconciliation with `python3 tools/analysis/directx_verify.py`. `directx_report.py` refuses to write this report while its verification lists an unresolved item.

## Corrections established from original code

**Compiler data and false function entries.** Bounded MSVC switch byte maps were proved from the compare, unsigned guard, index clearing/load, and indirect jump. Their pointer tables and exact NOP/identity padding were defined as data. Map-end padding, such as `MOV EDI,EDI`, had caused the apparent decompiler failures. Original PE section `VirtualSize` and zero bytes establish the tail file-padding extents. No instruction was called padding merely because it was difficult to decompile.

**Rasterizer dispatch and retained routines.** Large executable gaps contained native MMX/x87 rasterizers. Original HIGHLOW relocations corroborate their code-pointer tables. Seven-way triangle dispatch has a proved 0..6 index: three cyclic pairwise comparisons feed ADC into a cleared register; value 7 would require an impossible comparison cycle. Explicit Ghidra jump-table overrides retain all seven cases. Other call tables retain observed physical pointer extents and reserved zero slots; those extents are not represented as proved runtime bounds. Retained routines with no identified external caller are named as such and preserved with their exact entry signatures and assembly.

**CRT arithmetic and exception paths.** Native CRT math descriptors contain Pascal function names, arity, and relocated `4 ** arity` case pointers. These recover the pow/log/log10/exp case helpers and adjacent retained x87 helpers. Original MSVC scope entries `(-1, filter, handler)` with relocated addresses recover SEH filters and handlers, including the d3dim handlers. Original compiler-emitted unreachable JMP and TEST/JE fragments remain as instructions in the containing function bodies.

**Analysis mistakes affecting emitted C.** In d3drg8f, bytes of a relocated pointer were misread as a short JMP. Its false target fell inside a six-byte ADD instruction. The pointer array, true instruction boundary, and original loop body were restored. In d3dxof, the full memmove routine at 58891d50–58892084 was rejoined: its upstream alignment guard removes an impossible case invented by decompiling an isolated fragment. A zero-filled section tail and map-end identity padding had also emitted misleading `halt_baddata` output and were corrected.

**Termination continuations.** Repeated orphan-function recovery had converted native continuations after ExitProcess/CRT termination into artificial tiny functions. The original detector records and byte evidence associate each continuation with its original containing function. Those instructions were rejoined after all recovery passes, preserving them without claiming that the terminating calls return.

## Counts

| Module | Indexed functions / C files | Instructions | Ambiguous bytes | Outside instruction bytes |
| --- | ---: | ---: | ---: | ---: |
| d3dhalf | 416 | 30,199 | 0 | 0 |
| d3dim | 737 | 38,415 | 0 | 0 |
| d3dpmesh | 345 | 24,381 | 0 | 0 |
| d3drampf | 303 | 22,703 | 0 | 0 |
| d3drg16f | 550 | 49,968 | 0 | 0 |
| d3drg24f | 376 | 38,162 | 0 | 0 |
| d3drg24x | 376 | 38,221 | 0 | 0 |
| d3drg32f | 376 | 37,818 | 0 | 0 |
| d3drg32x | 376 | 37,882 | 0 | 0 |
| d3drg55x | 597 | 64,471 | 0 | 0 |
| d3drg56x | 597 | 64,449 | 0 | 0 |
| d3drg8f | 551 | 49,967 | 0 | 0 |
| d3drg8x | 555 | 48,509 | 0 | 0 |
| d3drgbf | 304 | 22,831 | 0 | 0 |
| d3drgbxf | 305 | 22,981 | 0 | 0 |
| d3drm16f | 3,021 | 98,352 | 0 | 0 |
| d3drm24f | 355 | 29,407 | 0 | 0 |
| d3drm32f | 355 | 29,338 | 0 | 0 |
| d3drm8f | 3,025 | 98,287 | 0 | 0 |
| d3drm | 1,845 | 97,440 | 0 | 0 |
| d3dxof | 458 | 28,272 | 0 | 0 |

## Remaining interpretation limits

Function names, inferred boundaries, calling conventions, types, and many local variables are analysis artifacts. Hand-written x87/MMX helpers often depend on register or FPU state; their assembly remains authoritative where C cannot express that state cleanly. Retained Ghidra error bookmarks are not deleted: every site is cross-referenced to current valid instruction or data definitions in the verification JSON. These coverage results do not by themselves establish game behavior, browser parity, or buildability of generated C. No reference project, game installation, external host, or deployment was changed by this work.
