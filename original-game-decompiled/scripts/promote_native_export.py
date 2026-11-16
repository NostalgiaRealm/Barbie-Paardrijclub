#!/usr/bin/env python3
"""Promote a reviewed already-complete corrective export, retaining old artifacts."""
import argparse,json
from pathlib import Path
p=argparse.ArgumentParser();p.add_argument('root',type=Path);p.add_argument('module');p.add_argument('tag');a=p.parse_args();r=a.root.resolve();out=r/'decompiled'/f'{a.module}-{a.tag}';old=r/'decompiled'/a.module;summary=json.loads((out/'summary.json').read_text());assert len(list((out/'functions').glob('*.c')))==summary['functions'];ev=json.loads((out/'correction-record.json').read_text());history=r/'analysis-history'/a.module/a.tag;history.mkdir(parents=True,exist_ok=False)
for src in list(out.iterdir()):
 dst=old/src.name
 if dst.exists():dst.rename(history/src.name)
 src.rename(dst)
out.rmdir();jp=r/'logs/ghidra'/f'{a.module}.job.json';j=json.loads(jp.read_text());j.setdefault('initial_summary',j.get('summary'));j['summary']=summary;pc=j.setdefault('post_corrections',[]);j['post_corrections']=(pc if isinstance(pc,list) else [pc])+[ev];jp.write_text(json.dumps(j,indent=2)+'\n');print('Promoted',a.module,summary['functions'],summary['assembly_only'])
