#!/usr/bin/env python3
"""Restore after-termination instruction fragments to documented containing functions."""
import pathlib,csv,json,hashlib
import pefile
R=pathlib.Path(__file__).resolve().parents[2]/'original-game-decompiled'
for m in json.loads((R/'inventory/modules.json').read_text()):
 if not m['id'].startswith('d3d'):continue
 p=R/'decompiled'/m['id'];d=R/'inventory/directx-recovery'/m['id'];src=R/m['primary_location'];assert hashlib.sha256(src.read_bytes()).hexdigest()==m['sha256'];pe=pefile.PE(str(src));im=pe.get_memory_mapped_image();base=pe.OPTIONAL_HEADER.ImageBase
 files=sorted((R/'analysis-history'/p.name).glob('*/unreachable_after_noreturn.csv'),key=lambda p:p.stat().st_mtime)+[p/'unreachable_after_noreturn.csv'];regions={};funcs={f['address'] for f in csv.DictReader((p/'functions.csv').open())}
 for f in files:
  if not f.exists():continue
  for x in csv.DictReader(f.open()):regions.setdefault(x['region_start'],(f,x))
 rows=[];evidence=[]
 for start,(source,x) in sorted(regions.items()):
  assert x['parent_function'] in funcs,(m['id'],x)
  a=int(start,16);e=int(x['region_end'],16)+1
  evidence.append(dict(original_detection=x,source=str(source.relative_to(R)),source_sha256=hashlib.sha256(source.read_bytes()).hexdigest(),bytes=im[a-base:e-base].hex()))
  rows.append((start,x['region_end'],x['parent_function'],f'inventory/directx-recovery/{m["id"]}/termination-fragment-evidence.json; original detector mapped this continuation after {x["noreturn_target"]} to parent {x["parent_function"]}; retain original instructions in owner, remove artificial standalone fragment entry'))
 (d/'termination-fragment-evidence.json').write_text(json.dumps(dict(module=m['id'],sha256=m['sha256'],regions=evidence),indent=2)+'\n')
 (d/'termination-joins.tsv').write_text('start\tend\towner\tevidence\n'+''.join('\t'.join(x)+'\n' for x in rows))
 print(m['id'],len(rows))
