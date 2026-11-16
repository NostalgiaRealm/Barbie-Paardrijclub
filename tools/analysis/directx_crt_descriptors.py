#!/usr/bin/env python3
"""Recover arithmetic helpers from native x87 CRT name/arity/dispatch descriptors."""
import csv,json,pathlib,re,struct,hashlib
import pefile
from capstone import *
from capstone.x86 import *
ROOT=pathlib.Path(__file__).resolve().parents[2];DEC=ROOT/'original-game-decompiled'
for m in json.loads((DEC/'inventory/modules.json').read_text()):
 if not m['id'].startswith('d3d'):continue
 p=DEC/'decompiled'/m['id'];pe=pefile.PE(str(DEC/m['primary_location']));im=pe.get_memory_mapped_image();base=pe.OPTIONAL_HEADER.ImageBase;rel={base+e.rva for b in getattr(pe,'DIRECTORY_ENTRY_BASERELOC',[]) for e in b.entries if e.type==3};execs=[(base+s.VirtualAddress,base+s.VirtualAddress+max(s.Misc_VirtualSize,s.SizeOfRawData)) for s in pe.sections if s.Characteristics&0x20000000]
 def executable(a):return any(s<=a<e for s,e in execs)
 cs=Cs(CS_ARCH_X86,CS_MODE_32);cs.detail=True;ins={}
 for l in (p/'disassembly.asm').read_text().splitlines():
  q=re.match(r'^([0-9a-f]{8})  ([0-9a-f]+)\s+([A-Z].*)',l)
  if q:
   i=next(cs.disasm(bytes.fromhex(q[2]),int(q[1],16)),None)
   if i:ins[i.address]=i
 funcs={int(x['address'],16):x for x in csv.DictReader((p/'functions.csv').open())};records=[];seeds={}
 for at,i in ins.items():
  op=i.operands
  if i.mnemonic!='mov' or len(op)!=2 or op[0].type!=X86_OP_REG or op[0].reg!=X86_REG_EDX or op[1].type!=X86_OP_IMM:continue
  desc=op[1].imm&0xffffffff;off=desc-base
  if not 0<=off<len(im)-16 or executable(desc):continue
  h=im[off:off+16];n=h[0];arity=h[13]
  if not 1<=n<=11 or arity not in (1,2) or not all(97<=b<=122 or 48<=b<=57 for b in h[1:1+n]) or any(h[1+n:12]):continue
  name=h[1:1+n].decode();branch=ins.get(at+i.size);target=None
  for step in range(5):
   if not branch or branch.mnemonic!='jmp' or branch.operands[0].type!=X86_OP_IMM:break
   target=branch.operands[0].imm&0xffffffff;f=funcs.get(target)
   if f and 'trandisp' in f['name'].lower():break
   branch=ins.get(target);target=None
  if not target or target not in funcs or 'trandisp' not in funcs[target]['name'].lower():continue
  count=4**arity;table=desc+16
  if not all(table+4*j in rel for j in range(count)):continue
  targets=list(struct.unpack_from('<'+'I'*count,im,off+16))
  if not all(executable(x) for x in targets):continue
  record=dict(descriptor=desc,name=name,arity=arity,table=table,count=count,targets=targets,wrapper=at,dispatcher=target,dispatcher_name=funcs[target]['name'],header_hex=h.hex(),proof='MOV EDX selects Pascal-name/arity CRT descriptor then tail-jumps to named CRT trandisp helper; each 4**arity dispatch slot has an original HIGHLOW relocation to native executable bytes.')
  records.append(record)
  for index,entry in enumerate(targets):
   if entry not in ins:seeds[entry]=dict(address=entry,name=f'CRT_{name}_case_{index}',descriptor=desc,index=index)
 dest=DEC/'inventory/directx-recovery'/m['id'];dest.mkdir(parents=True,exist_ok=True);(dest/'crt-descriptor-evidence.json').write_text(json.dumps(dict(module=m['id'],source=m['primary_location'],input_sha256=m['sha256'],descriptors=records,seeds=list(seeds.values())),indent=2)+'\n')
 (dest/'crt-descriptor-seeds.tsv').write_text('address\tname\tevidence\n'+''.join(f'{a:08x}\t{x["name"]}\tinventory/directx-recovery/{m["id"]}/crt-descriptor-evidence.json; descriptor{x["descriptor"]:08x} slot{x["index"]}\n' for a,x in sorted(seeds.items())))
 print(m['id'],'descriptors',len(records),'unknown helper entries',len(seeds))
