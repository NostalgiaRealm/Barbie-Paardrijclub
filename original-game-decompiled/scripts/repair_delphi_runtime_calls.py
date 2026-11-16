#!/usr/bin/env python3
"""Export the two evidence-backed Delphi runtime call corrections for inspection."""
from pathlib import Path
import fcntl,hashlib,json,shutil,subprocess
r=Path('original-game-decompiled').resolve();mid='setup-engine_exe__8e6361273d40';tag='native-runtime-abi';out=r/'decompiled'/(mid+'-'+tag);out.mkdir(exist_ok=True);snap=out/'correction-inputs';snap.mkdir(exist_ok=True)
evidence=r/'inventory/delphi-engine-evidence/indirect-flow';inputs=[]
for src in sorted(evidence.iterdir()):
 if src.is_file():
  dst=snap/src.name;shutil.copy2(src,dst);inputs.append({'source':str(src.relative_to(r)),'snapshot':str(dst.relative_to(out)),'sha256':hashlib.sha256(dst.read_bytes()).hexdigest()})
lock=(r/'logs/ghidra'/f'{mid}.lock').open('a');fcntl.flock(lock,fcntl.LOCK_EX)
cmd=['systemd-run','--user','--scope','-q','-p','MemoryMax=9G','-p','MemorySwapMax=0','env','GHIDRA_HEADLESS_MAXMEM=5G','/home/rick/.local/bin/ghidra-headless',str(r/'analysis-projects'/mid),'analysis','-process','setup-engine.exe','-noanalysis','-scriptPath',str(r/'scripts/ghidra'),'-postScript','RepairDelphiRuntimeCalls.java',str(snap/'evidence.json'),str(out/'native-call-corrections.tsv'),'-postScript','CompleteInstructionBodies.java',str(out/'instruction-body-corrections.tsv'),'-postScript','ExportModule.java',str(out),'1','3']
log=r/'logs/ghidra'/f'{mid}.{tag}.log';log.with_suffix('.command.json').write_text(json.dumps(cmd,indent=2)+'\n')
with log.open('w') as f:rc=subprocess.call(cmd,stdout=f,stderr=subprocess.STDOUT)
assert rc==0 and (out/'summary.json').is_file() and (out/'native-call-corrections.tsv').is_file(),f'Inspect {log}'
summary=json.loads((out/'summary.json').read_text());(out/'correction-record.json').write_text(json.dumps({'tag':tag,'input_snapshots':inputs,'log':str(log.relative_to(r)),'summary':summary},indent=2)+'\n');print(json.dumps(summary))
