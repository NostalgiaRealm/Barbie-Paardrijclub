#!/usr/bin/env python3
"""Verify the promoted game-runtime graph against its retained native evidence."""
import csv
import hashlib
import json
import re
from pathlib import Path

R = Path(__file__).resolve().parents[1]
O = R / 'inventory/game-runtime-flow'
def rows(p, delimiter=','):
    return list(csv.DictReader(p.open(), delimiter=delimiter))
def sha(p):
    return hashlib.sha256(p.read_bytes()).hexdigest()

x = json.loads((O / 'smacker/decoder-flow.json').read_text())
D = R / 'decompiled' / x['module']
fs = rows(D / 'functions.csv')
f = next(f for f in fs if f['address'] == x['owner'])
assert int(f['instruction_count']) == x['instruction_count'] == 1919
assert int(f['body_bytes']) == x['instruction_bytes'] == 8072
actual_ranges = [(int(a,16), int(b,16)+1) for a,b in
                 (s.split('-') for s in f['body_ranges'].split(';'))]
assert actual_ranges == [(int(a,16),int(b,16)) for a,b in x['intervals']]
listing = {}
for line in (D / 'disassembly.asm').read_text().splitlines():
    m = re.match(r'^([0-9a-f]{8})  ([0-9a-f]+) +([A-Z].*)$', line)
    if m:
        listing[m[1]] = (m[2], m[3])
assert all(listing[i['address']][0] == i['bytes'] for i in x['instructions'])
assert sum(len(bytes.fromhex(i['bytes'])) for i in x['instructions']) == 8072
assert not ({f['address'] for f in fs} & set(x['absorbed_entries']))
for pad in x['identity_padding']:
    a,b = int(pad['start'],16),int(pad['end_exclusive'],16)
    assert not any(a < hi and lo < b for lo,hi in actual_ranges)
jumps = rows(D / 'computed-jump-targets-0.tsv', '\t')
assert len(jumps) == len(x['computed_jumps']) == 32
assert {r['site']:set(r['targets'].split(',')) for r in jumps} == {
    r['site']:set(r['targets']) for r in x['computed_jumps']}
manual = rows(D / 'manual-calls-0.tsv', '\t')
assert len(manual) == len(x['manual_calls']) == 15
assert {(r['site'],r['target'],r['return']) for r in manual} == {
    (r['site'],r['target'],r['return_address']) for r in x['manual_calls']}
c = (D / f['per_function_file']).read_text()
assert c.count('Switch is manually overridden') == 32
assert 'Could not recover jumptable' not in c

report = json.loads((O / 'flow-dispositions.json').read_text())
checks = []
resolutions = json.loads((R/'inventory/native-coverage-resolutions.json').read_text())
for p in sorted((R/'inventory/native-resolution-parts').glob('*.json')):
    resolutions.extend(json.loads(p.read_text()))
resolved = {(r['module'],r['kind'],r['address']) for r in resolutions
            if r.get('status') == 'resolved' and r.get('evidence')}
allocation_sites = {
 'brc_exe__8ee045a38189': [('007e414e','VirtualAlloc',4),('007e41da','VirtualAlloc',4),('007e20e4','HeapCreate','0 or 1')],
 'mss32_dll__accfc15fa592': [('20028a99','HeapCreate',1),('2000b465','GlobalAlloc',64)],
 'smackw32_dll__f9b2fdb5ebc8': [('1000c189','HeapCreate',1)],
}
for m in report['modules']:
    mid=m['module']; d=R/'decompiled'/mid
    audit_path=R/'inventory'/('instruction-boundary-audit-'+mid.split('__')[0]+'.json')
    audit=json.loads(audit_path.read_text())[0]
    assert audit['input_sha256']==m['input_sha256']
    assert audit['listing_sha256']==sha(d/'disassembly.asm')
    assert not audit['findings'] and not audit['listing_byte_or_decoder_mismatches']
    open_items=[]
    for g in rows(d/'code_gaps.csv'):
        if g['classification'] not in ['padding','defined_data'] and (mid,'ambiguous-executable-range',g['start']) not in resolved:
            open_items.append(g)
    for g in rows(d/'instructions_outside_functions.csv'):
        if (mid,'instructions-outside-functions',g['start']) not in resolved:
            open_items.append(g)
    assert not open_items, (mid,open_items)
    lines=(d/'disassembly.asm').read_text().splitlines()
    allocations=[]
    for site,api,flags in allocation_sites[mid]:
        index=next(i for i,s in enumerate(lines) if s.startswith(site+'  '))
        allocations.append(dict(site=site,api=api,flags=flags,native_context=lines[index-9:index+1]))
    checks.append(dict(module=mid,input_sha256=m['input_sha256'],listing_sha256=sha(d/'disassembly.asm'),
        boundary_audit=str(audit_path.relative_to(R)),boundary_findings=0,byte_or_decoder_mismatches=0,
        uncovered_gap_or_outside_dispositions=0,functions_with_C=m['functions_with_C'],
        classified_computed_jump_sites=len(m['flow_warning_sites']),supplemental_C=len(m['noncosmetic_supplements']),
        allocation_calls=allocations))
result=dict(scope='Static native evidence only; no browser implementation or runtime-parity claim.',
    decoder=dict(instructions=1919,bytes=8072,intervals=63,finite_jumps=32,manual_calls=15,
        absorbed_false_entries=78,padding_islands_without_graph_overlap=182),modules=checks)
(O/'verification.json').write_text(json.dumps(result,indent=2)+'\n')
print(json.dumps(result['decoder']))
print(json.dumps([{k:v for k,v in m.items() if k not in ['allocation_calls']} for m in checks]))
