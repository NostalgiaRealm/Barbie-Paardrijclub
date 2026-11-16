#!/usr/bin/env python3
"""Narrow evidence checks for residual legacy padding gaps and analysis boundaries."""
import csv,json,pathlib
ROOT=pathlib.Path(__file__).resolve().parents[2];DEC=ROOT/'original-game-decompiled';OUT=DEC/'legacy-native';res=[];detail=[]
for p in OUT.glob('*/load-image.json'):
 m=p.parent.name;load=json.loads(p.read_text());flow=json.loads((p.parent/'flow-discovery.json').read_text());services={x['address']:x for x in flow['services']};ann=json.loads((p.parent/'le-annotations.json').read_text())
 for g in csv.DictReader((p.parent/'exports/code_gaps.csv').open()):
  if g['classification'] not in ('undefined_bytes_ambiguous','partly_defined_data'):continue
  a=int(g['start'],16);n=int(g['length']);o=next(x for x in load['objects'] if x['analysis_base']<=a<x['analysis_base']+x['size']);b=(p.parent/f'object-{o["number"]:02}.analysis.bin').read_bytes()[a-o['analysis_base']:a-o['analysis_base']+n];why=None
  if b in (bytes.fromhex('8bc0'),bytes.fromhex('2e8bc0')) and (a+n)%4==0:
   why='Register-identity MOV EAX,EAX (optional CS prefix) fills the final bytes before a four-byte boundary; no state changes and no independent procedure.'
  elif n==6 and a-2 in services and bytes.fromhex(services[a-2]['raw_operand'])==b[:4] and b[4:]==b'\xcc\xcc':
   why='Four inline VxDJmp operand bytes, already marked as data, followed by two INT3 alignment bytes. The preceding native INT20 tail instruction is fully disassembled.'
  elif m=='mtrr_vxd__05f60a5d3f71' and a in (0x100527,0x1006bf) and b[0] in (0x90,0xcc) and any(x['start']==a+1 and x['size']==n-1 for x in ann['data']):
   why='One alignment byte preceding the explicitly mapped pointer-table/DDB/version metadata described in le-annotations.json.'
  if why:
   res.append(dict(module=m,kind='ambiguous-executable-range',address=g['start'],status='resolved',evidence=f'legacy-native/{m}/residual-gap-evidence.json; legacy-native/{m}/flow-discovery.json; legacy-native/{m}/le-annotations.json',explanation=why));detail.append(dict(module=m,address=g['start'],length=n,bytes=b.hex(),explanation=why))
  else:raise RuntimeError(('Undisposed gap',m,g))
for p in OUT.glob('*/load-image.json'):(p.parent/'residual-gap-evidence.json').write_text(json.dumps([x for x in detail if x['module']==p.parent.name],indent=2)+'\n')
path=DEC/'inventory/native-resolution-parts/legacy.json';path.parent.mkdir(exist_ok=True);path.write_text(json.dumps(res,indent=2)+'\n')
print('Resolved legacy residual gap ranges:',len(res))
