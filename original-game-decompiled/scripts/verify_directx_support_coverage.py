#!/usr/bin/env python3
"""Verify only the three owned DirectX modules, preserving all evidence history."""
import csv,hashlib,json,re
from pathlib import Path
import pefile
from capstone import Cs,CS_ARCH_X86,CS_MODE_32
R=Path(__file__).resolve().parents[1]
CONFIG={'ddraw_dll__6b01b98490cc':'ddraw-native-evidence',
        'dinput_dll__5640f0652e2e':'dinput-native-evidence',
        'ddhelp_exe__4456683d96b3':'ddhelp-native-evidence'}
def rows(p):return list(csv.DictReader(p.open()))
def sha(p):return hashlib.sha256(p.read_bytes()).hexdigest()
mods=json.loads((R/'inventory/modules.json').read_text());report=[];resolutions=[]
fixes={
 'ddraw_dll__6b01b98490cc':{
  'baaadcb0':'First pointer in bounded indexed-jump table after RET and exact identity alignment baaadcae..baaadcaf.',
  'baaae020':'First pointer in bounded indexed-jump table after RET and exact identity alignment baaae01d..baaae01f.',
  'baab9c1c':'First pointer in indexed-jump table consumed at baab99e3, following RET and exact identity alignment baab9c1a..baab9c1b.',
  'baad5058':'First pointer in indexed-jump table consumed at baad4fc2, following RET and exact identity alignment baad5056..baad5057.'},
 'dinput_dll__5640f0652e2e':{
  '70001c00':'First 12-byte device constructor record; complete GUID/type/constructor table ends at 70001cd8 and is bounded by native consumer 70001ce0. Prior speculative GUID-as-code function removed.',
  '70003360':'Original indexed-jump table; predecessor RET12 followed by exact LEA ECX,[ECX] alignment 7000335d..7000335f, now data.',
  '70006208':'Original indexed-jump table; predecessor RET12 followed by exact LEA ECX,[ECX] alignment 70006205..70006207, now data.',
  '70006324':'Original indexed-jump table; predecessor RET12 followed by exact LEA ECX,[ECX] alignment 70006321..70006323, now data.'},
 'ddhelp_exe__4456683d96b3':{}}
