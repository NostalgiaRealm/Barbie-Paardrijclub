#!/usr/bin/env python3
"""Prove identity padding between an exact bounded byte map and next pointer table."""
import csv,json,hashlib,pathlib,re,shutil
import pefile
from capstone import *
from capstone.x86 import *
ROOT=pathlib.Path(__file__).resolve().parents[2];DEC=ROOT/'original-game-decompiled';cs=Cs(CS_ARCH_X86,CS_MODE_32);cs.detail=True
for m in json.loads((DEC/'inventory/modules.json').read_text()):
 if not m['id'].startswith('d3d'):continue
 p=DEC/'decompiled'/m['id'];generic=DEC/'inventory/compiler-data'/m['id'];dest=DEC/'inventory/directx-recovery'/m['id'];dest.mkdir(parents=True,exist_ok=True)
 evidence=json.loads((generic/'evidence.json').read_text());ranges=evidence['ranges'];shutil.copyfile(generic/'evidence.json',dest/'initial-compiler-data.json');rows=list(csv.DictReader((p/'functions.csv').open()));refs=set()
 for name,col in [('calls.csv','target'),('data_refs.csv','to_address')]:
  refs|={int(x[col],16) for x in csv.DictReader((p/name).open()) if re.fullmatch('[0-9a-f]{8}',x[col])}
 for line in (p/'disassembly.asm').read_text().splitlines():
  mt=re.match(r'^([0-9a-f]{8})  ([0-9a-f]+)\s+([A-Z].*)',line)
  if mt:
   i=next(cs.disasm(bytes.fromhex(mt[2]),int(mt[1],16)),None)
   if i and i.group(CS_GRP_JUMP) and i.operands[0].type==X86_OP_IMM:refs.add(i.operands[0].imm)
 pe=pefile.PE(str(DEC/m['primary_location']));base=pe.OPTIONAL_HEADER.ImageBase;im=pe.get_memory_mapped_image();extra=[]
 for f in rows:
  a=int(f['address'],16);n=int(f['body_bytes']);b=im[a-base:a-base+n];i=next(cs.disasm(b,a),None)
  before=next((x for x in ranges if x['end_exclusive']==a and x['why']=='bounded-byte-index-map'),None);after=next((x for x in ranges if x['start']==a+n and x['why']=='bounded-indexed-jump-table'),None)
  if not before or not after or not i or i.size!=n or f['instruction_count']!='1' or a+n &3 or any(a<=x<a+n for x in refs):continue
  op=i.operands;ok=i.mnemonic=='mov' and op[0].type==op[1].type==X86_OP_REG and op[0].reg==op[1].reg
  ok|=i.mnemonic=='lea' and op[0].type==X86_OP_REG and op[1].type==X86_OP_MEM and op[0].reg==op[1].mem.base and not op[1].mem.index and not op[1].mem.disp
  if not ok:continue
  extra.append(dict(start=a,end_exclusive=a+n,kind='bytes',why='identity-alignment-between-proven-switch-map-and-table',bytes=b.hex(),instruction=i.mnemonic+' '+i.op_str,before=before,after=after,incoming_refs=0))
 (dest/'extra-alignment.json').write_text(json.dumps(extra,indent=2)+'\n')
 allrows=list(csv.DictReader((generic/'data-ranges.tsv').open(),delimiter='\t'))
 for x in extra:allrows.append(dict(start=f'{x["start"]:08x}',end=f'{x["end_exclusive"]-1:08x}',kind='bytes',label=f'directx_alignment_{x["start"]:08x}',evidence=f'inventory/directx-recovery/{m["id"]}/extra-alignment.json; bounded table-map boundary and no incoming reference'))
 with (dest/'initial-data.tsv').open('w') as fp:
  w=csv.DictWriter(fp,fieldnames=['start','end','kind','label','evidence'],delimiter='\t',lineterminator='\n');w.writeheader();w.writerows(allrows)
 print(m['id'],'generic',len(ranges),'additional',len(extra))
