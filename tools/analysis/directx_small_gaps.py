#!/usr/bin/env python3
"""Evidence-led recovery of SEH funclets, compiler jump fragments, and retained CRT helpers."""
import csv,json,pathlib,re,struct,collections
import pefile
from capstone import *
from capstone.x86 import *
ROOT=pathlib.Path(__file__).resolve().parents[2];DEC=ROOT/'original-game-decompiled';cs=Cs(CS_ARCH_X86,CS_MODE_32);cs.detail=True
for m in json.loads((DEC/'inventory/modules.json').read_text()):
 if not m['id'].startswith('d3d'):continue
 p=DEC/'decompiled'/m['id'];pe=pefile.PE(str(DEC/m['primary_location']));im=pe.get_memory_mapped_image();base=pe.OPTIONAL_HEADER.ImageBase;rel={base+e.rva for b in getattr(pe,'DIRECTORY_ENTRY_BASERELOC',[]) for e in b.entries if e.type==3};incoming=collections.defaultdict(list)
 for src in rel:
  if src-base+4<=len(im):incoming[struct.unpack_from('<I',im,src-base)[0]].append(src)
 funcs=list(csv.DictReader((p/'functions.csv').open()));ins={}
 for l in (p/'disassembly.asm').read_text().splitlines():
  q=re.match(r'^([0-9a-f]{8})  ([0-9a-f]+)\s+([A-Z].*)',l)
  if q:
   i=next(cs.disasm(bytes.fromhex(q[2]),int(q[1],16)),None)
   if i:ins[i.address]=i
 byend={i.address+i.size:i for i in ins.values()}
 def owner(a):
  for f in funcs:
   if any(int(t.split('-')[0],16)<=a<=int(t.split('-')[1],16) for t in f['body_ranges'].split(';')):return f['address']
  return None
 dest=DEC/'inventory/directx-recovery'/m['id'];crt=json.loads((dest/'crt-descriptor-evidence.json').read_text());crtseeds=crt['seeds'];bounds=(min(x['address'] for x in crtseeds),max(x['address'] for x in crtseeds)) if crtseeds else None
 seed={};code=[];evidence=[]
 def addseed(a,name,why,proof):
  seed[a]=(name,why);evidence.append(dict(address=a,kind='entry',name=name,reason=why,proof=proof))
 for g in csv.DictReader((p/'code_gaps.csv').open()):
  if g['classification']!='undefined_bytes_ambiguous':continue
  a=int(g['start'],16);n=int(g['length']);b=im[a-base:a-base+n]
  if b.startswith(bytes.fromhex('b801000000c3')):
   for src in incoming[a]:
    if src+4 not in rel:continue
    level,fil,handler=struct.unpack_from('<3I',im,src-base-4)
    if level==0xffffffff and fil==a and handler==a+6:
     why='MSVC SEH scope entry (-1, filter, handler) has original HIGHLOW relocations for both code addresses; filter returns1 and handler restores ESP from EBP-18h.'
     proof=dict(scope_address=src-4,record_hex=im[src-base-4:src-base+8].hex(),filter=a,handler=handler,code_hex=b.hex())
     if not im[handler-base:handler-base+3]==bytes.fromhex('8b65e8'):raise RuntimeError('Unexpected SEH handler')
     addseed(a,f'SEH_filter_{a:08x}',why,proof);addseed(handler,f'SEH_handler_{handler:08x}',why,proof);break
  if n==5 and b[0]==0xe9:
   i=next(cs.disasm(b,a));prev=byend.get(a);o=owner(prev.address) if prev else None;target=i.operands[0].imm&0xffffffff
   if prev and prev.mnemonic=='jmp' and o and owner(target)==o:
    why='Native direct JMP occupies exactly five bytes after an existing unconditional JMP; its target is already in the same function. Preserve this compiled unreachable branch in the owner body.'
    code.append((a,a+4,o,why));evidence.append(dict(address=a,kind='owned-instruction',owner=o,bytes=b.hex(),target=target,previous=f'{prev.address:08x} {prev.mnemonic} {prev.op_str}',reason=why))
  if bounds and bounds[0]<=a<bounds[1] and n<=64 and b.startswith(bytes.fromhex('ddd8')):
   seq=list(cs.disasm(b,a))
   if sum(i.size for i in seq)==n and all(i.mnemonic not in ('int3','ud2','hlt','in','out','retf','bound','arpl') for i in seq):
    starts=[a]+[i.address+i.size for i in seq[:-1] if i.group(CS_GRP_RET)]
    proof=dict(bytes=b.hex(),instructions=[f'{i.address:08x} {i.mnemonic} {i.op_str}' for i in seq],descriptor_block_bounds=list(bounds))
    for entry in starts:addseed(entry,f'CRT_retained_x87_{entry:08x}','Retained x87 helper entry within the independently identified CRT arithmetic block. Complete original gap decodes to bounded x87/control instructions; inferred entry retained even without a known caller.',proof)
  if m['id']=='d3dpmesh_dll__849fccfbfe3a' and a==0x5a016a98:
   entry=a+8;prefix=bytes.fromhex('538b4424140bc075')
   if im[entry-base:entry-base+len(prefix)]!=prefix:raise RuntimeError('Unsigned division helper signature mismatch')
   addseed(entry,'CRT_retained_unsigned_arithmetic','Retained unsigned integer arithmetic helper after eight INT3 alignment bytes. Machine code handles high-half divisor, DIV and normalization, and returns with RET16; original bytes checked.',dict(bytes=im[entry-base:0x16b15].hex(),return_address=0x5a016b12))
 (dest/'small-gap-evidence.json').write_text(json.dumps(dict(module=m['id'],source=m['primary_location'],sha256=m['sha256'],records=evidence),indent=2)+'\n')
 (dest/'small-gap-seeds.tsv').write_text('address\tname\tevidence\n'+''.join(f'{a:08x}\t{v[0]}\tinventory/directx-recovery/{m["id"]}/small-gap-evidence.json; {v[1]}\n' for a,v in sorted(seed.items())))
 (dest/'small-gap-code.tsv').write_text('start\tend\towner\tevidence\n'+''.join(f'{a:08x}\t{e:08x}\t{o}\tinventory/directx-recovery/{m["id"]}/small-gap-evidence.json; {why}\n' for a,e,o,why in code))
 print(m['id'],'seeds',len(seed),'exact code ranges',len(code))
