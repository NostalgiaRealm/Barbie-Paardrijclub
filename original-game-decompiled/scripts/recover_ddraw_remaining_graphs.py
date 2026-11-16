#!/usr/bin/env python3
"""Recover three retained DirectDraw raster graphs from exact original dispatch data."""
from pathlib import Path
import hashlib,json,re,struct
import pefile
from capstone import *
from capstone.x86 import *
r=Path('original-game-decompiled');mid='ddraw_dll__6b01b98490cc';src=r/'original/disc/DirectX/ddraw.dll';p=pefile.PE(str(src));im=p.get_memory_mapped_image();b=p.OPTIONAL_HEADER.ImageBase;cs=Cs(CS_ARCH_X86,CS_MODE_32);cs.detail=True
d=r/'inventory/ddraw-remaining-graphs';d.mkdir(exist_ok=True);listing={}
for line in (r/'decompiled'/mid/'disassembly.asm').open():
 mt=re.match(r'^([0-9a-f]{8})  ([0-9a-f]+) +([A-Z][A-Z0-9_.]*(?: |$).*)',line)
 if mt:listing[int(mt[1],16)]=bytes.fromhex(mt[2])
graphs=[];jumps=[];data=[];proof=[]
for owner,end,table,modecount,subcounts in [(0xbaad0990,0xbaad0d28,0xbaad0d28,16,[8,8]),(0xbaad1af0,0xbaad1f06,0xbaad1f06,16,[]),(0xbaad2000,0xbaad21e9,0xbaad21e9,8,[4,4])]:
 raw=im[owner-b:end-b];ins=list(cs.disasm(raw,owner));assert ins[-1].address+ins[-1].size==end and ins[-1].mnemonic=='ret';by={i.address:i for i in ins};starts=set(by);tables={};cursor=table
 for count in [modecount]+subcounts:
  cells=list(struct.unpack_from('<'+'I'*count,im,cursor-b));assert all(v==0 or v in starts for v in cells);tables[cursor]=cells;cursor+=count*4
 data.append((table,cursor,'native_raster_dispatch'))
 regs={};slots={};stores=[];indirect=[];unresolved_stores=[]
 for i in ins:
  value=None;dest=None;slot=None
  if i.mnemonic in ('mov','lea') and len(i.operands)==2:
   dst,source=i.operands
   if dst.type==X86_OP_REG:dest=dst.reg
   if dst.type==X86_OP_MEM and dst.mem.base==X86_REG_EBP and not dst.mem.index:slot=dst.mem.disp
   if source.type==X86_OP_IMM and (source.imm&0xffffffff) in starts:value={source.imm&0xffffffff}
   elif source.type==X86_OP_REG:value=regs.get(source.reg)
   elif source.type==X86_OP_MEM:
    mm=source.mem;address=mm.disp&0xffffffff
    if not mm.base and mm.index and mm.scale==4 and address in tables:
     value=('table',address) if i.mnemonic=='lea' else set(tables[address])-{0}
    elif mm.base in regs and not mm.index and mm.disp==0:
     v=regs[mm.base]
     if isinstance(v,tuple):value=set(tables[v[1]])-{0}
  # Clear stale register values on every actual write, not just MOV.
  for reg in i.regs_access()[1]:regs.pop(reg,None)
  if dest and value is not None:regs[dest]=value
  if slot is not None:
   if isinstance(value,set):slots.setdefault(slot,set()).update(value);stores.append({'instruction':hex(i.address),'slot':slot,'targets':[hex(v) for v in sorted(value)]})
   else:unresolved_stores.append((i.address,slot))
  if i.mnemonic=='jmp' and i.operands[0].type!=X86_OP_IMM:
   op=i.operands[0]
   if op.type==X86_OP_REG:targets=regs.get(op.reg);assert isinstance(targets,set),(hex(i.address),i.op_str,regs);indirect.append((i.address,targets,None))
   else:assert op.type==X86_OP_MEM and op.mem.base==X86_REG_EBP and not op.mem.index;indirect.append((i.address,None,op.mem.disp))
 for site,targets,slot in indirect:
  if slot is not None:
   assert not [v for v in unresolved_stores if v[1]==slot],(hex(site),slot,unresolved_stores)
   targets=slots[slot]
  assert targets and targets<=starts;jumps.append((owner,site,sorted(targets)))
 # Derive exact graph from current defined instructions, retaining classified
 # padding as data rather than undoing earlier evidence.
 entries=[i for i in ins if listing.get(i.address)==i.bytes]
 for i in entries:graphs.append((owner,i.address,i.address+i.size))
 edges={site:set(ts) for o,site,ts in jumps if o==owner};todo=[owner];seen=set()
 while todo:
  at=todo.pop()
  if at in seen:continue
  seen.add(at);i=by[at]
  if i.mnemonic.startswith('ret'):continue
  if i.mnemonic=='jmp':nexts=edges[at] if i.operands[0].type!=X86_OP_IMM else {i.operands[0].imm&0xffffffff}
  elif i.mnemonic.startswith('j') or i.mnemonic.startswith('loop'):nexts={i.address+i.size,i.operands[0].imm&0xffffffff}
  else:nexts={i.address+i.size}
  assert nexts<=starts,(hex(at),nexts-starts);todo.extend(nexts-seen)
 unreachable=[i for i in ins if i.address not in seen and not (i.mnemonic=='nop' or i.mnemonic=='mov' and len(i.operands)==2 and i.operands[0].type==X86_OP_REG and i.operands[1].type==X86_OP_REG and i.operands[0].reg==i.operands[1].reg)]
 unused=[]
 if owner==0xbaad2000:
  unused=[(0xbaad2156,0xbaad2164),(0xbaad21bf,0xbaad21cd)]
  assert all(any(s<=i.address<e for s,e in unused) for i in unreachable)
  for at in (0xbaad2160,0xbaad21c0):assert im.count(struct.pack('<I',at))==0
  graphs[:]=[(o,s,e) for o,s,e in graphs if o!=owner or not any(a<=s<z for a,z in unused)]
  jumps[:]=[(o,s,ts) for o,s,ts in jumps if o!=owner or not any(a<=s<z for a,z in unused)]
 else:assert not unreachable,[(hex(i.address),i.mnemonic,i.op_str) for i in unreachable]
 proof.append({'owner':hex(owner),'end_exclusive':hex(end),'original_code_sha256':hashlib.sha256(raw).hexdigest(),'tables':{hex(k):[hex(v) for v in vs] for k,vs in tables.items()},'bounds':'Initial mode index is built by CMP/ADC/SHL from3 or4 Boolean conditions, bounded to8 or16 cells. Prefix/suffix byte-count tables use alignment differences/remainders bounded to4 or8. Exact native header and every table/slot store are retained.','native_header':[f'{i.address:08x} {i.bytes.hex()} {i.mnemonic} {i.op_str}' for i in ins[:70]],'continuation_stores':stores,'instructions_reachable':len(seen),'unreachable_nonpadding_instructions':len(unreachable),'retained_unused_fragment_ranges':[(hex(s),hex(e)) for s,e in unused],'unused_fragment_reason':'Two single-MOVSD width4 helpers are retained separately; the original prefix/suffix remainder tables index only0..3. Neither helper address appears as any absolute pointer in the mapped image; all actual table cells and direct edges are recorded.' if unused else None})
