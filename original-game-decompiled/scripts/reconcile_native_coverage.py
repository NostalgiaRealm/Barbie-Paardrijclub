#!/usr/bin/env python3
"""Reconcile the live native inventory against retained exports, without declaring port readiness.

This report distinguishes complete export files from resolved decompilation coverage.
Unclassified executable gaps, failed functions and undisassembled entry points remain open.
"""
import argparse
import csv
import hashlib
import json
from pathlib import Path


def sha(path):
    h = hashlib.sha256()
    with path.open('rb') as f:
        for chunk in iter(lambda: f.read(1 << 20), b''):
            h.update(chunk)
    return h.hexdigest()


def rows(path):
    if not path.is_file():
        return []
    with path.open(newline='', errors='replace') as f:
        return list(csv.DictReader(f))


def address_value(value):
    if ':' in value:
        segment, offset = value.split(':', 1)
        return (int(segment, 16) << 32) + int(offset, 16)
    return int(value, 16)


def main():
    ap = argparse.ArgumentParser(description=__doc__)
    ap.add_argument('root', type=Path)
    args = ap.parse_args()
    root = args.root.resolve()
    modules = json.loads((root / 'inventory/modules.json').read_text())
    report, failures, unresolved = [], [], []
    expected = ['summary.json', 'decompiled.c', 'functions.csv', 'disassembly.asm',
                'strings.csv', 'symbols.csv', 'imports.csv', 'exports.csv', 'sections.csv',
                'calls.csv', 'data_refs.csv', 'code_gaps.csv', 'failed_functions.csv',
                'instructions_outside_functions.csv', 'analysis_errors.csv']
    resolutions_path = root / 'inventory/native-coverage-resolutions.json'
    resolutions = json.loads(resolutions_path.read_text()) if resolutions_path.exists() else []
    for part in sorted((root / 'inventory/native-resolution-parts').glob('*.json')):
        resolutions.extend(json.loads(part.read_text()))
    resolution_keys = {(r['module'], r['kind'], r['address']): r for r in resolutions}
    audit_path = root / 'inventory/instruction-boundary-audit.json'
    boundary_audits = {r['module']: r for r in json.loads(audit_path.read_text())} if audit_path.exists() else {}

    def gap(m, kind, address, detail):
        resolved = resolution_keys.get((m['id'], kind, address))
        if resolved and resolved.get('status') == 'resolved' and resolved.get('evidence'):
            return
        unresolved.append({'module': m['id'], 'kind': kind, 'address': address, 'detail': detail})

    for m in sorted(modules, key=lambda m: (0 if m['id'].startswith('brc_exe') else
                     1 if m.get('group') == 'game' else 2, m['id'])):
        mid = m['id']
        normal = root / 'decompiled' / mid
        legacy = root / 'legacy-native' / mid / 'exports'
        out = legacy if (legacy / 'summary.json').exists() else normal
        summary = json.loads((out / 'summary.json').read_text()) if (out / 'summary.json').exists() else {}
        project_paths = [root / 'analysis-projects' / mid / 'analysis.gpr',
                         root / 'legacy-native' / 'projects' / (mid + '.gpr')]
        project = next((p for p in project_paths if p.is_file()), None)
        missing = [name for name in expected if not (out / name).is_file()]
        inputs_ok = True
        for loc in m.get('locations', [m['primary_location']]):
            path = root / loc
            if not path.is_file() or path.stat().st_size != m['size'] or sha(path) != m['sha256']:
                inputs_ok = False
                gap(m, 'input-identity', loc, 'missing file or size/SHA-256 differs from inventory')
        functions = rows(out / 'functions.csv')
        boundary_verified = None
        if m.get('format') == 'PE32':
            audit = boundary_audits.get(mid, {})
            boundary_verified = (audit.get('input_sha256') == m['sha256'] and
                                 (out / 'disassembly.asm').exists() and
                                 audit.get('listing_sha256') == sha(out / 'disassembly.asm'))
            if not boundary_verified:
                gap(m, 'instruction-boundary-audit-stale', '',
                    'Run audit_instruction_boundaries.py after the latest export; audit must match input and listing hashes')
            else:
                for issue in audit['findings']:
                    gap(m, 'control-target-boundary', issue['source'], json.dumps(issue))
                for issue in audit['listing_byte_or_decoder_mismatches']:
                    gap(m, 'instruction-byte-mismatch', issue['address'], json.dumps(issue))
        if m.get('format') == 'PE32' and m.get('entry'):
            entry = address_value(m['entry'])
            base = address_value(m['image_base'])
            if entry != base and not any(address_value(f['address']) == entry for f in functions):
                gap(m, 'entry-not-decompiled', f'{entry:08x}', 'Original PE AddressOfEntryPoint has no indexed function export')
        synthetic_sections = [(address_value(s['start']), address_value(s['end']))
                              for s in rows(out / 'sections.csv') if s['name'] == 'EXTERNAL']
        synthetic = sum(any(a <= address_value(f['address']) <= z for a,z in synthetic_sections) for f in functions)
        break_entries = sum(f['name'] == '__break' and f['body_bytes'] == '1' for f in functions)
        missing_pseudo = [f.get('per_function_file', f.get('file', '')) for f in functions
                          if f.get('per_function_file', '').startswith('functions/') and
                          not (out / f['per_function_file']).exists()]
        # The exporter currently calls this field per_function; handle both schemas.
        for f in functions:
            rel = f.get('per_function', '')
            if rel and not (out / rel).exists():
                missing_pseudo.append(rel)
        function_files = len(list((out / 'functions').glob('*.c'))) if (out / 'functions').is_dir() else 0
        function_count_ok = bool(summary) and len(functions) == summary.get('functions') == function_files
        if summary and not function_count_ok:
            gap(m, 'function-file-count', '', f"summary={summary.get('functions')} CSV={len(functions)} files={function_files}")
        for name in missing:
            gap(m, 'missing-export', name, 'required export absent')
        if not project:
            gap(m, 'missing-project', '', 'reusable Ghidra project absent')
        metadata = normal / 'metadata-summary.json'
        if not metadata.exists() or not (normal / 'strings_raw.csv').exists():
            gap(m, 'missing-metadata', '', 'raw string/resource extraction not reconciled')
        else:
            meta = json.loads(metadata.read_text())
            if meta.get('source_sha256') != m['sha256']:
                gap(m, 'metadata-identity', '', 'metadata source hash differs')
            for r in rows(normal / 'resources.csv'):
                if r.get('note', '').startswith(('resource parse failed', 'unreadable')):
                    gap(m, 'resource-failure', r.get('file', ''), r['note'])
                if r.get('file') and (not (normal / r['file']).exists() or sha(normal / r['file']) != r.get('sha256')):
                    gap(m, 'resource-identity', r['file'], 'resource missing or hash differs')
        failed = rows(out / 'failed_functions.csv')
        for f in failed:
            failures.append({'module': mid, **f})
            gap(m, 'failed-pseudocode', f.get('address', ''), f.get('error', 'decompiler did not emit pseudocode'))
        ambiguous = 0
        for r in rows(out / 'code_gaps.csv'):
            if r['classification'] not in ('padding', 'defined_data'):
                ambiguous += int(r['length'])
                gap(m, 'ambiguous-executable-range', r['start'],
                    f"{r['end_inclusive']} ({r['length']} bytes): {r['classification']}, prefix={r['first_bytes_hex']}")
        for r in rows(out / 'instructions_outside_functions.csv'):
            gap(m, 'instructions-outside-functions', r['start'], f"{r['end_inclusive']} ({r['length']} bytes); inspect no-return/switch/fragment evidence")
        export_ok = bool(summary) and not missing and bool(project) and inputs_ok and function_count_ok and not missing_pseudo
        record = {'id': mid, 'group': m.get('group', ''), 'format': m['format'],
                  'source': m['primary_location'], 'sha256': m['sha256'], 'input_copies_match': inputs_ok,
                  'export_path': str(out.relative_to(root)), 'project': str(project.relative_to(root)) if project else '',
                  'complete_export_files': export_ok, 'functions': summary.get('functions', 0),
                  'mapped_entries': len(functions) - synthetic, 'synthetic_external_entries': synthetic,
                  'one_byte_break_entries': break_entries,
                  'pseudocode': summary.get('decompiled', 0), 'assembly_only': summary.get('assembly_only', 0),
                  'function_files': function_files, 'ambiguous_gap_bytes': ambiguous,
                  'instructions_outside_functions_bytes': summary.get('instruction_bytes_outside_functions', 0),
                  'error_bookmarks': summary.get('error_bookmarks', 0),
                  'instruction_boundary_audit_current': boundary_verified,
                  'unresolved_items': sum(r['module'] == mid for r in unresolved)}
        report.append(record)
        if summary:
            text = [f"# {mid}", '', f"- Group: {m.get('group', '')}; format: {m['format']}",
                    f"- Original: `{m['primary_location']}`; {m['size']} bytes",
                    f"- SHA-256: `{m['sha256']}`", f"- All inventoried source copies match: {inputs_ok}",
                    f"- Reusable project: `{record['project']}`", '',
                    f"Exported {record['functions']} discovered entries: {record['pseudocode']} pseudocode, {record['assembly_only']} assembly-only.",
                    f"Mapped input entries: {record['mapped_entries']}; synthetic EXTERNAL entries: {synthetic}; one-byte __break entries: {break_entries} (counted separately, not asserted authored functions).",
                    f"Unresolved native coverage items: {record['unresolved_items']}. See `inventory/native-unresolved.json`.", '',
                    'C is reconstructed Ghidra pseudocode, not original authored source and not established buildable code.',
                    'Function discovery can include thunks, padding or fragments; counts do not prove all executable bytes are meaningful functions.',
                    '', 'Exports retain original address keys, disassembly, calls/data references, symbols, imports/exports, strings, sections and failed/gap reports.',
                    'Raw strings and resources are under the corresponding `decompiled/<module-id>/` directory even for legacy exports.', '']
            (out / 'MODULE.md').write_text('\n'.join(text))
    (root / 'inventory/native-coverage.json').write_text(json.dumps(report, indent=2) + '\n')
    (root / 'inventory/native-unresolved.json').write_text(json.dumps(unresolved, indent=2) + '\n')
    (root / 'inventory/native-failed-functions.json').write_text(json.dumps(failures, indent=2) + '\n')
    with (root / 'inventory/native-coverage.csv').open('w', newline='') as f:
        w = csv.DictWriter(f, list(report[0]) if report else ['id'])
        w.writeheader(); w.writerows(report)
    completed = sum(r['complete_export_files'] for r in report)
    text = ['# Native decompilation coverage', '',
            f"Inventory: **{len(modules)} distinct native inputs**, **{completed} complete export sets**.",
            f"Discovered entries: **{sum(r['functions'] for r in report)}**; pseudocode **{sum(r['pseudocode'] for r in report)}**; assembly-only **{sum(r['assembly_only'] for r in report)}**.",
            f"Mapped input entries: **{sum(r['mapped_entries'] for r in report)}**; synthetic EXTERNAL entries: **{sum(r['synthetic_external_entries'] for r in report)}**; one-byte __break entries: **{sum(r['one_byte_break_entries'] for r in report)}**. These categories are reported without claiming exact authored function boundaries.",
            f"Open native coverage items: **{len(unresolved)}**. A complete export set does not mean all coverage questions are resolved.", '',
            'The full decompilation prerequisite also includes authored scripts and archive/module inventory reconciliation. This native report alone never certifies that prerequisite.', '',
            '| Module | Format | Export files | Entries | Pseudocode | Assembly only | Ambiguous bytes | Open items |',
            '|---|---|---|---:|---:|---:|---:|---:|']
    for r in report:
        text.append(f"| {r['id']} | {r['format']} | {'complete' if r['complete_export_files'] else 'missing/in progress'} | {r['functions']} | {r['pseudocode']} | {r['assembly_only']} | {r['ambiguous_gap_bytes']} | {r['unresolved_items']} |")
    text += ['', 'Reproduce from the project root:', '', '```bash',
             'python3 -I original-game-decompiled/scripts/reconcile_native_coverage.py original-game-decompiled', '```', '',
             'Input copies are checked against inventoried sizes and SHA-256. Per-function files and CSV/summary counts are reconciled; reusable projects and required export tables are required. Raw resources retain separate hashes.', '',
             'PE original instruction bytes and direct CALL/JMP target boundaries are independently decoded with Capstone. The audit must match the current listing hash. Missing direct-call entries and mid-instruction control targets remain open; indirect dispatch requires its own evidence.', '',
             '`inventory/native-unresolved.json` gives module/address-specific gaps. Evidence-backed dispositions can be recorded in `inventory/native-coverage-resolutions.json` with fields `module`, `kind`, `address`, `status: "resolved"`, `evidence` and explanatory text. No automatic resolution is inferred from a successful process exit.', '']
    (root / 'COVERAGE_REPORT.native.md').write_text('\n'.join(text))
    print(json.dumps({'modules': len(modules), 'complete_export_sets': completed,
                      'entries': sum(r['functions'] for r in report), 'unresolved_items': len(unresolved)}))


if __name__ == '__main__':
    main()
