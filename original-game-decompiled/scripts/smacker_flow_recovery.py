#!/usr/bin/env python3
"""Recover the native Smacker decoder graph from its exact dispatch writes."""
import csv,hashlib,json,re
from pathlib import Path
import pefile
from capstone import Cs,CS_ARCH_X86,CS_MODE_32
R=Path(__file__).resolve().parents[1];MID='smackw32_dll__f9b2fdb5ebc8';D=R/'decompiled'/MID;O=R/'inventory/game-runtime-flow/smacker';O.mkdir(parents=True,exist_ok=True)
S=R/'analysis-history'/MID/'decoder-native-flow'
if not (S/'disassembly.asm').exists():S=D
module=next(m for m in json.loads((R/'inventory/modules.json').read_text()) if m['id']==MID)
binary=R/module['primary_location'];assert hashlib.sha256(binary.read_bytes()).hexdigest()==module['sha256']
pe=pefile.PE(str(binary));base=pe.OPTIONAL_HEADER.ImageBase;im=pe.get_memory_mapped_image();cs=Cs(CS_ARCH_X86,CS_MODE_32)
native={}
for line in (S/'disassembly.asm').read_text().splitlines():
 m=re.match(r'^([0-9a-f]{8})  ([0-9a-f]+) +[A-Z]',line)
 if m:
  a=int(m[1],16);raw=bytes.fromhex(m[2]);assert im[a-base:a-base+len(raw)]==raw
  ins=list(cs.disasm(raw,a));assert len(ins)==1 and ins[0].size==len(raw);native[a]=ins[0]
previous={i.address+i.size:i for i in native.values()}
stores=[];dispatch=set()
for a,i in native.items():
 m=re.fullmatch(r'dword ptr \[(0x[0-9a-f]+)\], (0x[0-9a-f]+)',i.op_str)
 if i.mnemonic=='mov' and m and 0x10014b40<=int(m[1],16)<0x10014b50:
  cell,target=int(m[1],16),int(m[2],16);assert target in native
  stores.append(dict(site=f'{a:08x}',cell=f'{cell:08x}',target=f'{target:08x}',bytes=i.bytes.hex()));dispatch.add(target)
assert len(stores)==32 and len(dispatch)==28
jumps={};manual={};continuation_stores=[]
for a,i in native.items():
 if i.mnemonic=='mov' and i.op_str=='dword ptr [0x10015120], eax':
  p=previous[a];assert p.mnemonic=='mov' and p.op_str.startswith('eax, 0x')
  target=int(p.op_str.split(', ')[1],16);assert target in [0x1000e8e0,0x1000ed40]
  continuation_stores.append(dict(site=f'{a:08x}',value_instruction=f'{p.address:08x}',target=f'{target:08x}',bytes=(p.bytes+i.bytes).hex()))
 if i.mnemonic=='jmp':
  if i.op_str=='dword ptr [ecx*4 + 0x10014b40]':jumps[a]=sorted(dispatch)
  elif i.op_str=='dword ptr [0x10015120]':jumps[a]=[0x1000e8e0,0x1000ed40]
  elif i.op_str=='eax' and a in [0x10011eaa,0x10011edf]:jumps[a]=[0x1000e8e0 if a==0x10011eaa else 0x1000ed40]
  elif i.op_str.startswith('0x'):
   p=previous.get(a)
   if p and p.mnemonic=='push' and p.op_str.startswith('0x') and int(p.op_str,16) in native:
    manual[a]=(int(i.op_str,16),int(p.op_str,16),p)
assert len(continuation_stores)==2 and len(jumps)==32
root=0x10011ab0;pending=[root];visited=set();usedmanual={};boundcalls=[]
while pending:
 a=pending.pop()
 if a in visited:continue
 assert a in native,hex(a);visited.add(a);i=native[a];n=a+i.size
 if i.mnemonic.startswith('ret'):continue
 if a in manual:
  usedmanual[a]=manual[a];pending.append(manual[a][1]);continue
 if i.mnemonic=='jmp':
  pending.extend([int(i.op_str,16)] if i.op_str.startswith('0x') else jumps[a]);continue
 if i.mnemonic.startswith('j') or i.mnemonic.startswith('loop'):pending.append(int(i.op_str,16))
 if i.mnemonic=='call':boundcalls.append(dict(site=f'{a:08x}',operand=i.op_str))
 pending.append(n)
assert all(a in visited for a in jumps)
# No independently called routine may be consumed into the decoder body.
incoming=[]
for a,i in native.items():
 if i.mnemonic=='call' and i.op_str.startswith('0x') and int(i.op_str,16) in visited and int(i.op_str,16)!=root:incoming.append((a,int(i.op_str,16)))
assert not incoming,incoming
intervals=[]
for a in sorted(visited):
 end=a+native[a].size
 if intervals and intervals[-1][1]==a:intervals[-1][1]=end
 else:intervals.append([a,end])
with (O/'decoder-body.tsv').open('w') as f:
 f.write('owner\tstart\tend\tevidence\n')
 for a,b in intervals:f.write(f'{root:08x}\t{a:08x}\t{b-1:08x}\tExact native decoder control-flow graph from mode-table stores, two continuation stores, direct branches, and explicit PUSH-return/JMP calls; decoder-flow.json.\n')
with (O/'jump-targets.tsv').open('w') as f:
 f.write('owner\tsite\ttargets\tevidence\n')
 for a,ts in sorted(jumps.items()):f.write(f'{root:08x}\t{a:08x}\t'+','.join(f'{t:08x}' for t in ts)+'\tAll original mode/continuation writes are retained in inventory/game-runtime-flow/smacker/decoder-flow.json; mode index is masked to two bits.\n')
