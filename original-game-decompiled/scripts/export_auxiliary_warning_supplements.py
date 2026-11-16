#!/usr/bin/env python3
"""Read-only supplementary export for non-cosmetic decompiler diagnostics."""
import argparse,csv,fcntl,hashlib,json,re,subprocess,time
from pathlib import Path
R=Path(__file__).resolve().parents[1];O=R/'inventory/auxiliary-runtime-flow';mods=json.loads((R/'inventory/modules.json').read_text())
p=argparse.ArgumentParser();p.add_argument('--skip',action='append',default=[]);p.add_argument('--only',action='append',default=[]);args=p.parse_args()
for mid in [m['id'] for m in mods if m['format']=='PE32' and not m['id'].startswith(('brc_','mss32_','smack','d3d','setup-engine_exe'))]:
 if mid in args.skip or (args.only and mid not in args.only):continue
 m=next(m for m in mods if m['id']==mid);d=R/'decompiled'/mid;out=O/mid/'without-unreachable-elimination';out.mkdir(parents=True,exist_ok=True)
 entries=[]
 for f in csv.DictReader((d/'functions.csv').open()):
  s=(d/f['per_function_file']).read_text()
  if any(x in s for x in ['Removing unreachable block','Type propagation algorithm','Stack frame is not setup','Unable to track spacebase','Ignoring partial resolution','Could not find normalized']):entries.append(f['address'])
 if not entries:
  if (out/'index.tsv').exists() and any(out.glob('*.c')):
   archive=out.parent/('superseded-supplement-'+str(time.time_ns()));out.rename(archive);out.mkdir()
  (out/'index.tsv').write_text('entry\tstatus\tfile\tmessage\n')
  (out.parent/'supplement-entries.txt').write_text('')
  (out.parent/'supplement-provenance.json').write_text(json.dumps(dict(module=mid,input_sha256=m['sha256'],canonical_c_sha256=hashlib.sha256((d/'decompiled.c').read_bytes()).hexdigest(),entries=0,emitted=0,analysis='No current diagnostics selected for supplemental export; former versions retained if any'),indent=2)+'\n')
  continue
 inputs=out.parent/'supplement-entries.txt';inputs.write_text('\n'.join(entries)+'\n')
 lock=(R/'logs/ghidra'/f'{mid}.lock').open('a');fcntl.flock(lock,fcntl.LOCK_EX)
 cmd=['systemd-run','--user','--scope','-q','-p','MemoryMax=9G','-p','MemorySwapMax=0','env','GHIDRA_HEADLESS_MAXMEM=5G','/home/rick/.local/bin/ghidra-headless',str(R/'analysis-projects'/mid),'analysis','-process',Path(m['primary_location']).name,'-readOnly','-noanalysis','-scriptPath',str(R/'scripts/ghidra'),'-postScript','ExportUnsimplifiedWarnings.java',str(inputs),str(out)]
 log=out.parent/'supplement-export.log'
 with log.open('w') as f:rc=subprocess.call(cmd,stdout=f,stderr=subprocess.STDOUT)
 assert rc==0 and (out/'index.tsv').exists(),(mid,log)
 rows=list(csv.DictReader((out/'index.tsv').open(),delimiter='\t'));assert len(rows)==len(entries)
 (out.parent/'supplement-provenance.json').write_text(json.dumps(dict(module=mid,input_sha256=m['sha256'],canonical_c_sha256=hashlib.sha256((d/'decompiled.c').read_bytes()).hexdigest(),entries=len(entries),emitted=len(rows),analysis='same retained project, eliminateUnreachable false; supplemental evidence, not replacement source'),indent=2)+'\n')
 print(mid,len(rows),flush=True);fcntl.flock(lock,fcntl.LOCK_UN)
