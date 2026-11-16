#!/usr/bin/env python3
"""Retained rasterizer helpers/prologues with explicit native byte signatures."""
import csv,json,pathlib,re,hashlib
import pefile
from capstone import *
from capstone.x86 import *
R=pathlib.Path(__file__).resolve().parents[2]/'original-game-decompiled';cs=Cs(CS_ARCH_X86,CS_MODE_32);cs.detail=True
for m in json.loads((R/'inventory/modules.json').read_text()):
 if not m['id'].startswith('d3d'):continue
 src=R/m['primary_location'];assert hashlib.sha256(src.read_bytes()).hexdigest()==m['sha256'];pe=pefile.PE(str(src));im=pe.get_memory_mapped_image();base=pe.OPTIONAL_HEADER.ImageBase;d=R/'inventory/directx-recovery'/m['id'];entries=[]
 for g in csv.DictReader((R/'decompiled'/m['id']/'code_gaps.csv').open()):
  if int(g['length'])<1000:continue
  a=int(g['start'],16);b=im[a-base:a-base+int(g['length'])]
  for match in re.finditer(bytes.fromhex('50d9e1d9c9d9e1d9cad9e1'),b):
   start=a+match.start();seq=list(cs.disasm(im[start-base:start-base+64],start));ret=next((x for x in seq if x.mnemonic=='ret'),None)
   if not ret or im[start-base-1]!=0xc3:continue
   following=ret.address+ret.size
   for pad in cs.disasm(im[following-base:following-base+16],following):
    op=pad.operands;noop=pad.mnemonic in ('nop','int3') or (pad.mnemonic in ('mov','xchg') and len(op)==2 and op[0].type==op[1].type==X86_OP_REG and op[0].reg==op[1].reg) or (pad.mnemonic=='lea' and len(op)==2 and op[0].type==X86_OP_REG and op[1].type==X86_OP_MEM and op[0].reg==op[1].mem.base and not op[1].mem.index and not op[1].mem.disp)
    if not noop:break
    following=pad.address+pad.size
   signature=bytes.fromhex('535155565783ec0c')
   if im[following-base:following-base+len(signature)]!=signature:raise RuntimeError(f'Unexpected retained triangle signature {following:x}')
   common=dict(helper_start=start,helper_end=ret.address,prologue=following,helper_bytes=im[start-base:ret.address+1-base].hex(),prologue_bytes=im[following-base:following-base+32].hex(),initial_instructions=[f'{x.address:08x} {x.mnemonic} {x.op_str}' for x in seq if x.address<=ret.address])
   entries.append(dict(address=start,name=f'retained_rasterizer_abs_{start:08x}',proof=common));entries.append(dict(address=following,name=f'retained_rasterizer_triangle_{following:08x}',proof=common))
 (d/'retained-blocks-evidence.json').write_text(json.dumps(dict(module=m['id'],sha256=m['sha256'],entries=entries),indent=2)+'\n')
 (d/'retained-blocks-seeds.tsv').write_text('address\tname\tevidence\n'+''.join(f'{x["address"]:08x}\t{x["name"]}\tinventory/directx-recovery/{m["id"]}/retained-blocks-evidence.json; exact FABS/FCOMP helper after RET followed by aligned register-save triangle prologue; external caller not claimed\n' for x in entries))
 print(m['id'],len(entries))
