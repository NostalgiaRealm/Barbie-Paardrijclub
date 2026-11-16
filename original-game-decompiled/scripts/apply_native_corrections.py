#!/usr/bin/env python3
"""Apply explicit evidence TSVs to retained Ghidra projects, export and optionally promote.
Input byte files and metadata/resource evidence directories are never rewritten.
"""
import argparse,datetime,fcntl,hashlib,json,os,shutil,subprocess
from pathlib import Path

def main():
 p=argparse.ArgumentParser();p.add_argument('root',type=Path);p.add_argument('module');p.add_argument('--data',type=Path,action='append',default=[]);p.add_argument('--code',type=Path,action='append',default=[]);p.add_argument('--function-prototypes',type=Path,action='append',default=[]);p.add_argument('--call-prototypes',type=Path,action='append',default=[]);p.add_argument('--graph',type=Path,action='append',default=[]);p.add_argument('--manual-calls',type=Path,action='append',default=[]);p.add_argument('--native-jumps',type=Path,action='append',default=[]);p.add_argument('--jumps',type=Path,action='append',default=[]);p.add_argument('--join',type=Path,action='append',default=[]);p.add_argument('--flow',type=Path,action='append',default=[]);p.add_argument('--returning',type=Path,action='append',default=[]);p.add_argument('--split-returning',type=Path,action='append',default=[]);p.add_argument('--seeds',type=Path);p.add_argument('--exact-seeds',action='store_true');p.add_argument('--tag',required=True);p.add_argument('--promote',action='store_true');p.add_argument('--export-only',action='store_true');a=p.parse_args();r=a.root.resolve();m=next(m for m in json.loads((r/'inventory/modules.json').read_text()) if m['id']==a.module);old=r/'decompiled'/a.module;out=r/'decompiled'/(a.module+'-'+a.tag);out.mkdir(exist_ok=False)
 snap=out/'correction-inputs';snap.mkdir(exist_ok=True)
 inputs=[]
 def snapshot(x,kind,i):
  dst=snap/f'{kind}-{i}-{x.name}';shutil.copy2(x,dst);inputs.append({'source':str(x.resolve()),'snapshot':str(dst.relative_to(out)),'sha256':hashlib.sha256(dst.read_bytes()).hexdigest()});return dst
 data=[snapshot(x,'data',i) for i,x in enumerate(a.data)];code=[snapshot(x,'code',i) for i,x in enumerate(a.code)];function_prototypes=[snapshot(x,'function-prototypes',i) for i,x in enumerate(a.function_prototypes)];prototypes=[snapshot(x,'call-prototypes',i) for i,x in enumerate(a.call_prototypes)];graphs=[snapshot(x,'graph',i) for i,x in enumerate(a.graph)];manuals=[snapshot(x,'manual-calls',i) for i,x in enumerate(a.manual_calls)];native_jumps=[snapshot(x,'native-jumps',i) for i,x in enumerate(a.native_jumps)];jumps=[snapshot(x,'jumps',i) for i,x in enumerate(a.jumps)];joins=[snapshot(x,'join',i) for i,x in enumerate(a.join)];flows=[snapshot(x,'flow',i) for i,x in enumerate(a.flow)];returning=[snapshot(x,'returning',i) for i,x in enumerate(a.returning)];splits=[snapshot(x,'split-returning',i) for i,x in enumerate(a.split_returning)];seeds=snapshot(a.seeds,'seeds',0) if a.seeds else None
 lock=(r/'logs/ghidra'/f'{a.module}.lock').open('a');fcntl.flock(lock,fcntl.LOCK_EX)
 cmd=['systemd-run','--user','--scope','-q','-p','MemoryMax=9G','-p','MemorySwapMax=0','env','GHIDRA_HEADLESS_MAXMEM=5G','/home/rick/.local/bin/ghidra-headless',str(r/'analysis-projects'/a.module),'analysis','-process',Path(m['primary_location']).name,'-noanalysis','-scriptPath',str(r/'scripts/ghidra')]
 for i,x in enumerate(data):cmd+=['-postScript','DefineKnownData.java',str(x.resolve()),str(out/f'data-corrections-{i}.tsv')]
 for i,x in enumerate(code):cmd+=['-postScript','RepairKnownCode.java',str(x.resolve()),str(out/f'code-corrections-{i}.tsv')]
 for i,x in enumerate(graphs):cmd+=['-postScript','RestoreFunctionGraph.java',str(x.resolve()),str(out/f'function-graphs-{i}.tsv')]
 for i,x in enumerate(function_prototypes):cmd+=['-postScript','DefineFunctionPrototypes.java',str(x.resolve()),str(out/f'function-prototypes-{i}.tsv')]
 for i,x in enumerate(prototypes):cmd+=['-postScript','DefineCallPrototypes.java',str(x.resolve()),str(out/f'call-prototypes-{i}.tsv')]
 for i,x in enumerate(manuals):cmd+=['-postScript','RestoreManualCalls.java',str(x.resolve()),str(out/f'manual-calls-{i}.tsv')]
 for i,x in enumerate(native_jumps):cmd+=['-postScript','RestoreNativeJumpFlow.java',str(x.resolve()),str(out/f'native-jumps-{i}.tsv')]
 for i,x in enumerate(jumps):cmd+=['-postScript','DefineComputedJumpTargets.java',str(x.resolve()),str(out/f'computed-jump-targets-{i}.tsv')]
 for i,x in enumerate(joins):cmd+=['-postScript','JoinKnownFragments.java',str(x.resolve()),str(out/f'joined-fragments-{i}.tsv')]
 for i,x in enumerate(flows):cmd+=['-postScript','RepairInstructionFlow.java',str(x.resolve()),str(out/f'instruction-flow-{i}.tsv')]
 for i,x in enumerate(returning):cmd+=['-postScript','RepairReturningHelpers.java',str(x.resolve()),str(out/f'returning-helpers-{i}.tsv')]
 for i,x in enumerate(splits):cmd+=['-postScript','SplitReturningHelpers.java',str(x.resolve()),str(out/f'split-returning-{i}.tsv')]
 if seeds:
  if a.exact_seeds:cmd+=['-postScript','AddCodeSeeds.java',str(seeds.resolve()),str(out/'exact-seeds-audit.tsv')]
  else:cmd+=['-postScript','RecoverGaps.java',str(out),'1',str(seeds.resolve())]
 cmd+=['-postScript','CompleteInstructionBodies.java',str(out/'instruction-body-corrections.tsv'),'-postScript','ExportModule.java',str(out),'1','3']
 log=r/'logs/ghidra'/f'{a.module}.{a.tag}.log';(log.with_suffix('.command.json')).write_text(json.dumps(cmd,indent=2)+'\n')
 with log.open('w') as f:rc=subprocess.call(cmd,stdout=f,stderr=subprocess.STDOUT)
 expected_audits=[out/f'{name}-{i}.tsv' for name,items in [('data-corrections',data),('code-corrections',code),('function-graphs',graphs),('call-prototypes',prototypes),('function-prototypes',function_prototypes),('manual-calls',manuals),('native-jumps',native_jumps),('computed-jump-targets',jumps),('joined-fragments',joins),('instruction-flow',flows),('returning-helpers',returning),('split-returning',splits)] for i,_ in enumerate(items)]
 expected_audits.append(out/'instruction-body-corrections.tsv')
 if seeds and a.exact_seeds:expected_audits.append(out/'exact-seeds-audit.tsv')
 missing_audits=[str(p) for p in expected_audits if not p.exists()]
 if missing_audits:raise SystemExit(f'Correction script did not complete; refusing promotion: {missing_audits}; see {log}')
 if rc or not(out/'summary.json').exists():raise SystemExit(f'Correction failed rc={rc}: {log}')
 su=json.loads((out/'summary.json').read_text());print(json.dumps(su))
 evidence={'tag':a.tag,'input_snapshots':inputs,'inputs':{'call_prototypes':[str(x.resolve().relative_to(r)) for x in a.call_prototypes],'graph':[str(x.resolve().relative_to(r)) for x in a.graph],'manual_calls':[str(x.resolve().relative_to(r)) for x in a.manual_calls],'jumps':[str(x.resolve().relative_to(r)) for x in a.jumps],'data':[str(x.resolve().relative_to(r)) for x in a.data],'code':[str(x.resolve().relative_to(r)) for x in a.code],'seeds':str(a.seeds.resolve().relative_to(r)) if a.seeds else None},'log':str(log.relative_to(r)),'summary':su}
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
