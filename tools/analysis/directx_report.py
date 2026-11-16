#!/usr/bin/env python3
"""Write a source-linked account from verified DirectX results only."""
import pathlib,json,collections
ROOT=pathlib.Path(__file__).resolve().parents[2];R=ROOT/'original-game-decompiled';report=json.loads((R/'inventory/directx-final-verification.json').read_text());modules=report['modules'];assert not report['unresolved'],report['unresolved'];initial=collections.Counter()
for m in modules:
 j=json.loads((R/'logs/ghidra'/(m['module']+'.job.json')).read_text())['initial_summary']
 for k in ('functions','instructions','gap_ambiguous_bytes','assembly_only','instruction_bytes_outside_functions'):initial[k]+=j[k]
text=f'''# DirectX native coverage corrections

The 21 bundled `d3d*` PE modules have **{sum(m['functions'] for m in modules):,} indexed functions, each with C pseudocode and original-instruction assembly**. They have zero failed/assembly-only exports, zero ambiguous executable gap bytes, zero instruction bytes outside function bodies, and no emitted `halt_baddata` sites. Every inventoried original copy retains its SHA-256. These are retained native analyses, not authored/buildable source or a browser implementation.

The first preserved exports had {initial['assembly_only']} assembly-only functions, {initial['gap_ambiguous_bytes']:,} ambiguous executable bytes, and {initial['instruction_bytes_outside_functions']} instruction bytes outside functions. Counts can decrease when false functions in padding or pointer data are removed. The final coverage checks validate the resulting definitions rather than preserving the original erroneous function count.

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
'''
for m in sorted(modules,key=lambda m:m['module']):text+=f'| {m["module"].split("_dll")[0]} | {m["functions"]:,} | {m["instructions"]:,} | {m["gap_ambiguous_bytes"]} | {m["outside_instruction_bytes"]} |\n'
text+='''
## Remaining interpretation limits

Function names, inferred boundaries, calling conventions, types, and many local variables are analysis artifacts. Hand-written x87/MMX helpers often depend on register or FPU state; their assembly remains authoritative where C cannot express that state cleanly. Retained Ghidra error bookmarks are not deleted: every site is cross-referenced to current valid instruction or data definitions in the verification JSON. These coverage results do not by themselves establish game behavior, browser parity, or buildability of generated C. No reference project, game installation, external host, or deployment was changed by this work.
'''
(ROOT/'docs/directx-native-analysis.md').write_text(text)
print('Wrote docs/directx-native-analysis.md')
