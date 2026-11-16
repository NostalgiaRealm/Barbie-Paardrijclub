#!/usr/bin/env python3
"""Trace original raster dispatch cells and all stores to continuation slots.

The output is a set of executable destinations, not replacement case numbers.
NULL cells remain unchanged and are documented separately. Ghidra must infer
conditions from the original instructions; no byte or branch is rewritten.
"""
import hashlib,json,re,struct
from pathlib import Path
import pefile
from capstone import Cs,CS_ARCH_X86,CS_MODE_32
R=Path(__file__).resolve().parents[1];O=R/'inventory/ddraw-native-evidence'
e=json.loads((O/'raster-recovery.json').read_text());binary=R/'original/disc/DirectX/ddraw.dll'
assert hashlib.sha256(binary.read_bytes()).hexdigest()==e['input_sha256']
pe=pefile.PE(str(binary));im=pe.get_memory_mapped_image();base=pe.OPTIONAL_HEADER.ImageBase
cs=Cs(CS_ARCH_X86,CS_MODE_32);rows=[];proof=[]
for f,site in zip(e['functions'],[0xbaad05e5,0xbaad1140,0xbaad16c5,0xbaad2294]):
 owner=int(f['owner'],16);end=int(f['code_end_exclusive'],16)
 ins=list(cs.disasm(im[owner-base:end-base],owner));assert ins[-1].address+ins[-1].size==end
 pointers=[int(v,16) for v in f['table']['targets']];table=int(f['table']['start'],16)
 # The fill variants use separate bounded byte-count tables: ECX and EDX
 # are prefix/suffix byte counts masked to 7 (MMX) or 3 (REP STOS).
 tables={}
 if owner==0xbaad0550:tables={table+64:set(pointers[16:24])-{0},table+96:set(pointers[24:32])-{0}}
 if owner==0xbaad2230:tables={table+32:set(pointers[8:12])-{0},table+48:set(pointers[12:16])-{0}}
 slots={};stores=[];regs={};direct=[]
 for i in ins:
  s=i.op_str
  if i.mnemonic=='mov':
   dst,src=s.split(', ',1)
   value=None
   if re.fullmatch('0x[0-9a-f]+',src) and owner<=int(src,16)<end:value={int(src,16)}
   elif src in regs:value=regs[src]
   else:
    m=re.fullmatch(r'dword ptr \[(?:ecx|edx)\*4 - (0x[0-9a-f]+)\]',src)
    if m:
     address=(-int(m[1],16))&0xffffffff
     if address in tables:value=tables[address]
   if dst.startswith('dword ptr [ebp -') and value:
    slots.setdefault(dst,set()).update(value);stores.append(dict(address=f'{i.address:08x}',operand=dst,targets=[f'{v:08x}' for v in sorted(value)]))
   elif dst in ['eax','ebx','ecx','edx','esi','edi']:
    if value:regs[dst]=value
    else:regs.pop(dst,None)
  if i.mnemonic=='jmp' and s in regs:direct.append((i.address,regs[s],'Immediately preceding indexed table load; prefix/suffix byte count bounds.'))
 # The first computed jump has 16 mode combinations (or 8 for REP STOS).
 initial=pointers[:8 if owner==0xbaad2230 else 16]
 direct.append((site,set(initial)-{0},'Original mode-dispatch cells; executable cells only. NULL entries remain recorded in the original table.'))
 for i in ins:
  if i.address!=site and i.mnemonic=='jmp' and i.op_str.startswith('dword ptr [ebp -'):
   assert i.op_str in slots,(f['owner'],i.address,i.op_str)
   direct.append((i.address,slots[i.op_str],'Union of every original store to '+i.op_str+'; all store addresses and target values retained in jump-target-evidence.json.'))
 computed=[i.address for i in ins if i.mnemonic=='jmp' and not i.op_str.startswith('0x')]
 assert set(computed)=={a for a,_,_ in direct},(computed,direct)
 starts={i.address for i in ins}
 for a,targets,why in direct:
  assert targets and targets<=starts
  rows.append((owner,a,sorted(targets),why))
 proof.append(dict(owner=f['owner'],continuation_stores=stores,tables={f'{a:08x}':[f'{v:08x}' for v in sorted(vs)] for a,vs in tables.items()},null_mode_indices=[i for i,v in enumerate(initial) if v==0],note='NULL entries are not executable destinations; they are neither replaced nor assigned invented code.'))
with (O/'jump-targets.tsv').open('w') as out:
 out.write('owner\tsite\ttargets\tevidence\n')
 for owner,a,targets,why in sorted(rows):out.write(f'{owner:08x}\t{a:08x}\t'+','.join(f'{v:08x}' for v in targets)+'\t'+why+' inventory/ddraw-native-evidence/jump-target-evidence.json\n')
(O/'jump-target-evidence.json').write_text(json.dumps(dict(input_sha256=e['input_sha256'],functions=proof,jumps=[dict(owner=f'{o:08x}',site=f'{a:08x}',destinations=[f'{v:08x}' for v in ts],basis=w) for o,a,ts,w in sorted(rows)]),indent=2)+'\n')
print(json.dumps(dict(functions=len(proof),computed_jumps=len(rows))))
