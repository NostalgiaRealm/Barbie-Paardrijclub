#!/usr/bin/env python3
"""Bind RtlZeroMemory call-site ABI to original PE IAT and fixed Wine declaration."""
import csv,hashlib,json,urllib.request
from pathlib import Path
import pefile
from capstone import Cs,CS_ARCH_X86,CS_MODE_32
from capstone.x86 import X86_OP_MEM,X86_OP_IMM,X86_OP_REG
R=Path(__file__).resolve().parents[1];O=R/'inventory/zero-memory-abi';O.mkdir(exist_ok=True)
url='https://raw.githubusercontent.com/wine-mirror/wine/f3c34daaeb1515728a9d059805e51b80194f61d9/dlls/kernel32/kernel32.spec'
ref=R.parent/'tools/analysis/wine-reference/kernel32.spec'
if not ref.exists():ref.write_bytes(urllib.request.urlopen(url).read())
assert '@ stdcall RtlZeroMemory(ptr long) ntdll.RtlZeroMemory' in ref.read_text()
cs=Cs(CS_ARCH_X86,CS_MODE_32);cs.detail=True;report=[]
for m in json.loads((R/'inventory/modules.json').read_text()):
 if m['format']!='PE32' or m['id'].startswith(('d3d','brc_','mss32_','smack')):continue
 d=R/'decompiled'/m['id'];functions={x['address']:x for x in csv.DictReader((d/'functions.csv').open())};rows=[v for v in csv.DictReader((d/'calls.csv').open()) if v['target_name'].lower()=='kernel32.dll::rtlzeromemory']
 if not rows:continue
 src=R/m['primary_location'];assert hashlib.sha256(src.read_bytes()).hexdigest()==m['sha256']
 p=pefile.PE(str(src));base=p.OPTIONAL_HEADER.ImageBase;im=p.get_memory_mapped_image();iat={i.address for dll in p.DIRECTORY_ENTRY_IMPORT if dll.dll.lower()==b'kernel32.dll' for i in dll.imports if i.name==b'RtlZeroMemory'};records=[];lines=['owner\tsite\tconvention\tresult\targs\tevidence']
 for row in rows:
  a=int(row['call_site'],16);ins=next(cs.disasm(im[a-base:a-base+16],a));assert ins.mnemonic=='call';op=ins.operands[0]
  if op.type==X86_OP_IMM:ins=next(cs.disasm(im[op.imm-base:op.imm-base+16],op.imm));assert ins.mnemonic=='jmp';op=ins.operands[0]
  load_evidence=[]
  if op.type==X86_OP_REG:
   register=op.reg;before=[]
   for span in functions[row['caller']]['body_ranges'].split(';'):
    lo,hi=(int(x,16) for x in span.split('-'));before += [i for i in cs.disasm(im[lo-base:hi-base+1],lo) if i.address<a]
   for prev in reversed(sorted(before,key=lambda x:x.address)):
    if prev.mnemonic=='call' and cs.reg_name(register) in ('eax','ecx','edx'):raise AssertionError(('volatile register across call',row))
    if register in prev.regs_access()[1]:
     assert prev.mnemonic=='mov' and prev.operands[0].type==X86_OP_REG and prev.operands[0].reg==register,(row,prev.mnemonic,prev.op_str)
     load_evidence.append(f'{prev.address:08x} {prev.bytes.hex()} {prev.mnemonic} {prev.op_str}');op=prev.operands[1]
     if op.type==X86_OP_REG:register=op.reg;continue
     break
  assert op.type==X86_OP_MEM and not op.mem.base and not op.mem.index and (op.mem.disp&0xffffffff) in iat,(m['id'],row,ins.mnemonic,ins.op_str,iat)
  records.append(dict(owner=row['caller'],site=row['call_site'],original_call_bytes=im[a-base:a-base+next(cs.disasm(im[a-base:a-base+16],a)).size].hex(),iat=f'{op.mem.disp&0xffffffff:08x}',original_register_load=load_evidence))
  lines.append(f"{row['caller']}\t{row['call_site']}\t__stdcall\tvoid\tp8,u32\toriginal PE KERNEL32 RtlZeroMemory IAT and fixed Wine stdcall(ptr,long), callee pops 8 bytes; zero-memory-abi/evidence.json")
 (O/(m['id']+'.tsv')).write_text('\n'.join(lines)+'\n');report.append(dict(module=m['id'],input_sha256=m['sha256'],calls=records))
(O/'evidence.json').write_text(json.dumps(dict(reference=dict(url=url,path=str(ref.relative_to(R.parent)),sha256=hashlib.sha256(ref.read_bytes()).hexdigest(),declaration='@ stdcall RtlZeroMemory(ptr long) ntdll.RtlZeroMemory'),modules=report),indent=2)+'\n')
print([(x['module'],len(x['calls'])) for x in report])
