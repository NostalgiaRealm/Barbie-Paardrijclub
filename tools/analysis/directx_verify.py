#!/usr/bin/env python3
"""Reconcile DirectX exports, original identities, real instructions and retained diagnostics."""
import csv,json,pathlib,hashlib,re,collections
R=pathlib.Path(__file__).resolve().parents[2]/'original-game-decompiled'
reports=[];bookmarks=[];problems=[]
for m in json.loads((R/'inventory/modules.json').read_text()):
 if not m['id'].startswith('d3d'):continue
 p=R/'decompiled'/m['id'];d=R/'inventory/directx-recovery'/m['id'];s=json.loads((p/'summary.json').read_text());fs=list(csv.DictReader((p/'functions.csv').open()));hashok=all(hashlib.sha256((R/x).read_bytes()).hexdigest()==m['sha256'] for x in m['locations'])
 code=[];data=[]
 for l in (p/'disassembly.asm').read_text().splitlines():
  mt=re.match(r'^([0-9a-f]{8})  ([0-9a-f]+)\s+[A-Z]',l)
  if mt:code.append((int(mt[1],16),int(mt[1],16)+len(mt[2])//2,l));continue
  mt=re.match(r'^([0-9a-f]{8})  (addr|db|dw|dd)(?:\[(\d+)\])?\s',l)
  if mt:
   a=int(mt[1],16);n=int(mt[3] or 1)*{'addr':4,'db':1,'dw':2,'dd':4}[mt[2]];data.append((a,a+n,l))
 def covering(a,seq):return next((x for x in seq if x[0]<=a<x[1]),None)
 for x in csv.DictReader((p/'analysis_errors.csv').open()):
  a=int(x['address'],16);c=covering(a,code);dt=covering(a,data);status='resolved-original-instruction' if c else 'resolved-data-or-alignment' if dt else 'open';definition=(c or dt or ('','','uncovered'))[2]
  bookmarks.append(dict(module=m['id'],address=x['address'],status=status,retained_bookmark=x['comment'],current_definition=definition))
  if status=='open':problems.append(dict(module=m['id'],kind='uncovered-bookmark',address=x['address'],detail=x))
 gaps=[x for x in csv.DictReader((p/'code_gaps.csv').open()) if x['classification'] not in ('padding','defined_data')];outside=list(csv.DictReader((p/'instructions_outside_functions.csv').open()));failed=list(csv.DictReader((p/'failed_functions.csv').open()));halts=[x.name for x in (p/'functions').glob('*.c') if 'halt_baddata' in x.read_text()]
 filecount=len(list((p/'functions').glob('*.c')));record=dict(module=m['id'],sha256=m['sha256'],input_copies_match=hashok,functions=len(fs),function_files=filecount,decompiled=s['decompiled'],failed=len(failed),assembly_only=s['assembly_only'],unresolved_gap_rows=len(gaps),gap_ambiguous_bytes=s['gap_ambiguous_bytes'],outside_instruction_ranges=len(outside),outside_instruction_bytes=s['instruction_bytes_outside_functions'],halt_baddata_files=halts,instructions=s['instructions'],retained_bookmarks=s['error_bookmarks']);reports.append(record)
 if not hashok or len(fs)!=filecount or len(fs)!=s['functions'] or failed or s['assembly_only'] or gaps or outside or halts:problems.append(dict(module=m['id'],kind='export-coverage',summary=record,gaps=gaps,outside=outside,failed=failed))
 (d/'final-verification.json').write_text(json.dumps(record,indent=2)+'\n')
out=R/'inventory/directx-final-verification.json';out.write_text(json.dumps(dict(modules=reports,retained_bookmark_dispositions=bookmarks,unresolved=problems),indent=2)+'\n');print(json.dumps(dict(modules=len(reports),functions=sum(x['functions'] for x in reports),instructions=sum(x['instructions'] for x in reports),unresolved=problems),indent=2))
