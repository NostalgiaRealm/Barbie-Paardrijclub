# Barbie Paardrijclub — retained decompilation

**The complete decompilation prerequisite is complete.** The closure record `inventory/decompilation-completion.json` binds 287 evidence/export artifacts: 67 native inputs, 45,458 reconstructed C entries, zero unresolved coverage items, and all discovered authored/support code formats. Consult `COVERAGE_REPORT.md` and `COVERAGE_REPORT.native.md` for current coverage. This directory contains original inputs, reconstructed pseudocode, assembly, authored bytecode recovery and reusable analysis projects. Pseudocode is neither exact original authored source nor demonstrated buildable source.

## Inputs and roles

The supplied Dutch v1.1 disc has volume label `PAARD1_1`. The main game is `brc.exe` (installed on the tested Wine setup as `Program/Barbie Riding Club.exe`); its hash is identical in both locations. It is 32-bit x86 and contains Open Media Toolkit / HCFramework game logic. `Mss32.dll` supplies Miles audio; `Smackw32.dll` supplies Smacker media decoding. `Resources/DesktopHorse/Horse.exe` and `HorseHook.dll` implement the separate desktop horse. Other native inputs include autorun, Inno Setup loader/engine/uninstallers and bundled DirectX components. These have distinct inventory roles rather than being silently excluded from decompilation.

`inventory/modules.json` is the authoritative per-module mapping: source paths, distinct SHA-256, size, format, role and analysis identifier. Identical copies share one analysis identifier and retain every original location. Distinct versions remain separate. The inventory also detects NE and LE modules rather than assuming every MZ file is PE.

## Folder map

| Folder | Contents |
|---|---|
| `original/disc/` | Unmodified working extraction of the supplied ISO, 476 files |
| `original/installed/` | Installed payload snapshot retained before gameplay observations |
| `native/` | Hash-identified native analysis input copies |
| `extracted/` | Derived installer streams, runtime payloads, UPX-unpacked binaries and Inno script/configuration recovery |
| `inventory/` | Full file/module inventories, coverage reconciliation, unresolved items and per-address evidence dispositions |
| `decompiled/<id>/` | Canonical PE module exports: C-like pseudocode, assembly, functions, imports/exports, strings, raw resources, summaries |
| `analysis-projects/` | Reusable PE Ghidra projects |
| `analysis-history/` | Earlier exports preserved before evidence-backed corrections |
| `legacy-native/` | Format-aware NE/LE loader evidence, reconstructed mapped images, projects and exports |
| `dos-stubs/` | Complete original-offset disassembly, reconstructed pseudocode and structured analysis of the 16-bit DOS entry in every native input |
| `authored-content/` | All OMT members, archive structure, active/residual scripts, animation/event objects and media inventories |
| `support-content/` | Readable INF statements, checksum-verified uninstall actions, controller-help macros and documentation code-content checks |
| `scripts/` | Maintained inventory, extraction, Ghidra export and reconciliation tools |
| `logs/` | Analysis command/output logs and correction audit trails |
| `manifests/` | Original ISO hash, file inventories, installer stream evidence and native audio call-site evidence |
| `projects/` | Earlier analysis workspace; canonical current project locations are listed by the native reconciliation |

Each canonical module has `MODULE.md`, `INPUT.sha256`, a summary, `decompiled.c`, per-function pseudocode, `disassembly.asm`, maps and resource exports. Coverage reconciliation requires the export set and reusable project, compares hashes/counts, and retains unresolved failures. Defined data and code gaps are evaluated separately from function decompilation success.

Four packed installer inputs have separate original decoder exports and unpacked peers. `inventory/upx-layer-evidence/` verifies the original pure decompressor and branch filter in an analysis-only x86 harness, checks both UPX checksums and compares the restored executable bytes with the independently unpacked peer. This harness is neither a browser prototype nor a port. The runtime transfer to restored code is explicitly mapped to the peer's original entry. Compressed bytes and reserved unpacking space are data, not fabricated functions. Packed resource maps preserve the raw section and point to the verified unpacked resource contents.

Images, sounds and video are raw extracted media, not decompiled source. The authored-content guide explains 56 archives, their 4,124 members, 54 active scripts and 22 intact nonindexed remnants. A readable representation of the installer’s 757-byte IFPS script is under `extracted/inno-complete/`; its reconstructed Pascal is labelled as reconstruction.

## Reproduction

Run from `/home/rick/Documents/Rebuilds/Barbie Paardrijclub`. Installation and ISO extraction commands are in the project-root README; they use only the dedicated local Wine prefix and working disc copy.

```bash
re-python original-game-decompiled/scripts/extract_installer.py
python3 original-game-decompiled/scripts/inventory.py
python3 original-game-decompiled/scripts/run_ghidra_batch.py original-game-decompiled --format PE32 --jobs 1
re-python original-game-decompiled/scripts/extract_module_metadata.py original-game-decompiled
python3 original-game-decompiled/scripts/reconcile_native_coverage.py original-game-decompiled
python3 original-game-decompiled/scripts/reconcile_decompilation.py
```

Use the retained correction logs and analysis scripts to reproduce the canonical corrected export, rather than replacing it with an initial uncorrected import. Authored recovery commands are in `authored-content/README.md`; NE/LE commands and verification are in `legacy-native/` and their analysis tools. The installed `ghidra-headless` runner is used directly because the REA server currently lacks its Ghidra installation setting. No global server setting was changed.

## Boundaries

This directory is never release output. It contains no generated browser Wasm or browser host. Do not publish it. Inputs stay unchanged; analysis corrections modify only Ghidra databases and generated analysis files. The full module inventory and all code-bearing formats must be reconciled before the project’s browser implementation begins. Coverage does not establish runtime parity, audio placement or performance.