with (O/'manual-calls.tsv').open('w') as f:
 f.write('site\ttarget\treturn\tevidence\n')
 for a,(t,ret,p) in sorted(usedmanual.items()):f.write(f'{a:08x}\t{t:08x}\t{ret:08x}\tOriginal PUSH immediate return address at {p.address:08x} followed immediately by JMP helper; native bytes retained in decoder-flow.json.\n')
functions=list(csv.DictReader((S/'functions.csv').open()));interiors=[f for f in functions if int(f['address'],16) in visited and int(f['address'],16)!=root]
# The hand-written region uses repeated register-identity alignment, often
# preceded by an unreachable short jump to the next aligned instruction.
# Admit only bounded islands after an unconditional transfer/return, with no
# direct-control, immediate, exported, or recorded data pointer entering them.
pointed=set()
for i in native.values():
 for v in re.findall(r'0x[0-9a-f]+',i.op_str):
  pointed.add(int(v,16))
for row in csv.DictReader((S/'data_refs.csv').open()):
 try:pointed.add(int(row['to_address'],16))
 except ValueError:pass
for sym in getattr(pe,'DIRECTORY_ENTRY_EXPORT',type('E',(),{'symbols':[]})()).symbols:pointed.add(base+sym.address)
for block in getattr(pe,'DIRECTORY_ENTRY_BASERELOC',[]):
 for rel in block.entries:
  if rel.type==3:pointed.add(int.from_bytes(im[rel.rva:rel.rva+4],'little'))
identity=lambda i:i.mnemonic=='nop' or (i.mnemonic in ['xchg','mov'] and len(i.op_str.split(', '))==2 and i.op_str.split(', ')[0]==i.op_str.split(', ')[1])
pads=[];seen=set()
for a,i in sorted(native.items()):
 if not 0x1000e700<=a<0x10011f30 or a in seen or not identity(i):continue
 begin=a;end=a
 while end in native and identity(native[end]):seen.add(end);end+=native[end].size
 p=previous.get(begin)
 if p and p.mnemonic=='jmp' and p.op_str==hex(end) and p.size==2 and p.address not in pointed and p.address not in visited:
  begin=p.address;p=previous.get(begin)
 if not p or p.mnemonic not in ['ret','retf','jmp']:continue
 if any(begin<=v<end for v in pointed) or any(begin<=v<end for v in visited):continue
 pads.append(dict(start=f'{begin:08x}',end_exclusive=f'{end:08x}',bytes=im[begin-base:end-base].hex(),preceding_transfer=f'{p.address:08x}'))
# Earlier data correction may already have removed the identity bytes after
# a two-byte skip instruction. Validate those bytes afresh from the binary.
for a,i in sorted(native.items()):
 if not 0x1000e700<=a<0x10011f30 or i.mnemonic!='jmp' or i.size!=2 or not i.op_str.startswith('0x'):continue
 end=int(i.op_str,16)
 if not a+2<end<=a+17 or a in visited or any(a<=v<end for v in pointed):continue
 p=previous.get(a)
 if not p or p.mnemonic not in ['ret','retf','jmp']:continue
 middle=list(cs.disasm(im[a+2-base:end-base],a+2))
 if not middle or sum(v.size for v in middle)!=end-a-2 or not all(identity(v) for v in middle):continue
 if any(int(q['start'],16)<=a<int(q['end_exclusive'],16) for q in pads):continue
 pads.append(dict(start=f'{a:08x}',end_exclusive=f'{end:08x}',bytes=im[a-base:end-base].hex(),preceding_transfer=f'{p.address:08x}'))
with (O/'identity-padding.tsv').open('w') as f:
 f.write('start\tend\tkind\tlabel\tevidence\n')
 for p in pads:f.write(f"{p['start']}\t{int(p['end_exclusive'],16)-1:08x}\tbytes\tdecoder_alignment_{p['start']}\tExact register-identity alignment after unconditional transfer/RET, sometimes including unused short skip-jump; no direct, immediate, exported, relocated or recorded data pointer enters it. inventory/game-runtime-flow/smacker/decoder-flow.json\n")
out=dict(module=MID,input_sha256=module['sha256'],owner=f'{root:08x}',mode_table_stores=stores,continuation_stores=continuation_stores,
    computed_jumps=[dict(site=f'{a:08x}',targets=[f'{t:08x}' for t in ts]) for a,ts in sorted(jumps.items())],
    manual_calls=[dict(site=f'{a:08x}',target=f'{t:08x}',return_address=f'{ret:08x}',push_site=f'{p.address:08x}',bytes=(p.bytes+native[a].bytes).hex()) for a,(t,ret,p) in sorted(usedmanual.items())],
    instruction_count=len(visited),instruction_bytes=sum(native[a].size for a in visited),intervals=[[f'{a:08x}',f'{b:08x}'] for a,b in intervals],
    instructions=[dict(address=f'{a:08x}',bytes=native[a].bytes.hex(),mnemonic=native[a].mnemonic,operands=native[a].op_str) for a in sorted(visited)],
    absorbed_entries=[f['address'] for f in interiors],retained_call_boundaries=boundcalls,identity_padding=pads)
(O/'decoder-flow.json').write_text(json.dumps(out,indent=2)+'\n')
print(json.dumps({k:out[k] for k in ['instruction_count','instruction_bytes']}|dict(computed_jumps=len(jumps),manual_calls=len(usedmanual),absorbed_entries=len(interiors),intervals=len(intervals),padding_ranges=len(pads))))
