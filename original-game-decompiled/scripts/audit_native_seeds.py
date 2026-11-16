#!/usr/bin/env python3
"""Reconcile every explicit evidence-backed native seed with current exports."""
import argparse,bisect,csv,hashlib,json,re
from pathlib import Path
p=argparse.ArgumentParser();p.add_argument('root',type=Path);p.add_argument('module');p.add_argument('seeds',type=Path);p.add_argument('--output',type=Path);a=p.parse_args();r=a.root.resolve();out=r/'decompiled'/a.module
ins={}
for l in (out/'disassembly.asm').open():
 m=re.match(r'^([0-9a-f]{8})  ([0-9a-f]+) +([A-Z][A-Z0-9_.]*(?: |$).*)',l)
 if m:ins[int(m[1],16)]=(len(bytes.fromhex(m[2])),l.strip())
functions={int(f['address'],16):f for f in csv.DictReader((out/'functions.csv').open())};starts=sorted(ins);items=[];failed=[]
for l in a.seeds.read_text().splitlines():
 if not l.strip() or l.startswith(('#','address\t')):continue
 row=l.split('\t',2);at=int(row[0],16);item={'address':row[0],'name':row[1],'evidence':row[2],'instruction_start':at in ins,'indexed_function':at in functions};items.append(item)
 if at not in ins or at not in functions:
  k=bisect.bisect_right(starts,at)-1;prev=starts[k] if k>=0 else None
  item['overlapping_instruction']=ins[prev][1] if prev is not None and prev+ins[prev][0]>at else None;failed.append(item)
report={'module':a.module,'seed_file':str(a.seeds),'seed_sha256':hashlib.sha256(a.seeds.read_bytes()).hexdigest(),'listing_sha256':hashlib.sha256((out/'disassembly.asm').read_bytes()).hexdigest(),'function_index_sha256':hashlib.sha256((out/'functions.csv').read_bytes()).hexdigest(),'seeds_checked':len(items),'missing_count':len(failed),'missing':failed,'all_seeds':items}
dest=a.output or r/'inventory'/('seed-boundary-audit-'+a.module+'.json');dest.write_text(json.dumps(report,indent=2)+'\n');print(json.dumps({'module':a.module,'seeds_checked':len(items),'missing_count':len(failed),'report':str(dest)}))