padding=[(0xbaad0da8,0xbaad0db0),(0xbaad1f46,0xbaad1f50),(0xbaad2229,0xbaad2230)]
for s,e in padding:
 assert im[s-b:e-b]==b'\xcc'*(e-s) and im[e-b:e-b+3]==bytes.fromhex('558bec')
 assert all(im.count(struct.pack('<I',a))==0 for a in range(s,e))
evidence='inventory/ddraw-remaining-graphs/evidence.json';(d/'evidence.json').write_text(json.dumps({'module':mid,'input_sha256':hashlib.sha256(src.read_bytes()).hexdigest(),'graphs':proof,'post_table_alignment':[{'start':hex(s),'end_exclusive':hex(e),'bytes':im[s-b:e-b].hex(),'reason':'Exact INT3 alignment between bounded dispatch table and independently established PUSH EBP/MOV EBP,ESP next function; no absolute pointer addresses an alignment byte.'} for s,e in padding],'jumps':[{'owner':hex(o),'site':hex(s),'targets':[hex(t) for t in ts]} for o,s,ts in jumps]},indent=2)+'\n')
(d/'graphs.tsv').write_text('owner\tstart\tend\tevidence\n'+''.join(f'{o:08x}\t{s:08x}\t{e-1:08x}\t{evidence}\n' for o,s,e in graphs))
(d/'jumps.tsv').write_text('owner\tsite\ttargets\tevidence\n'+''.join(f'{o:08x}\t{s:08x}\t'+','.join(f'{t:08x}' for t in ts)+f'\t{evidence}\n' for o,s,ts in jumps))
(d/'data.tsv').write_text('start\tend\tkind\tlabel\tevidence\n'+''.join(f'{s:08x}\t{e-1:08x}\tpointer32\t{name}_{s:08x}\t{evidence}\n' for s,e,name in data)+''.join(f'{s:08x}\t{e-1:08x}\tbytes\traster_table_alignment_{s:08x}\t{evidence}\n' for s,e in padding))
print('graphs',len(proof),'computed jumps',len(jumps),'native instructions',len(graphs))
