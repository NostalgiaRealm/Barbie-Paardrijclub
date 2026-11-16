#!/usr/bin/env python3
"""Prove only exact inter-object alignment after all other engine evidence."""
import csv,hashlib,json,shutil
from pathlib import Path
from delphi_scan import Img
R=Path(__file__).resolve().parents[1];O=R/'inventory/delphi-engine-evidence'
binary=R/'extracted/installer-unpacked/setup-engine.exe';im=Img(binary)
snapshot=O/'inter-object-source-code-gaps.csv'
if not snapshot.exists():shutil.copy2(R/'decompiled/setup-engine_exe__8e6361273d40/code_gaps.csv',snapshot)
covered=bytearray(im.size+4096)
for row in csv.DictReader((O/'combined-base-data-ranges.tsv').open(),delimiter='\t'):
    a=int(row['start'],16)-im.base;b=int(row['end'],16)-im.base+1;covered[a:b]=b'\1'*(b-a)
alignment=[];unknown=[]
for row in csv.DictReader(snapshot.open()):
    if row['classification'] in ('padding','defined_data'):continue
    a=int(row['start'],16);b=int(row['end_inclusive'],16)+1;start=None
    for p in range(a,b+1):
        if p<b and not covered[p-im.base]:
            if start is None:start=p
            continue
        if start is None:continue
        raw=bytes(im.m[start-im.base:p-im.base]);why=None
        if p%4==0 and (raw in (b'\x90',b'\x8b\xc0',b'\x8d\x40\0') or len(raw)<=3 and not any(raw)):
            why='Exact small alignment sequence to4-byte boundary between original code and fully parsed data objects.'
        elif any(p==im.base+s.VirtualAddress+s.SizeOfRawData and start>=im.base+s.VirtualAddress+s.Misc_VirtualSize-3
                 for s in im.pe.sections if s.Characteristics&0x20000000) and not any(raw):
            why='All-zero executable-section raw-file alignment tail.'
        item=dict(start=f'{start:08x}',end_exclusive=f'{p:08x}',bytes=raw.hex(),length=p-start,evidence=why)
        (alignment if why else unknown).append(item);start=None
(O/'inter-object-alignment.json').write_text(json.dumps(dict(input_sha256=hashlib.sha256(binary.read_bytes()).hexdigest(),
    source_gaps_sha256=hashlib.sha256(snapshot.read_bytes()).hexdigest(),ranges=alignment,unclassified=unknown),indent=2)+'\n')
with (O/'inter-object-alignment.tsv').open('w') as f:
    f.write('start\tend\tkind\tlabel\tevidence\n')
    for r in alignment:f.write(f'{r["start"]}\t{int(r["end_exclusive"],16)-1:08x}\tbytes\tDelphiObjectAlignment_{r["start"]}\tinter-object-alignment.json: '+r['evidence']+'\n')
print(json.dumps(dict(alignment_ranges=len(alignment),unclassified=unknown),indent=2))
