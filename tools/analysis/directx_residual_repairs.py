#!/usr/bin/env python3
"""Resolve exact conditional-code islands and reserved native dispatch slots exposed last."""
import csv,json,pathlib,hashlib,struct,re
import pefile
from capstone import *
R=pathlib.Path(__file__).resolve().parents[2]/'original-game-decompiled';cs=Cs(CS_ARCH_X86,CS_MODE_32)
for m in json.loads((R/'inventory/modules.json').read_text()):
 if not m['id'].startswith('d3d'):continue
 p=R/'decompiled'/m['id'];d=R/'inventory/directx-recovery'/m['id'];src=R/m['primary_location'];assert hashlib.sha256(src.read_bytes()).hexdigest()==m['sha256'];pe=pefile.PE(str(src));im=pe.get_memory_mapped_image();base=pe.OPTIONAL_HEADER.ImageBase;fs=list(csv.DictReader((p/'functions.csv').open()));code=[];data=[];joins=[];evidence=[]
 def owner(a):return next((f['address'] for f in fs if any(int(t.split('-')[0],16)<=a<=int(t.split('-')[1],16) for t in f['body_ranges'].split(';'))),None)
 for g in csv.DictReader((p/'code_gaps.csv').open()):
  a=int(g['start'],16);n=int(g['length']);b=im[a-base:a-base+n]
  if n==12 and b==bytes.fromhex('f7c5080000000f84fb000000'):
   assert im[a-base-2:a-base]==bytes.fromhex('eb0c');o=owner(a-2);assert o and owner(a+12)==o;seq=list(cs.disasm(b,a));assert len(seq)==2
   why='Native TEST EBP,8 / JE block is deliberately skipped by preceding JMP+12. Exact12 bytes preserved in containing rasterizer function, without claiming a runtime incoming edge.'
   evidence.append(dict(kind='unreachable-code',start=a,bytes=b.hex(),owner=o,previous_bytes='eb0c',instructions=[f'{i.address:08x} {i.mnemonic} {i.op_str}' for i in seq]));code.append((f'{a:08x}',f'{a+11:08x}',o,why))
  if g['classification']=='partly_defined_data' and n==72 and not any(b[-16:]):
   rel={base+x.rva for block in pe.DIRECTORY_ENTRY_BASERELOC for x in block.entries if x.type==3};targets=struct.unpack('<14I',b[:56])
   if not all(a+i*4 in rel for i in range(14)) or not all(owner(t) for t in targets):continue
   uses=[line for line in (p/'disassembly.asm').read_text().splitlines() if f'ECX*0x4 + 0x{a:08x}' in line and ('CALL ' in line or 'JMP ' in line)]
   if not uses:continue
   why='Observed native indexed CALL/JMP table comprises14 original HIGHLOW-relocated code pointers followed by four zero reserved DWORD slots before next native routine. Physical extent is documented; runtime bound is not inferred.'
   evidence.append(dict(kind='dispatch-physical-layout',start=a,count=18,targets=list(targets),reserved_zero_slots=4,bytes=b.hex(),uses=uses));data.append((f'{a:08x}',f'{a+71:08x}','pointer32',f'reserved_dispatch_{a:08x}',why))
 if m['id']=='d3drg8f_dll__adbaa936be7b':
  o='54468236';assert o in {f['address'] for f in fs};why='Following the exact pointer-as-code repair, native continuation MOV ESI,[ESP+8]; DEC [ESP]; JNZ54468236 at5446994c belongs to the original triangle loop. Preserve repaired ADD and all continuation bytes in that owner.'
  joins.append(('54469926','54469961',o,why));evidence.append(dict(kind='restored-loop-continuation',start=0x54469926,end=0x54469961,owner=o,bytes=im[0x29926:0x29962].hex()))
 if m['id']=='d3drm_dll__fc5da48d842b':
  for a,e,o,why in [(0x5003dbf3,0x5003dbfd,'5003dae0','Complete native epilogue after the statically resolved virtual abort slot: ADD ESP,8; POP registers; ADD ESP,4; RET. Preserve full compiled continuation in original owner, without claiming the abort target returns.'),(0x50042f6c,0x50043037,'50042e90','Native signal-dispatch continuation after termination branch; JNZ at50042f55 reaches50042f6f directly. All original continuation instructions through final RET belong to the existing signal routine.')]:
   assert o in {f['address'] for f in fs};joins.append((f'{a:08x}',f'{e:08x}',o,why));evidence.append(dict(kind='complete-original-function-continuation',start=a,end=e,owner=o,reason=why,bytes=im[a-base:e+1-base].hex()))
 path=d/'residual-evidence.json';path.write_text(json.dumps(dict(module=m['id'],sha256=m['sha256'],records=evidence),indent=2)+'\n')
 for name,head,rows in [('residual-code.tsv','start\tend\towner\tevidence',code),('residual-data.tsv','start\tend\tkind\tlabel\tevidence',data),('residual-join.tsv','start\tend\towner\tevidence',joins)]:
  (d/name).write_text(head+'\n'+''.join('\t'.join(list(x[:-1])+[str(path.relative_to(R))+'; '+x[-1]])+'\n' for x in rows))
 print(m['id'],len(data),len(code),len(joins))
