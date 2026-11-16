#!/usr/bin/env python3
"""Apply explicit evidence TSVs to retained Ghidra projects, export and optionally promote.
Input byte files and metadata/resource evidence directories are never rewritten.
"""
import argparse,datetime,fcntl,hashlib,json,os,shutil,subprocess
from pathlib import Path

def main():
 p=argparse.ArgumentParser();p.add_argument('root',type=Path);p.add_argument('module');p.add_argument('--data',type=Path,action='append',default=[]);p.add_argument('--code',type=Path,action='append',default=[]);p.add_argument('--join',type=Path,action='append',default=[]);p.add_argument('--seeds',type=Path);p.add_argument('--exact-seeds',action='store_true');p.add_argument('--tag',required=True);p.add_argument('--promote',action='store_true');p.add_argument('--export-only',action='store_true');p.add_argument('--dispatch',type=Path);a=p.parse_args();r=a.root.resolve();m=next(m for m in json.loads((r/'inventory/modules.json').read_text()) if m['id']==a.module);old=r/'decompiled'/a.module;out=r/'decompiled'/(a.module+'-'+a.tag);out.mkdir(exist_ok=True)
 snap=out/'correction-inputs';snap.mkdir(exist_ok=True)
 inputs=[]
 def snapshot(x,kind,i):
  dst=snap/f'{kind}-{i}-{x.name}';shutil.copy2(x,dst);inputs.append({'source':str(x.resolve()),'snapshot':str(dst.relative_to(out)),'sha256':hashlib.sha256(dst.read_bytes()).hexdigest()});return dst
 data=[snapshot(x,'data',i) for i,x in enumerate(a.data)];code=[snapshot(x,'code',i) for i,x in enumerate(a.code)];joins=[snapshot(x,'join',i) for i,x in enumerate(a.join)];seeds=snapshot(a.seeds,'seeds',0) if a.seeds else None
 dispatch=snapshot(a.dispatch,'dispatch',0) if a.dispatch else None
 lock=(r/'logs/ghidra'/f'{a.module}.lock').open('a');fcntl.flock(lock,fcntl.LOCK_EX)
 cmd=['systemd-run','--user','--scope','-q','-p','MemoryMax=9G','-p','MemorySwapMax=0','env','GHIDRA_HEADLESS_MAXMEM=5G','/home/rick/.local/bin/ghidra-headless',str(r/'analysis-projects'/a.module),'analysis','-process',Path(m['primary_location']).name,'-noanalysis','-scriptPath',str(r/'scripts/ghidra')+';'+str(r.parent/'tools/analysis')]
 for i,x in enumerate(data):cmd+=['-postScript','DefineKnownData.java',str(x.resolve()),str(out/f'data-corrections-{i}.tsv')]
 for i,x in enumerate(code):cmd+=['-postScript','RepairKnownCode.java',str(x.resolve()),str(out/f'code-corrections-{i}.tsv')]
 if dispatch:cmd+=['-postScript','directx_recover_dispatch.java',str(dispatch.resolve()),str(out/'dispatch-corrections.json'),'-postScript','RecoverGaps.java',str(out),'0']
 if seeds:
  if a.exact_seeds:cmd+=['-postScript','AddCodeSeeds.java',str(seeds.resolve()),str(out/'exact-seeds-audit.tsv'),'-postScript','RecoverGaps.java',str(out),'0']
  else:cmd+=['-postScript','RecoverGaps.java',str(out),'1',str(seeds.resolve())]
 for i,x in enumerate(joins):cmd+=['-postScript','JoinKnownFragments.java',str(x.resolve()),str(out/f'joined-fragments-{i}.tsv')]
 cmd+=['-postScript','CompleteInstructionBodies.java',str(out/'instruction-body-corrections.tsv'),'-postScript','ExportModule.java',str(out),'1','3']
 log=r/'logs/ghidra'/f'{a.module}.{a.tag}.log';(log.with_suffix('.command.json')).write_text(json.dumps(cmd,indent=2)+'\n')
 with log.open('w') as f:rc=subprocess.call(cmd,stdout=f,stderr=subprocess.STDOUT)
 if rc or not(out/'summary.json').exists() or 'REPORT SCRIPT ERROR' in log.read_text() or 'Failed to find script' in log.read_text():raise SystemExit(f'Correction failed rc={rc}: {log}')
 su=json.loads((out/'summary.json').read_text());print(json.dumps(su))
 evidence={'tag':a.tag,'input_snapshots':inputs,'inputs':{'data':[str(x.resolve().relative_to(r)) for x in a.data],'code':[str(x.resolve().relative_to(r)) for x in a.code],'seeds':str(a.seeds.resolve().relative_to(r)) if a.seeds else None,'dispatch':str(a.dispatch.resolve().relative_to(r)) if a.dispatch else None},'log':str(log.relative_to(r)),'summary':su}
 (out/'correction-record.json').write_text(json.dumps(evidence,indent=2)+'\n')
 if a.promote:
  history=r/'analysis-history'/a.module/a.tag;history.mkdir(parents=True,exist_ok=False)
  for src in list(out.iterdir()):
   dst=old/src.name
   if dst.exists():dst.rename(history/src.name)
   src.rename(dst)
  out.rmdir()
  jp=r/'logs/ghidra'/f'{a.module}.job.json'
  if jp.exists():
   j=json.loads(jp.read_text());j.setdefault('initial_summary',j.get('summary'));j['summary']=su;pc=j.setdefault('post_corrections',[]);j['post_corrections']=(pc if isinstance(pc,list) else [pc])+[evidence];jp.write_text(json.dumps(j,indent=2)+'\n')
  print('Promoted '+a.module)
if __name__=='__main__':main()
