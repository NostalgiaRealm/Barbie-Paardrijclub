#!/usr/bin/env python3
"""Read-only supplementary export for non-cosmetic decompiler diagnostics."""
import csv,fcntl,json,re,subprocess
from pathlib import Path
R=Path(__file__).resolve().parents[1];O=R/'inventory/game-runtime-flow';mods=json.loads((R/'inventory/modules.json').read_text())
for mid in ['brc_exe__8ee045a38189','mss32_dll__accfc15fa592','smackw32_dll__f9b2fdb5ebc8']:
 m=next(m for m in mods if m['id']==mid);d=R/'decompiled'/mid;out=O/mid/'without-unreachable-elimination';out.mkdir(parents=True,exist_ok=True)
 entries=[]
 for f in csv.DictReader((d/'functions.csv').open()):
  s=(d/f['per_function_file']).read_text()
  if any(x in s for x in ['Removing unreachable block','Type propagation algorithm','Stack frame is not setup','Unable to track spacebase','Ignoring partial resolution','Could not find normalized']):entries.append(f['address'])
 inputs=out.parent/'supplement-entries.txt';inputs.write_text('\n'.join(entries)+'\n')
 lock=(R/'logs/ghidra'/f'{mid}.lock').open('a');fcntl.flock(lock,fcntl.LOCK_EX)
 cmd=['systemd-run','--user','--scope','-q','-p','MemoryMax=9G','-p','MemorySwapMax=0','env','GHIDRA_HEADLESS_MAXMEM=5G','/home/rick/.local/bin/ghidra-headless',str(R/'analysis-projects'/mid),'analysis','-process',Path(m['primary_location']).name,'-readOnly','-noanalysis','-scriptPath',str(R/'scripts/ghidra'),'-postScript','ExportUnsimplifiedWarnings.java',str(inputs),str(out)]
 log=out.parent/'supplement-export.log'
 with log.open('w') as f:rc=subprocess.call(cmd,stdout=f,stderr=subprocess.STDOUT)
 assert rc==0 and (out/'index.tsv').exists(),(mid,log)
 rows=list(csv.DictReader((out/'index.tsv').open(),delimiter='\t'));assert len(rows)==len(entries)
 print(mid,len(rows),flush=True);fcntl.flock(lock,fcntl.LOCK_UN)
