#!/usr/bin/env python3
"""Bind the completed prerequisite to its reconciled native and authored evidence.

Run only after all coordinated native corrections have been promoted. This records
decompilation coverage, not runtime correctness or an authored-source claim.
"""
import hashlib
import json
import argparse
from datetime import datetime, timezone
from pathlib import Path

ROOT = Path(__file__).resolve().parents[1]

def read(path):
    return json.loads((ROOT/path).read_text())

def digest(path):
    with (ROOT/path).open('rb') as f:
        return hashlib.file_digest(f, 'sha256').hexdigest()

def main():
    combined = read('inventory/decompilation-coverage.json')
    assert all(value for name, value in combined['checks'].items()
               if name != 'native_flow_completion_evidence_current'), 'Incomplete structural prerequisite'
    native = read('inventory/native-coverage.json')
    assert len(native) == 67 and all(m['unresolved_items'] == 0 for m in native)
    core = read('inventory/game-runtime-flow/verification.json')
    for m in core['modules']:
        assert m['listing_sha256'] == digest(f"decompiled/{m['module']}/disassembly.asm"), m['module']
        assert all(m[k] == 0 for k in ('boundary_findings', 'byte_or_decoder_mismatches', 'uncovered_gap_or_outside_dispositions'))
    for m in read('inventory/game-runtime-flow/flow-dispositions.json')['modules']:
        assert all(s['status'].startswith('resolved') for s in m['flow_warning_sites'])
    assert not read('inventory/auxiliary-runtime-flow/summary.json')['open']
    assert read('inventory/auxiliary-runtime-flow/supplement-verification.json')['all_current_hashes_match']
    assert read('inventory/auxiliary-output-abis/recovery-verification.json')['passed']
    assert not read('inventory/directx-final-verification.json')['unresolved']
    engine = read('inventory/delphi-engine-evidence/indirect-flow/evidence.json')
    assert not engine['unclassified']
    assert engine['export_sha256'] == digest('decompiled/setup-engine_exe__8e6361273d40/decompiled.c')
    paths = [
        'inventory/modules.json', 'inventory/native-coverage.json',
        'inventory/native-unresolved.json', 'authored-content/coverage.json',
        'inventory/code-format-scope.json', 'dos-stubs/coverage.json',
        'support-content/support-coverage.json', 'support-content/winhelp/coverage.json',
        'inventory/upx-layer-evidence/manifest.json',
        'extracted/inno-complete/extraction-manifest.json',
        'extracted/inno-complete/compiled-code.reconstructed.pas',
        'inventory/game-runtime-flow/verification.json',
        'inventory/game-runtime-flow/flow-dispositions.json',
        'inventory/auxiliary-runtime-flow/summary.json',
        'inventory/auxiliary-runtime-flow/supplement-verification.json',
        'inventory/auxiliary-output-abis/recovery-verification.json',
        'inventory/directx-final-verification.json', 'legacy-native/coverage.json',
        'inventory/delphi-engine-evidence/indirect-flow/evidence.json',
    ]
    for m in native:
        paths.extend(f"{m['export_path']}/{name}" for name in
                     ('decompiled.c', 'disassembly.asm', 'functions.csv', 'summary.json'))
    records = {path: digest(path) for path in paths}
    now = datetime.now(timezone.utc).isoformat()
    completion_path = ROOT/'inventory/decompilation-completion.json'
    previous = read('inventory/decompilation-completion.json') if completion_path.exists() else None
    if previous:
        history = ROOT/'inventory/decompilation-completion-history'
        history.mkdir(exist_ok=True)
        (history/(now.replace(':', '-')+'.json')).write_bytes(completion_path.read_bytes())
    result = {
        'status': 'complete', 'completed_at_utc': previous['completed_at_utc'] if previous else now,
        'evidence_refreshed_at_utc': now,
        'scope': 'Complete inventoried original native and authored-code decompilation before any browser host, port prototype or WebAssembly generation.',
        'counts': combined['counts'], 'evidence_sha256': records,
        'limits': [
            'Reconstructed pseudocode and disassembly, not exact authored or demonstrated buildable source.',
            'Counts include original compiler/runtime thunks, alternate entries and separately identified synthetic NE imports.',
            'Original malformed or missing-resource behavior remains preserved and documented.',
            'Decompilation completion does not establish browser behavior, audio placement/playback, performance or publication.',
        ],
    }
    completion_path.write_text(json.dumps(result, indent=2)+'\n')
    print(json.dumps({'status': result['status'], 'bound_artifacts': len(records), 'counts': result['counts']}, indent=2))

if __name__ == '__main__':
    parser = argparse.ArgumentParser(description=__doc__)
    parser.add_argument('--check', action='store_true', help='Verify the existing closure and its hashes without rewriting it')
    args = parser.parse_args()
    if args.check:
        current = read('inventory/decompilation-completion.json')
        assert current['status'] == 'complete'
        changed = [path for path, expected in current['evidence_sha256'].items() if digest(path) != expected]
        assert not changed, changed
        print(json.dumps({'status': 'complete', 'bound_artifacts': len(current['evidence_sha256']), 'all_hashes_match': True}))
    else:
        main()
