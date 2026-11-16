#!/usr/bin/env python3
"""Exact identity padding, bounded by compiler tables or terminating native instructions."""
import csv,json,pathlib,re,hashlib,sys
import pefile
from capstone import *
from capstone.x86 import *
R=pathlib.Path(__file__).resolve().parents[2]/'original-game-decompiled';sys.path.insert(0,str(R/'scripts'))
from classify_pe_compiler_data import noop
cs=Cs(CS_ARCH_X86,CS_MODE_32);cs.detail=True
for m in json.loads((R/'inventory/modules.json').read_text()):
 if not m['id'].startswith('d3d'):continue
 p=R/'decompiled'/m['id'];d=R/'inventory/directx-recovery'/m['id'];src=R/m['primary_location'];assert hashlib.sha256(src.read_bytes()).hexdigest()==m['sha256'];pe=pefile.PE(str(src));im=pe.get_memory_mapped_image();base=pe.OPTIONAL_HEADER.ImageBase;ins={};anchors=set();refs=set();entries={int(f['address'],16) for f in csv.DictReader((p/'functions.csv').open())}
 for line in (p/'disassembly.asm').read_text().splitlines():
  mt=re.match(r'^([0-9a-f]{8})  ([0-9a-f]+)\s+([A-Z].*)',line)
  if mt:
   a=int(mt[1],16);i=next(cs.disasm(bytes.fromhex(mt[2]),a),None)
   if i:ins[a]=i
  mt=re.match(r'^([0-9a-f]{8})  addr',line)
  if mt:anchors.add(int(mt[1],16))
 for name,col in [('calls.csv','target'),('data_refs.csv','to_address')]:
  refs|={int(x[col],16) for x in csv.DictReader((p/name).open()) if re.fullmatch('[0-9a-f]{8}',x[col])}
 for i in ins.values():
  if i.group(CS_GRP_JUMP) and i.operands[0].type==X86_OP_IMM:refs.add(i.operands[0].imm&0xffffffff)
 anchors|={a for a in entries if a in ins and not noop(ins[a]) and ins[a].mnemonic!='int3'}
 initial=json.loads((d/'initial-compiler-data.json').read_text())['ranges'];starts={x['end_exclusive']:dict(kind=x['why'],range_start=x['start'],range_end=x['end_exclusive']) for x in initial if x['why']=='bounded-byte-index-map'}
 for i in ins.values():
  if i.mnemonic in ('ret','jmp'):starts[i.address+i.size]=dict(kind='terminating-instruction',address=i.address,bytes=i.bytes.hex(),instruction=i.mnemonic+' '+i.op_str)
 records=[];used=set()
 for a,prior in sorted(starts.items()):
  nextanchor=min((x for x in anchors if a<x<=a+15),default=None)
  if nextanchor is None or any(a<=x<nextanchor for x in refs):continue
  seq=list(cs.disasm(im[a-base:nextanchor-base],a))
  if not seq or sum(i.size for i in seq)!=nextanchor-a or not all(noop(i) or i.mnemonic=='int3' for i in seq):continue
  if any(x in used for x in range(a,nextanchor)):continue
  used.update(range(a,nextanchor));records.append(dict(start=a,end_exclusive=nextanchor,bytes=im[a-base:nextanchor-base].hex(),prior=prior,next_anchor=nextanchor,instructions=[f'{i.address:08x} {i.mnemonic} {i.op_str}' for i in seq],incoming_refs=0))
 (d/'final-alignment-evidence.json').write_text(json.dumps(dict(module=m['id'],sha256=m['sha256'],records=records),indent=2)+'\n')
 (d/'final-alignment.tsv').write_text('start\tend\tkind\tlabel\tevidence\n'+''.join(f'{x["start"]:08x}\t{x["end_exclusive"]-1:08x}\tbytes\tfinal_alignment_{x["start"]:08x}\tinventory/directx-recovery/{m["id"]}/final-alignment-evidence.json; exact identity/padding run between terminating instruction or bounded map and existing code/table anchor with no incoming reference\n' for x in records))
 print(m['id'],len(records),sum(x['end_exclusive']-x['start'] for x in records))
