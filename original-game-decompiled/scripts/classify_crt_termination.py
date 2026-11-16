#!/usr/bin/env python3
"""Prove CRT exit wrappers from original arguments/return guard and PE ExitProcess import.
Also records unreachable RET epilogues after unconditional tail jumps.
"""
import argparse,csv,hashlib,json,re,struct
from pathlib import Path
import pefile
from capstone import *
from capstone.x86 import *
ap=argparse.ArgumentParser();ap.add_argument('root',type=Path);a=ap.parse_args();r=a.root.resolve();cs=Cs(CS_ARCH_X86,CS_MODE_32);cs.detail=True;ev=[];res=[]
for m in json.loads((r/'inventory/modules.json').read_text()):
 out=r/'decompiled'/m['id']
 if m['format']!='PE32' or not(out/'instructions_outside_functions.csv').exists():continue
 gaps=list(csv.DictReader((out/'instructions_outside_functions.csv').open()))
 if not gaps:continue
 raw=r/m['primary_location'];assert hashlib.sha256(raw.read_bytes()).hexdigest()==m['sha256'];pe=pefile.PE(str(raw));b=pe.OPTIONAL_HEADER.ImageBase;im=pe.get_memory_mapped_image();imports={i.address:(d.dll.decode(),i.name.decode()) for d in getattr(pe,'DIRECTORY_ENTRY_IMPORT',[]) for i in d.imports if i.name};funcs={int(f['address'],16):f for f in csv.DictReader((out/'functions.csv').open())};starts={int(g['start'],16) for g in gaps};ends={int(g['start'],16):int(g['end_inclusive'],16)+1 for g in gaps};prev={};refs=set();listing={}
 for l in (out/'disassembly.asm').open():
  mt=re.match('^([0-9a-f]{8})  ([0-9a-f]+) +([A-Z].*)',l)
  if not mt:continue
  at=int(mt[1],16);bb=bytes.fromhex(mt[2])
  if at+len(bb) in starts:prev[at+len(bb)]=next(cs.disasm(bb,at),None)
  jm=re.match(r'(?:J[A-Z]*|CALL) 0x([0-9a-f]+)$',mt[3])
  if jm:refs.add(int(jm[1],16))
  if any(s-20<=at<ends[s] for s in starts):listing[at]=l.strip()
 for d in csv.DictReader((out/'data_refs.csv').open()):
  if re.fullmatch('[0-9a-f]{8}',d['to_address']):refs.add(int(d['to_address'],16))
 proofs={}
 def original(at,n):return im[at-b:at-b+n] if at>=b else b''
 for at,f in funcs.items():
  if f['name'] not in ('_exit','__exit'):continue
  # Original wrapper transfers user status and known third argument0 into doexit.
  data=original(at,30)
  if data[:10] not in (bytes.fromhex('8b4424046a006a0150e8'),bytes.fromhex('8b4424046a006a0050e8')):continue
  call=next(cs.disasm(data[9:],at+9,count=1));target=call.operands[0].imm;tf=funcs.get(target)
  if not tf:continue
  end=int(tf['end_address'],16)+1;seq=list(cs.disasm(original(target,end-target),target));by={i.address:i for i in seq};loads=[i for i in seq if i.bytes in (bytes.fromhex('8b5c2418'),bytes.fromhex('8b5c2414'))];tests=[(n,i) for n,i in enumerate(seq) if i.bytes==bytes.fromhex('85db')]
  if len(loads)!=1 or not tests:continue
  load=loads[0];testidx,test=tests[-1]
  if not load.address<test.address or testidx+1>=len(seq):continue
  ja=seq[testidx+1]
  if ja.mnemonic not in ('jne','je') or ja.operands[0].type!=X86_OP_IMM:continue
  saved=0
  for ii in seq:
   if ii.mnemonic=='call' or ii.mnemonic.startswith('j'):break
   if ii.mnemonic=='push' and ii.operands[0].type==X86_OP_REG and ii.reg_name(ii.operands[0].reg) in ('ebx','esi','edi','ebp'):saved+=1
  if load.operands[1].mem.disp!=12+saved*4:continue
  retpath=ja.operands[0].imm
  zero_start=retpath if ja.mnemonic=='je' else ja.address+ja.size
  zero_end=end if ja.mnemonic=='je' else retpath
  exitcalls=[i for i in seq if zero_start<=i.address<zero_end and i.mnemonic=='call' and i.operands[0].type==X86_OP_MEM and not i.operands[0].mem.base and not i.operands[0].mem.index and imports.get(i.operands[0].mem.disp&0xffffffff,('', ''))[1]=='ExitProcess']
  if len(exitcalls)!=1:continue
  exitcall=exitcalls[0]
  zero_seq=[ii for ii in seq if zero_start<=ii.address<exitcall.address]
  if any(ii.mnemonic.startswith('j') or ii.mnemonic=='ret' for ii in zero_seq):continue
  # Every other original edge into return epilogue would invalidate the simple proof.
  return_start=retpath if ja.mnemonic=='jne' else ja.address+ja.size
  return_end=end if ja.mnemonic=='jne' else retpath
  bypass=[i for i in seq if i.address<test.address and i.mnemonic.startswith('j') and i.operands[0].type==X86_OP_IMM and return_start<=i.operands[0].imm<return_end]
  writes=[]
  for i in seq:
   if load.address<i.address<test.address:
    _,w=i.regs_access()
    if X86_REG_EBX in w or X86_REG_BX in w or X86_REG_BL in w or X86_REG_BH in w:writes.append(i)
  if bypass or writes:continue
  proofs[at]={'entry':hex(at),'name':f['name'],'wrapper_bytes':data[:18].hex(),'third_argument':0,'common_exit':hex(target),'third_argument_load':hex(load.address),'return_guard_test':hex(test.address),'return_guard_branch':hex(ja.address),'exitprocess_call':hex(exitcall.address),'guard_kind':ja.mnemonic,'zero_flag_path':hex(zero_start),'return_path':hex(return_start),'input_preserved_ebx_until_guard':True,'other_edges_to_return_epilogue':0,'assembly':[f'{i.address:08x} {i.bytes.hex()} {i.mnemonic} {i.op_str}' for i in seq]}
 # A straight-line abort body, or a pure JMP thunk to it, inherits an
 # independently proven exit destination. Function names are not the proof.
 for iteration in range(3):
  added={}
  for at,f in funcs.items():
   if at in proofs:continue
   seq=list(cs.disasm(original(at,min(80,int(f['end_address'],16)+1-at)),at))
   trail=[]
   for ii in seq:
    trail.append(f'{ii.address:08x} {ii.bytes.hex()} {ii.mnemonic} {ii.op_str}')
    if ii.mnemonic in ('call','jmp') and ii.operands[0].type==X86_OP_IMM and ii.operands[0].imm in proofs:
     dst=ii.operands[0].imm;added[at]={'entry':hex(at),'name':f['name'],'kind':'straight-line-transfer-to-proven-exit','transfer':hex(ii.address),'destination':hex(dst),'destination_proof':proofs[dst],'assembly':trail};break
    if ii.mnemonic.startswith('j') or ii.mnemonic.startswith('ret') or ii.mnemonic in ('int','int3'):break
  proofs.update(added)
 for g in gaps:
  s=int(g['start'],16);e=int(g['end_inclusive'],16)+1;i=prev.get(s)
  if not i or any(s<=v<e for v in refs):continue
  proof=None
  if i.mnemonic=='jmp':proof={'kind':'unconditional-tail-jump-no-fallthrough','instruction':i.mnemonic+' '+i.op_str}
  elif i.mnemonic=='call':
   op=i.operands[0];dst=None;indirect=None
   if op.type==X86_OP_IMM:dst=op.imm
   elif op.type==X86_OP_MEM and not op.mem.base and not op.mem.index:
    indirect=op.mem.disp&0xffffffff
    if indirect>=b and indirect+4<=b+len(im):dst=struct.unpack_from('<I',im,indirect-b)[0]
   if dst in proofs:proof={'kind':'verified-CRT-exit-wrapper','original_indirect_pointer':hex(indirect) if indirect else None,'target':hex(dst),'wrapper_proof':proofs[dst]}
  if proof:
   assert original(i.address,i.size)==i.bytes
   item={'module':m['id'],'input_sha256':m['sha256'],'start':g['start'],'end_inclusive':g['end_inclusive'],'predecessor':f'{i.address:08x} {i.bytes.hex()} {i.mnemonic} {i.op_str}','bytes':original(s,e-s).hex(),'incoming_direct_control_or_data_refs':0,'proof':proof,'assembly':[listing[k] for k in sorted(listing) if i.address<=k<e]};ev.append(item);res.append({'module':m['id'],'kind':'instructions-outside-functions','address':g['start'],'status':'resolved','evidence':'inventory/native-crt-termination.json: '+m['id']+' / '+g['start'],'explanation':'Original bytes retained. No incoming reference enters this continuation; predecessor is a proven no-fallthrough tail jump or native exit wrapper whose zero return flag forces ExitProcess.'})
(r/'inventory/native-crt-termination.json').write_text(json.dumps(ev,indent=2)+'\n');(r/'inventory/native-resolution-parts/crt-termination.json').write_text(json.dumps(res,indent=2)+'\n');print('resolved native CRT/tail-jump epilogues',len(res))
