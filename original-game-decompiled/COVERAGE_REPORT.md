# Complete decompilation coverage

**Status: complete; original native and authored-code coverage reconciled.**

Native inventory: 67 distinct hashes; 67 complete export sets; 0 unresolved coverage entries.

Discovered native entries: 45458; pseudocode: 45458; assembly-only: 0. Counts include separately reported synthetic/padding entries and are not original authored function counts.

Authored data: 56 archives, 4124 members, 54 active scripts, 22 intact unindexed remnants, 734 animation objects.

Other original content: 507 files classified, 33 INF files, 59 uninstall actions, 50 help topics and 10 help macros. Embedded native payloads match existing inventory inputs.

| Check | Result |
|---|---|
| native_export_sets_complete | pass |
| native_input_hashes_match | pass |
| native_coverage_reconciled | pass |
| authored_structural_checks_pass | pass |
| all_dos_entry_programs_recovered | pass |
| input_formats_and_embedded_native_payloads_accounted | pass |
| declarative_support_content_recovered | pass |
| winhelp_macros_and_streams_recovered | pass |
| packed_runtime_layers_verified | pass |
| installer_extraction_records_match | pass |
| installer_ifps_reconstruction_present | pass |
| native_flow_completion_evidence_current | pass |

The native details and exact remaining addresses are in `COVERAGE_REPORT.native.md` and `inventory/native-unresolved.json`. Authored checks and the original malformed `PagerDelay` branch are documented in `authored-content/coverage.json`. Installer extraction hashes are checked independently against `extracted/inno-complete/extraction-manifest.json`.

Input format scope is retained in `inventory/code-format-scope.json`; support actions/macros in `support-content/`; packed decoder verification in `inventory/upx-layer-evidence/`. Native computed-jump and call-signature corrections must also be complete: a C file can exist while its inferred control flow omits reachable blocks.

A complete export set alone is not complete decompilation. The explicit prerequisite closure, when present, is `inventory/decompilation-completion.json`, bound to the native-flow and format-recovery evidence and canonical export hashes. Media extraction is not source recovery. These checks do not prove runtime parity or correctly placed/playable browser audio; browser implementation and publication status belong to the project-root plan.

Reproduce: `python3 original-game-decompiled/scripts/reconcile_decompilation.py` from the project root, after running the native reconciler.
