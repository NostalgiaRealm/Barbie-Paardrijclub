# Native NE/LE analysis artifacts

See `../../docs/legacy-native-analysis.md` for scope, reproduction and limitations. `coverage.json` separates mapped native functions from synthetic imported functions; `coverage-table.md` is its compact table. Original bytes are under `../original/` and are never edited.

Every module has a retained `projects/<id>.gpr`/`.rep`, `exports/` with indexed C/assembly/metadata, and a mapped byte audit. LE modules also have independently rebuilt object images and byte equality checks. `analysis-error-dispositions.json` retains the seven explained analysis boundaries; `../inventory/native-resolution-parts/legacy.json` reconciles all residual alignment/data gaps.

These are static-analysis artifacts, not a buildable original source release or an emulation implementation.
