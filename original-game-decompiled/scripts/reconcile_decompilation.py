#!/usr/bin/env python3
"""Summarize prerequisite evidence without treating partial exports as completion."""
import hashlib
import json
from pathlib import Path

ROOT = Path(__file__).resolve().parents[1]


def main():
    native = json.loads((ROOT/'inventory/native-coverage.json').read_text())
    authored = json.loads((ROOT/'authored-content/coverage.json').read_text())
    scope = json.loads((ROOT/'inventory/code-format-scope.json').read_text())
    support = json.loads((ROOT/'support-content/support-coverage.json').read_text())
    help_coverage = json.loads((ROOT/'support-content/winhelp/coverage.json').read_text())
    packed = json.loads((ROOT/'inventory/upx-layer-evidence/manifest.json').read_text())
    modules = {m['id']:m for m in json.loads((ROOT/'inventory/modules.json').read_text())}
    dos = json.loads((ROOT/'dos-stubs/coverage.json').read_text())
    installer_path = ROOT/'extracted/inno-complete'
    installer = json.loads((installer_path/'extraction-manifest.json').read_text())
    mismatches = []
    for record in installer['records']:
        p = installer_path/record['path']
        if not p.exists() or p.stat().st_size != record['size'] or hashlib.sha256(p.read_bytes()).hexdigest() != record['sha256']:
            mismatches.append(record['path'])
    counts = dict(native_inputs=len(native), complete_native_export_sets=sum(x['complete_export_files'] for x in native),
                  native_entries=sum(x['functions'] for x in native), pseudocode=sum(x['pseudocode'] for x in native),
                  assembly_only=sum(x['assembly_only'] for x in native),
                  unresolved_native_items=sum(x['unresolved_items'] for x in native),
                  installer_extracted_records=len(installer['records']),
                  original_files=scope['original_files'], inf_files=support['inf_files'],
                  separately_recovered_dos_entries=dos['modules'],
                  uninstall_actions=support['uninstall_log_records'],
                  help_topics=help_coverage['topic_headers'],
                  help_macros=help_coverage['config_macro_strings']+help_coverage['hotspot_macro_strings']+help_coverage['topic_entry_macros'],
                  **authored['counts'])
    checks = dict(native_export_sets_complete=all(x['complete_export_files'] for x in native),
                  native_input_hashes_match=all(x['input_copies_match'] for x in native),
                  native_coverage_reconciled=all(x['unresolved_items'] == 0 for x in native),
                  authored_structural_checks_pass=all(authored['checks'].values()),
                  all_dos_entry_programs_recovered=dos['modules']==len(modules) and dos['unresolved_code_paths']==0 and
                      dos['all_source_hashes_and_exact_instruction_layouts_verified'] and
                      all(r['source_sha256']==modules[r['module_id']]['sha256'] for r in dos['records']),
                  input_formats_and_embedded_native_payloads_accounted=all(scope['checks'].values()),
                  declarative_support_content_recovered=support['uninstall_log_fully_decoded'] and support['inf_files']==33 and support['manual_has_no_javascript_or_embedded_files'],
                  winhelp_macros_and_streams_recovered=help_coverage['independent_stream_exports_match'] and
                      help_coverage['all_original_bytes_unchanged'] and
                      all(help_coverage[k]==0 for k in ('unknown_commands','unresolved_references','tool_warnings')),
                  packed_runtime_layers_verified=len(packed)==4 and all(
                      p['packed_sha256']==modules[p['packed_id']]['sha256'] and
                      p['unpacked_sha256']==modules[p['unpacked_id']]['sha256'] and
                      p['restored_executable_sections'] and p['validation'].startswith('Original decoder consumed exact header length; both Adler checks pass;')
                      for p in packed),
                  installer_extraction_records_match=not mismatches,
                  installer_ifps_reconstruction_present=(installer_path/'compiled-code.reconstructed.pas').exists())
    # Completion additionally binds the separately resolved native-flow evidence.
    # Numeric counts alone never open the browser implementation prerequisite.
    status = 'incomplete' if not all(checks.values()) else 'structural coverage reconciled; native indirect-flow completion must also be confirmed before implementation'
    completion_path = ROOT/'inventory/decompilation-completion.json'
    if completion_path.exists():
        completion = json.loads(completion_path.read_text())
        stale = []
        for path, expected in completion['evidence_sha256'].items():
            artifact = ROOT/path
            if not artifact.is_file():
                stale.append(path)
                continue
            with artifact.open('rb') as f:
                if hashlib.file_digest(f, 'sha256').hexdigest() != expected:
                    stale.append(path)
        checks['native_flow_completion_evidence_current'] = not stale
        if all(checks.values()) and completion['status'] == 'complete':
            status = 'complete; original native and authored-code coverage reconciled'
        elif stale:
            status = 'completion evidence needs refresh: '+', '.join(stale)
    result = dict(status=status, counts=counts, checks=checks, installer_mismatches=mismatches,
                  source_anomalies=authored['source_anomalies'])
    (ROOT/'inventory/decompilation-coverage.json').write_text(json.dumps(result,indent=2)+'\n')
    lines = ['# Complete decompilation coverage', '', f'**Status: {status}.**', '',
             f"Native inventory: {counts['native_inputs']} distinct hashes; {counts['complete_native_export_sets']} complete export sets; {counts['unresolved_native_items']} unresolved coverage entries.", '',
             f"Discovered native entries: {counts['native_entries']}; pseudocode: {counts['pseudocode']}; assembly-only: {counts['assembly_only']}. Counts include separately reported synthetic/padding entries and are not original authored function counts.", '',
             f"Authored data: {counts['archives']} archives, {counts['members']} members, {counts['active_scripts']} active scripts, {counts['residual_scripts']} intact unindexed remnants, {counts['animation_objects']} animation objects.", '',
             f"Other original content: {counts['original_files']} files classified, {counts['inf_files']} INF files, {counts['uninstall_actions']} uninstall actions, {counts['help_topics']} help topics and {counts['help_macros']} help macros. Embedded native payloads match existing inventory inputs.", '',
             '| Check | Result |','|---|---|']
    lines.extend(f'| {name} | {"pass" if value else "incomplete"} |' for name,value in checks.items())
    lines += ['', 'The native details and exact remaining addresses are in `COVERAGE_REPORT.native.md` and `inventory/native-unresolved.json`. Authored checks and the original malformed `PagerDelay` branch are documented in `authored-content/coverage.json`. Installer extraction hashes are checked independently against `extracted/inno-complete/extraction-manifest.json`.', '',
              'Input format scope is retained in `inventory/code-format-scope.json`; support actions/macros in `support-content/`; packed decoder verification in `inventory/upx-layer-evidence/`. Native computed-jump and call-signature corrections must also be complete: a C file can exist while its inferred control flow omits reachable blocks.', '',
              'A complete export set alone is not complete decompilation. The explicit prerequisite closure, when present, is `inventory/decompilation-completion.json`, bound to the native-flow and format-recovery evidence and canonical export hashes. Media extraction is not source recovery. These checks do not prove runtime parity or correctly placed/playable browser audio; browser implementation and publication status belong to the project-root plan.', '',
              'Reproduce: `python3 original-game-decompiled/scripts/reconcile_decompilation.py` from the project root, after running the native reconciler.']
    (ROOT/'COVERAGE_REPORT.md').write_text('\n'.join(lines)+'\n')
    print(json.dumps(dict(status=status,counts=counts,checks=checks),indent=2))


if __name__=='__main__': main()