for mid,ev in CONFIG.items():
 out=R/'decompiled'/mid;m=next(m for m in mods if m['id']==mid)
 copies=[dict(path=p,sha256=sha(R/p)) for p in m['locations']];assert all(c['sha256']==m['sha256'] for c in copies)
 su=json.loads((out/'summary.json').read_text());fs=rows(out/'functions.csv')
 assert su['functions']==su['decompiled']==len(fs)==len(list((out/'functions').glob('*.c')))
 assert not rows(out/'failed_functions.csv') and su['assembly_only']==0
 assert all((out/f['per_function_file']).exists() for f in fs)
 assert json.loads((out/'metadata-summary.json').read_text())['source_sha256']==m['sha256']
 for r in rows(out/'resources.csv'):
  if r.get('file'):assert sha(out/r['file'])==r['sha256']
 assert (R/'analysis-projects'/mid/'analysis.gpr').exists()
 bookmarks=rows(out/'analysis_errors.csv');assert {x['address'] for x in bookmarks}==set(fixes[mid])
 for b in bookmarks:
  resolutions.append(dict(module=mid,kind='analysis-bookmark',address=b['address'],status='resolved',
    explanation=fixes[mid][b['address']],evidence=[f'inventory/{ev}/data-ranges.tsv',f'decompiled/{mid}/disassembly.asm']+
      ([f'inventory/compiler-data/{mid}/evidence.json'] if mid.startswith('ddraw') else [])))
 external=[(int(s['start'],16),int(s['end'],16)) for s in rows(out/'sections.csv') if s['name']=='EXTERNAL']
 external_count=sum(any(a<=int(f['address'],16)<=b for a,b in external) for f in fs)
 rec=dict(module=mid,source_copies=copies,summary=su,mapped_entries=len(fs)-external_count,
     synthetic_external_entries=external_count,all_entries_have_C=True,all_resource_hashes_match=True,
     retained_project=f'analysis-projects/{mid}/analysis.gpr',evidence_directory=f'inventory/{ev}',historical_bookmarks=bookmarks)
 if mid.startswith('ddraw'):
  pe=pefile.PE(str(R/m['primary_location']));im=pe.get_memory_mapped_image();base=pe.OPTIONAL_HEADER.ImageBase
  cs=Cs(CS_ARCH_X86,CS_MODE_32);recovery=json.loads((R/'inventory'/ev/'raster-recovery.json').read_text())
  jumps=json.loads((R/'inventory'/ev/'jump-target-evidence.json').read_text());jm={int(j['site'],16):[int(t,16) for t in j['destinations']] for j in jumps['jumps']};checks=[]
  for rf in recovery['functions']:
   owner=int(rf['owner'],16);end=int(rf['code_end_exclusive'],16);f=next(f for f in fs if f['address']==rf['owner'])
   ranges=[tuple(int(v,16) for v in s.split('-')) for s in f['body_ranges'].split(';')]
   allins={i.address:i for i in cs.disasm(im[owner-base:end-base],owner)}
   owned={a:i for a,i in allins.items() if any(lo<=a and a+i.size-1<=hi for lo,hi in ranges)}
   assert sum(i.size for i in owned.values())==int(f['body_bytes'])
   pending=[owner];visited=set()
   while pending:
    a=pending.pop()
    if a in visited:continue
    assert a in owned,(rf['owner'],hex(a));visited.add(a);i=owned[a];n=a+i.size
    if i.mnemonic.startswith('ret'):continue
    if i.mnemonic=='jmp':
     pending.extend([int(i.op_str,16)] if i.op_str.startswith('0x') else jm[a])
    else:
     if i.mnemonic.startswith('j'):pending.append(int(i.op_str,16))
     pending.append(n)
   assert visited==set(owned),(rf['owner'],[hex(a) for a in set(owned)-visited])
   c=(out/f['per_function_file']).read_text();warnings=[l.strip() for l in c.splitlines() if 'WARNING:' in l]
   assert warnings and all('Switch is manually overridden' in l for l in warnings)
   sites=[a for a in jm if owner<=a<end];assert len(warnings)==len(sites)
   checks.append(dict(owner=rf['owner'],owned_instructions=len(owned),reachable_instructions=len(visited),
      owned_instruction_bytes=sum(i.size for i in owned.values()),computed_jumps=len(sites),c_bytes=len(c.encode()),
      c_sha256=sha(out/f['per_function_file']),remaining_warnings='Explicit manually overridden switch annotations only.'))
  rec['raster_control_flow_checks']=checks
  rec['raster_limit']='Destination overrides recover executable paths. Original NULL dispatch cells remain NULL, and invalid input can jump to address zero; do not treat decompiler switch fall-through/default presentation as newly authored input validation. Original assembly and dispatch cells are authoritative.'
 report.append(rec)
(R/'inventory/native-resolution-parts/directx-support.json').write_text(json.dumps(resolutions,indent=2)+'\n')
# Existing independently proven padding / imported-termination dispositions
# remain in their owning parts rather than being copied into this part.
known={}
for p in (R/'inventory/native-resolution-parts').glob('*.json'):
 d=json.loads(p.read_text());d=d.get('resolutions',[]) if isinstance(d,dict) else d
 for x in d:
  if x.get('status')=='resolved':known[(x.get('module'),x.get('kind'),x.get('address'))]=(str(p.relative_to(R)),x)
for rec in report:
 mid=rec['module'];out=R/'decompiled'/mid;dispositions=[]
 for file,kind,key in [('code_gaps.csv','ambiguous-executable-range','start'),('instructions_outside_functions.csv','instructions-outside-functions','start'),('analysis_errors.csv','analysis-bookmark','address')]:
  for row in rows(out/file):
   if file=='code_gaps.csv' and row['classification'] in ('padding','defined_data'):continue
   k=(mid,kind,row[key]);assert k in known,k
   part,res=known[k];dispositions.append(dict(kind=kind,address=row[key],current_export=row,resolution_part=part,resolution=res))
 rec['all_current_coverage_items_have_exact_dispositions']=True;rec['dispositions']=dispositions
(R/'inventory/directx-support-coverage-evidence.json').write_text(json.dumps(dict(scope='DDraw, DInput, DDHelp only; not a full-game prerequisite certification.',modules=report),indent=2)+'\n')
print(json.dumps(dict(modules=len(report),entries=sum(r['summary']['functions'] for r in report),all_entries_have_C=True,
   current_unresolved_items=0,bookmark_dispositions=len(resolutions),raster_computed_jumps=sum(c['computed_jumps'] for r in report for c in r.get('raster_control_flow_checks',[])))))
