#!/usr/bin/env python3
"""Union byte-exact engine data evidence and retain all independent code seeds."""
import csv, hashlib, json, sys
from pathlib import Path
ROOT=Path(__file__).resolve().parents[1]
OUT=ROOT/'inventory/delphi-engine-evidence'
sources=[OUT/'metadata-expanded/data-ranges.tsv',OUT/'padding-ranges.tsv',OUT/'extra-data-ranges.tsv',
         OUT/'padding-pass2/padding-ranges.tsv',OUT/'padding-pass3/padding-ranges.tsv',
         OUT/'scalar-data-ranges.tsv',OUT/'dispatch-data-ranges.tsv']
base_only='--base' in sys.argv
if not base_only and (OUT/'inter-object-alignment.tsv').exists():sources.append(OUT/'inter-object-alignment.tsv')
rows=[]
for f in sources:
    for d in csv.DictReader(f.open(),delimiter='\t'):
        rows.append([int(d['start'],16),int(d['end'],16)+1,{str(f.relative_to(ROOT))}])
rows.sort(key=lambda x:x[0]); merged=[]
for a,b,refs in rows:
    if merged and a<=merged[-1][1]:
        merged[-1][1]=max(b,merged[-1][1]); merged[-1][2]|=refs
    else: merged.append([a,b,refs])
with (OUT/('combined-base-data-ranges.tsv' if base_only else 'combined-data-ranges.tsv')).open('w') as f:
    f.write('start\tend\tkind\tlabel\tevidence\n')
    for a,b,refs in merged:
        f.write(f'{a:08x}\t{b-1:08x}\tbytes\tDelphiKnownData_{a:08x}\t'+','.join(sorted(refs))+'; exact union of approved spans, no unknown bytes absorbed\n')
seed_sources=[OUT/'metadata-expanded/seeds.tsv',OUT/'exception-seeds.tsv',OUT/'dispatch-seeds.tsv']
seeds={}
for f in seed_sources:
    for line in f.read_text().splitlines():
        address,name,evidence=line.split('\t',2)
        seeds.setdefault(int(address,16),(name,evidence))
seeds.update({
    0x409a07:('CurrencyFormatFunction','Original PUSH EBP prologue after bounded100-byte format table; direct calls409ad3,409b0e,409cda'),
    0x41fda4:('UnrecoveredWindowHelper','Original PUSH EBX/MOV EBX,EAX after two-byte alignment, retained original code'),
    0x460cf8:('UnrecoveredInstallerHelper','Original PUSH EBP/MOV EBP,ESP after two-byte alignment, retained original code'),
    0x4044ad:('VariantOperationAlternative','Original CMP BL,4 alternate path before indexed x87 operator call; not claimed exact original function boundary'),
    0x40bc28:('UnrecoveredBitsetHelper','Original PUSH EBX/ESI/EDI/ECX after RET at40bc27; source compares table cells with constant at40bc9c'),
})
for p in seeds:
    assert not any(a<=p<b for a,b,_ in merged),f'Code seed overlaps data at{p:x}'
with (OUT/'combined-seeds.tsv').open('w') as f:
    for p,(name,evidence) in sorted(seeds.items()):f.write(f'{p:08x}\t{name}\t{evidence}\n')
(OUT/'combined-manifest.json').write_text(json.dumps(dict(
    source_files=[dict(path=str(f.relative_to(ROOT)),sha256=hashlib.sha256(f.read_bytes()).hexdigest()) for f in sources+seed_sources],
    data_ranges=len(merged),code_seeds=len(seeds)),indent=2)+'\n')
print(json.dumps(dict(data_ranges=len(merged),code_seeds=len(seeds))))
