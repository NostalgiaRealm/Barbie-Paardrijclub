#!/usr/bin/env python3
"""Preserve exact remaining imported-register and CRT termination evidence."""
from pathlib import Path
import csv,hashlib,json,re,struct
import pefile
from capstone import *
from capstone.x86 import *
r=Path('original-game-decompiled');cs=Cs(CS_ARCH_X86,CS_MODE_32);cs.detail=True
mods=json.loads((r/'inventory/modules.json').read_text());ev=[];res=[]
for prefix in ('dplaysvr_exe','autorun_exe'):
 m=next(v for v in mods if v['id'].startswith(prefix+'__'));p=pefile.PE(str(r/m['primary_location']));b=p.OPTIONAL_HEADER.ImageBase;im=p.get_memory_mapped_image();out=r/'decompiled'/m['id'];imports={i.address:i.name.decode() for d in p.DIRECTORY_ENTRY_IMPORT for i in d.imports if i.name}
 listing={};refs=[]
 for l in (out/'disassembly.asm').open():
  mt=re.match(r'^([0-9a-f]{8})  ([0-9a-f]+) +([A-Z][A-Z0-9_.]*(?: |$).*)',l)
  if not mt:continue
  at=int(mt[1],16);raw=bytes.fromhex(mt[2]);assert im[at-b:at-b+len(raw)]==raw
  listing[at]=l.strip();i=next(cs.disasm(raw,at),None)
  if i and (i.mnemonic.startswith('j') or i.mnemonic=='call') and i.operands[0].type==X86_OP_IMM:refs.append((at,i.operands[0].imm))
 datarefs=[int(d['to_address'],16) for d in csv.DictReader((out/'data_refs.csv').open()) if re.fullmatch('[0-9a-f]{8}',d['to_address'])]
 def seq(s,e):return list(cs.disasm(im[s-b:e-b],s))
 def record(s,e,proof):
  assert not any(s<=t<e for _,t in refs) and not any(s<=t<e for t in datarefs)
  item={'module':m['id'],'input_sha256':m['sha256'],'start':f'{s:08x}','end_inclusive':f'{e-1:08x}','original_bytes':im[s-b:e-b].hex(),'incoming_direct_control_or_data_refs':0,'proof':proof};ev.append(item)
  res.append({'module':m['id'],'kind':'instructions-outside-functions','address':f'{s:08x}','status':'resolved','evidence':'inventory/helper-termination-evidence.json: '+m['id']+' / '+f'{s:08x}','explanation':'Preserved native epilogue after an independently verified process/thread termination call. The proof follows original IAT or CRT argument/guard bytes; no incoming control/data reference reaches the epilogue.'})
 if prefix=='dplaysvr_exe':
  assert imports[0x4081d4]=='ExitThread'
  for load,call,end,reg in [(0x40160e,0x4016cb,0x4016d9,X86_REG_EBX),(0x401791,0x40180e,0x401818,X86_REG_ESI)]:
   ins=seq(load,call+2);first=ins[0];last=ins[-1]
   assert first.mnemonic=='mov' and first.operands[0].reg==reg and first.operands[1].mem.disp==0x4081d4
   assert last.mnemonic=='call' and last.operands[0].reg==reg
   assert not [i for i in ins[1:] if reg in i.regs_access()[1]]
   # Windows x86 callees preserve EBX/ESI. All edges into this slice either
   # originate inside it or target the initializing load itself.
   bypass=[(s,t) for s,t in refs if load<t<=call and not load<=s<=call]
   for source,target in bypass:
    assert source==load-2 and target==load+6
    alternate=seq(load-10,load)
    assert alternate[0].bytes==first.bytes and alternate[1].mnemonic=='call' and alternate[1].operands[0].reg==reg
   # The sole alternate edge follows an earlier call through the same loaded
   # ExitThread register; even its preserved unreachable JMP has the same value.
   record(call+2,end,{'kind':'callee-saved-register-import','register':cs.reg_name(reg),'load':hex(load),'call':hex(call),'IAT':'004081d4','import':'KERNEL32.dll!ExitThread','register_writes_after_load':0,'alternate_edges_preserving_same_import_register':[(hex(s),hex(t)) for s,t in bypass],'native_assembly':[listing[i.address] for i in ins]})
 else:
  assert struct.unpack_from('<I',im,0xe490)[0]==0x407db6
  assert im[0x7db6:0x7dc3]==bytes.fromhex('6a006a01ff74240ce804000000')
  assert im[0x7dea:0x7dee]==bytes.fromhex('8b5c2414')
  assert im[0x7e49:0x7e4e]==bytes.fromhex('85db5b7510')
  assert imports[0x40d0c0]=='ExitProcess'
  body=seq(0x407dc7,0x407e60)
  assert not [i for i in body if 0x407dee<=i.address<0x407e49 and X86_REG_EBX in i.regs_access()[1]]
  assert not [i for i in body if i.mnemonic.startswith('j') and i.operands[0].type==X86_OP_IMM and i.operands[0].imm>=0x407e5e and i.address!=0x407e4c]
  record(0x4072b8,0x4072bb,{'kind':'original-indirect-CRT-exit','pointer_cell':'0040e490','wrapper':'00407db6','third_argument':0,'common_exit':'00407dc7','third_argument_load':'00407dea','return_guard':'00407e49 TEST EBX,EBX; POP EBX; JNZ00407e5e','guard_reason':'Two saved registers put third argument atESP+20. TEST uses the unchanged zero argument; POP preserves flags, so JNZ return path is not taken. All normal paths reach ExitProcess00407e58. Earlier optional TerminateProcess also cannot return to this epilogue if it succeeds.','ExitProcess_IAT':'0040d0c0','native_assembly':[listing[k] for k in sorted(listing) if 0x407db6<=k<0x407e60]})
(r/'inventory/helper-termination-evidence.json').write_text(json.dumps(ev,indent=2)+'\n')
(r/'inventory/native-resolution-parts/helper-termination.json').write_text(json.dumps(res,indent=2)+'\n')
print('verified helper termination continuations',len(res))
