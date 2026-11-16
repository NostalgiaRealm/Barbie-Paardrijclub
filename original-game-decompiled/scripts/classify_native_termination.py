#!/usr/bin/env python3
"""Resolve preserved epilogues immediately after original imported termination calls.
Requires exact original IAT import + decoded CALL and no incoming direct control/data reference.
"""
import argparse,csv,hashlib,json,re
from pathlib import Path
import pefile
from capstone import *
from capstone.x86 import *
ap=argparse.ArgumentParser();ap.add_argument('root',type=Path);a=ap.parse_args();r=a.root.resolve();cs=Cs(CS_ARCH_X86,CS_MODE_32);cs.detail=True;ev=[];res=[]
for m in json.loads((r/'inventory/modules.json').read_text()):
 out=r/'decompiled'/m['id']
 if m['format']!='PE32' or not(out/'instructions_outside_functions.csv').exists():continue
 raw=r/m['primary_location'];assert hashlib.sha256(raw.read_bytes()).hexdigest()==m['sha256'];pe=pefile.PE(str(raw));base=pe.OPTIONAL_HEADER.ImageBase;im=pe.get_memory_mapped_image();imports={i.address:(d.dll.decode(),i.name.decode()) for d in getattr(pe,'DIRECTORY_ENTRY_IMPORT',[]) for i in d.imports if i.name};ins={};listings={};refs=set()
 for l in (out/'disassembly.asm').read_text().splitlines():
  mt=re.match('^([0-9a-f]{8})  ([0-9a-f]+) +[A-Z]',l)
  if mt:
   at=int(mt[1],16);i=next(cs.disasm(bytes.fromhex(mt[2]),at),None)
   if i:ins[at]=i;listings[at]=l
 for i in ins.values():
  if (i.mnemonic.startswith('j') or i.mnemonic=='call') and i.operands and i.operands[0].type==X86_OP_IMM:refs.add(i.operands[0].imm)
 for x in csv.DictReader((out/'data_refs.csv').open()):
  if re.fullmatch('[0-9a-f]{8}',x['to_address']):refs.add(int(x['to_address'],16))
 byend={i.address+i.size:i for i in ins.values()}
 for gap in csv.DictReader((out/'instructions_outside_functions.csv').open()):
  s=int(gap['start'],16);e=int(gap['end_inclusive'],16)+1;i=byend.get(s)
  if not i or i.mnemonic!='call' or len(i.operands)!=1 or i.operands[0].type!=X86_OP_MEM:continue
  mm=i.operands[0].mem
  if mm.base or mm.index:continue
  iat=mm.disp&0xffffffff;imp=imports.get(iat)
  if not imp or imp[0].lower()!='kernel32.dll' or imp[1] not in ('ExitProcess','ExitThread','FreeLibraryAndExitThread'):continue
  if any(s<=v<e for v in refs):continue
  original=im[i.address-base:i.address-base+i.size];assert original==i.bytes
  item={'module':m['id'],'input_sha256':m['sha256'],'start':gap['start'],'end_inclusive':gap['end_inclusive'],'call_site':hex(i.address),'call_bytes':i.bytes.hex(),'original_iat_address':hex(iat),'import_dll':imp[0],'import_symbol':imp[1],'epilogue_bytes':im[s-base:e-base].hex(),'incoming_direct_control_or_data_refs':0,'assembly':[listings[at] for at in sorted(listings) if i.address<=at<e],'classification':'preserved-continuation-after-imported-termination'};ev.append(item);res.append({'module':m['id'],'kind':'instructions-outside-functions','address':gap['start'],'status':'resolved','evidence':'inventory/native-imported-termination.json: '+m['id']+' / '+gap['start'],'explanation':f'Exact original CALL through PE import {imp[0]}!{imp[1]} immediately precedes the retained epilogue; API terminates current process/thread. No direct control or data reference enters this epilogue.'})
(r/'inventory/native-imported-termination.json').write_text(json.dumps(ev,indent=2)+'\n');(r/'inventory/native-resolution-parts/imported-termination.json').write_text(json.dumps(res,indent=2)+'\n');print('resolved imported termination epilogues',len(res))
