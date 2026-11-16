# Auxiliary native reconstruction evidence

The auxiliary PE pass is complete for the current retained exports. It covers 32 PE inputs outside the main game, Miles, Smacker, the main unpacked installer engine and the 21 Direct3D libraries. All 2,355 current C diagnostics have a recorded disposition; no auxiliary control-flow recovery item remains open. Original binaries and their duplicate locations remain unchanged.

The final native aggregate is recorded separately in `original-game-decompiled/COVERAGE_REPORT.native.md`. Do not infer authored function boundaries or compilable source from the C-file count. The native report also depends on the separate legacy, Direct3D, core-runtime and installer-engine evidence.

## Corrections that restored native behavior

- Six complete CRT copy graphs in Horse, HorseHook and Autorun replace fragmented exports that emitted invalid-instruction halts. Normalized original-byte comparison ties these routines to the already recovered main-game routine. No ordinary native function retains an unexplained `halt_baddata`.
- Three additional DirectDraw raster graphs now contain their full original instruction bodies and 46 finite computed-jump overrides. All 23 internal direct jumps in those graphs use their original jump semantics; stale inferred tail-call overrides had created false PIC warnings. Two unreferenced width-four fragments remain explicit native/C evidence because the actual remainder tables select only widths zero through three.
- DirectDraw surface construction now uses the original six-argument and seven-argument **cdecl** routines. The former incorrect stack cleanup displaced the latter's output-structure pointer. Corrected C retains the surface-list updates, allocation count/capacity/flag and three cleanup frees.
- DirectPlaySP `GetSPData` preserves its two output arguments. DirectSound's seven-argument driver-buffer wrapper preserves three output pointers and its HRESULT. DirectPlayX allocation preserves the returned pointer and conditional free.
- All 58 verified `KERNEL32!RtlZeroMemory` calls in eight auxiliary modules now use their actual two-argument **stdcall** ABI. This restores version-info output checks and the modem's communication-event mask path. DXSetup's dynamically loaded DirectDraw/DirectSound create, capability and release calls also have original argument counts and conventions.
- Three small Delphi installer layers retain the real shared digit-output subroutine and caller loop. Two uninstaller layers additionally resume all 18 call continuations after exception cleanup: their helper saves the original return address in EDX and jumps back after restoring the saved stack and exception chain.

Every correction is an analysis annotation or function/flow repair. None rewrites the original implementation. `analysis-history/` retains preceding exports, and canonical correction records preserve input evidence snapshots and logs.

## Current evidence

| Artifact under `original-game-decompiled/` | Purpose |
|---|---|
| `inventory/auxiliary-runtime-flow/summary.json` | Current diagnostic counts and empty open list |
| `inventory/auxiliary-runtime-flow/<module>/warning-dispositions.json` | Per-warning interpretation, input/C/assembly hashes |
| `inventory/auxiliary-runtime-flow/<module>/original-warning-functions.asm` | Original native instructions for every diagnosed function |
| `inventory/auxiliary-runtime-flow/supplement-verification.json` | 330 supplemental C exports from the retained projects, with unreachable elimination disabled; all current canonical hashes match |
| `inventory/auxiliary-output-abis/recovery-verification.json` | Thirteen independently checked restored output/return cases |
| `inventory/auxiliary-output-abis/ddraw-surface/evidence.json` | Original argument pushes, stack cleanup and structure writes |
| `inventory/zero-memory-abi/evidence.json` | All 58 native IAT/loaded-register call identities and fixed-revision ABI reference |
| `inventory/auxiliary-flow-evidence/directplay/promoted-recovery.json` | Exact SEH context, allocation recovery and zero-pointer cleanup proofs |
| `inventory/auxiliary-dead-cleanup/evidence.json` | Original packet-ownership invariants for serial/Winsock cleanup |
| `inventory/auxiliary-crt-copies/` | Complete copy graphs and normalized native-byte provenance |

The remaining 99 non-import computed-jump warnings represent preserved object/vtable transfers, exception continuations, stack-return conventions or the two unused DirectDraw width-four fragments. A further 646 warnings are original PE import tail jumps. These are not undiscovered finite switches. The diagnostic record retains each actual native transfer and the C rendering; C may render a nonlocal jump as a call and return, so the native sequence remains authoritative for stack and exception behavior.

Other warnings include overlapping symbolic storage, manual dispatch annotations and inferred type/stack limits. Supplementary C and original assembly retain these cases without claiming that inferred types are exact. The Autorun x87 cancellation probe is explicitly retained as historical hardware-behavior evidence; ordinary host floating arithmetic is not asserted to reproduce an early CPU's FDIV defect. Four packed installer inputs have separately verified restored-state boundaries, linked to their unpacked peers.

## Reproduction

Use `/home/rick/.local/share/reverse-engineering/python-analysis/bin/python` for the scripts requiring `pefile` and Capstone:

```sh
python original-game-decompiled/scripts/audit_auxiliary_c_flow.py
python original-game-decompiled/scripts/record_auxiliary_warning_dispositions.py
python original-game-decompiled/scripts/record_auxiliary_abi_recovery.py
python3 original-game-decompiled/scripts/export_auxiliary_warning_supplements.py
```

The supplementary exporter opens retained projects read-only under per-module locks. Re-run its hash verification after any canonical export changes. `audit_instruction_boundaries.py` and `audit_native_seeds.py` verify original instruction/seed boundaries; `reconcile_native_coverage.py` rejects stale boundary hashes. The full prerequisite still includes the parent's authored-code, archive, installation and support-format reconciliation. No browser runtime or WebAssembly was generated during this phase.
