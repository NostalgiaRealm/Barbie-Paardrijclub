#!/usr/bin/env python3
"""Combine proven loader spans and byte-exact inter-object alignment only."""
import csv,hashlib,json,subprocess,sys
from pathlib import Path
from delphi_scan import Img
from delphi_loader_extra_evidence import CONFIG,ROOT

for mid in sys.argv[1:] or CONFIG:
    name=CONFIG[mid][0]; out=ROOT/'inventory'/name; export=ROOT/'decompiled'/mid
    # Reuse the exact pre-final export snapshot on reproduction: corrected
    # exports omit fragments already classified by this evidence pass.
    snapshot=ROOT/'analysis-history'/mid/'delphi-exact-final'
    if (snapshot/'code_gaps.csv').exists(): export=snapshot
    mod=next(m for m in json.loads((ROOT/'inventory/modules.json').read_text()) if m['id']==mid)
    binary=ROOT/mod['primary_location']; im=Img(binary)
    subprocess.run([sys.executable,str(ROOT/'scripts/delphi_padding.py'),str(binary),str(export),
                    str(out/'alignment-refined'),str(out/'metadata-expanded/metadata.json')],check=True)
    sources=[out/'data-ranges.tsv',out/'padding-ranges.tsv',out/'metadata-expanded/data-ranges.tsv',
             out/'extra-data-ranges.tsv',out/'alignment-refined/padding-ranges.tsv']
    spans=[]; covered=set()
    for f in sources:
        for x in csv.DictReader(f.open(),delimiter='\t'):
            a=int(x['start'],16); b=int(x['end'],16)+1
            spans.append((a,b,str(f.relative_to(ROOT)))); covered.update(range(a,b))
    # Only exact small alignment patterns or the all-zero tail of the final
    # CODE section are eligible. Every other byte stays unresolved.
    alignment=[]; remaining=[]
    for x in csv.DictReader((export/'code_gaps.csv').open()):
        if x['classification'] in ('padding','defined_data'):continue
        a=int(x['start'],16);b=int(x['end_inclusive'],16)+1; start=None
        for p in range(a,b+1):
            if p<b and p not in covered:
                if start is None:start=p
                continue
            if start is None:continue
            raw=bytes(im.m[start-im.base:p-im.base]); why=None
            if p%4==0 and (raw in (b'\x90',b'\x8b\xc0',b'\x8d\x40\x00') or (len(raw)<=3 and not any(raw))):
                why='Exact alignment to four-byte boundary between original code/parsed objects.'
            elif any(p==im.base+s.VirtualAddress+s.SizeOfRawData and start>=im.base+s.VirtualAddress+s.Misc_VirtualSize-3
                     for s in im.pe.sections if s.Characteristics&0x20000000) and not any(raw):
                why='All-zero final executable-section file-alignment tail after the last parsed original literal.'
            if why:
                row=dict(start=f'{start:08x}',end_exclusive=f'{p:08x}',bytes=raw.hex(),evidence=why)
                alignment.append(row); spans.append((start,p,str((out/'inter-object-alignment.json').relative_to(ROOT))))
            else:remaining.append(dict(start=f'{start:08x}',end_exclusive=f'{p:08x}',bytes=raw.hex()))
            start=None
    (out/'inter-object-alignment.json').write_text(json.dumps(dict(input_sha256=mod['sha256'],ranges=alignment,unclassified=remaining),indent=2)+'\n')
    spans.sort(); merged=[]
    for a,b,ref in spans:
        if merged and a<=merged[-1][1]:
            merged[-1][1]=max(merged[-1][1],b);merged[-1][2].add(ref)
        else:merged.append([a,b,{ref}])
    with (out/'combined-data-ranges.tsv').open('w') as f:
        f.write('start\tend\tkind\tlabel\tevidence\n')
        for a,b,refs in merged:f.write(f'{a:08x}\t{b-1:08x}\tbytes\tDelphiData_{a:08x}\t'+','.join(sorted(refs))+'\n')
    # Explicit repair is needed where previous speculative decoding crossed
    # an import operand or an embedded resource-name string into a prologue.
    with (out/'code-repairs.tsv').open('w') as f:
        f.write('start\tend\towner\tevidence\n')
        if mid.startswith('setup_'):
            assert bytes(im.m[0x40be30-im.base:0x40be36-im.base]).hex()=='ff2518124100'
            f.write('0040be30\t0040be35\tnew\tExact FF25 jump through original PE IAT; erroneous prior entry0040be33 was inside its absolute operand.\n')
        else:
            assert bytes(im.m[0x40bb18-im.base:0x40bb1b-im.base])==b'\x55\x8b\xec'
            f.write('0040bb18\t0040bbd7\tnew\tDirect CALL0040bd5d targets0040bb18 PUSH EBP prologue after two exact resource-name strings; old entry0040baea decoded those strings as instructions.\n')
    print(json.dumps(dict(module=mid,combined_ranges=len(merged),alignment=len(alignment),unclassified=remaining)))
