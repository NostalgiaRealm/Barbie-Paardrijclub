# Decompilation prerequisite

Status: **complete**. The hash-bound closure is `original-game-decompiled/inventory/decompilation-completion.json`: 67 native inputs, 45,458 indexed C entries, zero unresolved coverage items, and complete discovered authored/support-code recovery. The retained analysis is in `../original-game-decompiled/`.

- Native inventory: `original-game-decompiled/inventory/modules.json`.
- Native exports and live reconciliation: `original-game-decompiled/COVERAGE_REPORT.native.md` and `inventory/native-unresolved.json`.
- Combined prerequisite ledger: `original-game-decompiled/COVERAGE_REPORT.md` and `inventory/decompilation-coverage.json`, including authored and installer extraction checks.
- Original authored-data recovery: `original-game-decompiled/authored-content/` and `docs/original-data-findings.md`.
- Installer code and metadata: `original-game-decompiled/extracted/inno-complete/`.
- Legacy segmented/native-driver analysis: `docs/legacy-native-analysis.md` when generated.

67 distinct native inputs are currently recorded, including packed/unpacked installers and 10 NE/LE modules. Counts may change when additional input is discovered. Distinct hashes must remain separate; duplicate locations of the same input are recorded together.

A complete export set does not resolve failed functions, ambiguous code/data, missed functions or undecoded authored formats. The prerequisite was closed only after these reports reconciled with the complete module and authored-content inventories; runtime correctness remains a separate validation task.
