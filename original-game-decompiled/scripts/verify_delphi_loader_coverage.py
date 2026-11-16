#!/usr/bin/env python3
"""Read-only verification and exact dispositions for the three corrected modules."""
import csv,hashlib,json,struct
from pathlib import Path
from delphi_loader_extra_evidence import CONFIG,ROOT
from delphi_scan import Img

modules=json.loads((ROOT/'inventory/modules.json').read_text()); report=[]; resolutions=[]
def rows(p): return list(csv.DictReader(p.open()))
for mid in CONFIG:
    m=next(m for m in modules if m['id']==mid); out=ROOT/'decompiled'/mid
    ev=ROOT/'inventory'/CONFIG[mid][0]; im=Img(ROOT/m['primary_location'])
    copies=[dict(path=p,sha256=hashlib.sha256((ROOT/p).read_bytes()).hexdigest()) for p in m['locations']]
    assert all(c['sha256']==m['sha256'] for c in copies)
    summary=json.loads((out/'summary.json').read_text()); functions=rows(out/'functions.csv')
    assert summary['functions']==summary['decompiled']==len(functions)==len(list((out/'functions').glob('*.c')))
    assert all((out/f['per_function_file']).exists() for f in functions)
    assert not rows(out/'failed_functions.csv') and not rows(out/'instructions_outside_functions.csv')
    assert summary['assembly_only']==summary['gap_ambiguous_bytes']==summary['instruction_bytes_outside_functions']==0
    assert summary['executable_bytes_without_instructions']==summary['gap_padding_bytes']+summary['gap_defined_data_bytes']
    assert all(g['classification'] in ('padding','defined_data') for g in rows(out/'code_gaps.csv'))
    assert (ROOT/'analysis-projects'/mid/'analysis.gpr').exists()
    meta=json.loads((out/'metadata-summary.json').read_text()); assert meta['source_sha256']==m['sha256']
    for r in rows(out/'resources.csv'):
        if r.get('file'):assert hashlib.sha256((out/r['file']).read_bytes()).hexdigest()==r['sha256']
    # Error bookmarks predate these corrections. They are intentionally kept
    # so exported history does not hide the earlier speculative decode errors.
    fixes={'00401002':'Inside parsed string type information00401000..00401007; false entry00401000 removed.'}
    if mid.startswith('setup_'):
        fixes.update({'0040be30':'Original FF25 IAT thunk now fully disassembled0040be30..0040be35 and decompiled as AdjustTokenPrivileges; erroneous interior entry0040be33 removed.',
                      '0040cb58':'Inside parsed class/handler pair in SEH dispatch record0040cb54..0040cb5f; false entry0040cb54 removed.'})
        function,branch,table,end=0x4051ae,0x4051ce,0x4051d5,0x40520d
    else:
        fixes.update({'0040bb18':'Original directly called function prologue now correctly disassembled and decompiled; preceding two resource-name strings no longer decoded as instructions.',
                      '00408418':'First HKEY_CLASSES_ROOT string byte following exact8bc0 class-name alignment00408416..00408417; false alignment function removed.',
                      '0040b20c':'Start of fully parsed TDlgData managed-record RTTI; preceding8bc0 alignment0040b20a..0040b20b no longer a function.'})
        function,branch,table,end=0x40588a,0x4058aa,0x4058b1,0x4058e9
    bookmarks=rows(out/'analysis_errors.csv');assert {b['address'] for b in bookmarks}==set(fixes)
    for b in bookmarks:
        resolutions.append(dict(module=mid,kind='analysis-bookmark',address=b['address'],status='resolved',
            explanation=fixes[b['address']],evidence=[f'decompiled/{mid}/disassembly.asm',f'inventory/{CONFIG[mid][0]}/combined-data-ranges.tsv',
                                                   f'inventory/{CONFIG[mid][0]}/code-repairs.tsv']))
    # Ghidra warns when attempting a speculative15th entry: the native
    # dispatch has14 pointer cells followed immediately by XOR EAX,EAX code.
    # The original reads a type byte without an explicit local bounds check;
    # do not claim the invalid-type path is constrained by an authored check.
    pointers=list(struct.unpack_from('<14I',im.m,table-im.base));assert table+56==end
    assert bytes(im.m[end-im.base:end+4-im.base])==b'\x31\xc0\x8b\x55'
    assert all(im.in_code(p) for p in pointers)
    switch=dict(function=f'{function:08x}',branch=f'{branch:08x}',table=f'{table:08x}',end_exclusive=f'{end:08x}',
        targets=[f'{p:08x}' for p in pointers],following_original_bytes=bytes(im.m[end-im.base:end+4-im.base]).hex(),
        warning='Ghidra speculative fifteenth switch entry reads following code bytes as address558bc031.14 actual pointer cells and every target remain exported; native type-byte index has no explicit local bounds check.')
    external_sections=[(int(s['start'],16),int(s['end'],16)) for s in rows(out/'sections.csv') if s['name']=='EXTERNAL']
    external=sum(any(a<=int(f['address'],16)<=b for a,b in external_sections) for f in functions)
    report.append(dict(module=mid,source_copies=copies,summary=summary,mapped_entries=len(functions)-external,
        synthetic_external_entries=external,all_exported_entries_have_C=True,all_executable_bytes_accounted=True,
        all_resource_hashes_match=True,retained_project=f'analysis-projects/{mid}/analysis.gpr',
        evidence_directory=str(ev.relative_to(ROOT)),historical_bookmarks=bookmarks,format_switch=switch))
target=ROOT/'inventory/delphi-loader-coverage-evidence.json'
target.write_text(json.dumps(dict(scope='Three loader/uninstaller inputs only; not full-game prerequisite certification.',modules=report),indent=2)+'\n')
(ROOT/'inventory/native-resolution-parts/delphi-loaders.json').write_text(json.dumps(resolutions,indent=2)+'\n')
print(json.dumps(dict(modules=len(report),functions=sum(r['summary']['functions'] for r in report),
                     all_have_pseudocode=True,unresolved_gaps=0,historical_bookmark_dispositions=len(resolutions))))
