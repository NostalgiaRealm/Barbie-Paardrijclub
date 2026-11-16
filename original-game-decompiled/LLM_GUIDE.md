# Decompilation continuation guide

Read `../docs/request.txt`, `README.md`, `COVERAGE_REPORT.md`, `COVERAGE_REPORT.native.md`, and `inventory/native-unresolved.json`. The user explicitly requires full decompilation before any browser host, recompilation or prototype. Continue independent analysis when a module is blocked; do not relax this prerequisite.

## Evidence and ownership

- Original file identity: `inventory/modules.json` and `all-files.json`. Re-run inventory after extracting additional native payloads. Include installers, utilities and DirectX redistributables with their actual roles.
- Canonical native source-to-output map: `inventory/native-coverage.json`. Main game is `brc_exe__8ee045a38189`. Its input image base is `0x00400000`; addresses in its reports are virtual addresses, not disc offsets.
- Main game analysis corrections: `analysis-history/`, `logs/`, `inventory/native-repair-evidence/`, plus Ghidra script audit files. Retain prior exports when correcting function boundaries or code/data classifications.
- Authored content: `authored-content/LLM_GUIDE.md`, `coverage.json`, `content-inventory.json`. Script member offsets are distinct from native addresses. Preserve member ordering, offsets, type IDs and raw bytes.
- Installer: `scripts/extract_installer.py` and `extracted/inno-complete/extraction-manifest.json`. Original Setup is packed; packed and unpacked layers have separate native inventories. Do not assume a raw deflate stream is the final executable: its E8/E9 filter is verified against the installer CRC and runtime-captured engine.
- Old Delphi engine: `scripts/delphi_legacy_metadata.py` derives VMT offsets from original helper instructions. `scripts/delphi_scan.py` is an A2-derived Delphi 5 helper; its class scanner is incompatible with this old engine. The legacy scanner imports only its image reader and records exact metadata spans and function seeds.
- NE/LE: `legacy-native/coverage.json`, per-module mapped-image audits and projects. LE relocations were independently reconstructed and compared with the loader’s images. Inline VxD service operands and segmented addresses require format-aware treatment.
- Native audio: `manifests/native-audio-calls.json` and `authored-content/native-evidence/`. Application archive order, case-insensitive sound cache and event-conditioned names matter; a filename alone does not establish a trigger.

## Correction discipline

Work on analysis outputs, never original bytes. Before labelling a code gap data, retain an exact address span, bytes/hash and original structural or code-reference evidence. Do not resolve an entire gap merely because it overlaps a known table. Disassembly, defined data, pseudocode success, input hash match and runtime observations are separate facts.

The native reconciler merges `inventory/native-coverage-resolutions.json` and `inventory/native-resolution-parts/*.json`. Use separate part files for parallel tasks to avoid overwriting another analyst’s work. Each resolution records module, kind, address, status, evidence and explanation; unresolved code remains explicit. Reconcile again after canonical export promotion.

Do not count synthetic imports, breakpoint padding or alternate x86 entry fragments as exact original authored function totals. Preserve them and report categories. A Ghidra warning is evidence to investigate, not automatically a failure or automatically harmless.

## Current continuation

All inventoried native modules and authored-code formats are recovered and reconciled; the closure record binds the current native-flow evidence and canonical exports. The authored structural recovery is complete, with the original `PagerDelay` malformed branch retained and labelled. Whole-game audio semantic mapping continues independently. Browser implementation now proceeds outside this directory. No gameplay benchmark or validated release exists yet. The project-root plan and coverage reports are the current phase authority.
