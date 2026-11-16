#!/usr/bin/env python3
"""Identify retained, currently unreferenced rasterizer entries after a RET.
This narrow original-code signature is reviewed separately from pointer discovery.
"""
import csv,json,pathlib,re,hashlib,argparse
import pefile
from capstone import *
ROOT=pathlib.Path(__file__).resolve().parents[2];DEC=ROOT/'original-game-decompiled';cs=Cs(CS_ARCH_X86,CS_MODE_32)
ap=argparse.ArgumentParser();ap.add_argument('--tag',default='unreferenced-rasterizer');a=ap.parse_args()
for m in json.loads((DEC/'inventory/modules.json').read_text()):
 if not m['id'].startswith('d3d'):continue
 p=DEC/'decompiled'/m['id'];pe=pefile.PE(str(DEC/m['primary_location']));im=pe.get_memory_mapped_image();base=pe.OPTIONAL_HEADER.ImageBase;entries=[]
 for g in csv.DictReader((p/'code_gaps.csv').open()):
  if int(g['length'])<1024:continue
  gapstart=int(g['start'],16);gapbytes=im[gapstart-base:gapstart-base+int(g['length'])]
  for match in re.finditer(rb'\xf7\x05....\x01\x00\x00\x00\x74\x52\xdd\xd8\xdd\xd8',gapbytes,re.S):
   entry=gapstart+match.start();buf=im[entry-base:entry-base+64]
   if not re.match(rb'\xf7\x05....\x01\x00\x00\x00\x74\x52\xdd\xd8\xdd\xd8',buf,re.S):continue
   if im[entry-base-1]!=0xc3:continue
   flag=int.from_bytes(buf[2:6],'little')
   if not base<=flag<base+len(im):continue
   decoded=list(cs.disasm(buf,entry));assert decoded[0].mnemonic=='test' and decoded[1].mnemonic=='je'
   entries.append(dict(address=entry,name=f'unreferenced_rasterizer_{entry:08x}',flag_address=flag,previous_byte='c3',start_bytes=buf.hex(),initial_instructions=[f'{i.address:08x} {i.mnemonic} {i.op_str}' for i in decoded],evidence='After native RET, exact TEST mapped_global,1; JE+52; FSTP ST0; FSTP ST0 rasterizer entry signature. This is explicit native code, not data; lack of known callers is retained as a limitation.'))
 dest=DEC/'inventory/directx-recovery'/m['id'];(dest/(a.tag+'-evidence.json')).write_text(json.dumps(dict(module=m['id'],source=m['primary_location'],input_sha256=m['sha256'],entries=entries),indent=2)+'\n')
 (dest/(a.tag+'-seeds.tsv')).write_text('address\tname\tevidence\n'+''.join(f'{x["address"]:08x}\t{x["name"]}\tinventory/directx-recovery/{m["id"]}/{a.tag}-evidence.json\n' for x in entries))
 print(m['id'],'retained rasterizer entries',len(entries))
