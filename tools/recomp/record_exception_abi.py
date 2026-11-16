#!/usr/bin/env python3
"""Read-only original MSVC exception ABI/order and generated entry coverage evidence."""
from pathlib import Path
import csv,hashlib,json,struct
import pefile
import recompile as R,build as B
from capstone.x86 import X86_OP_REG
from capstone import Cs,CS_ARCH_X86,CS_MODE_32
ROOT=Path(__file__).resolve().parents[2]
DEC=ROOT/'original-game-decompiled'
OUT=ROOT/'evidence/recompiler/exception-abi'
MODULE='brc_exe__8ee045a38189'

def main():
 raw=(DEC/'original/disc/brc.exe').read_bytes();pe=pefile.PE(data=raw);base=pe.OPTIONAL_HEADER.ImageBase;img=pe.get_memory_mapped_image()
 def blob(a,n):return img[a-base:a-base+n]
 def words(a,n):return struct.unpack('<'+'I'*n,blob(a,4*n))
 def signed(v):return v if v<0x80000000 else v-0x100000000
 meta=json.loads((ROOT/'public/game/barbie.meta.json').read_text())
 cm=dict(struct.iter_unpack('<II',(ROOT/'public/game/barbie.codemap.bin').read_bytes()))
 routines={int(r['address'],16):r for r in csv.DictReader((DEC/'decompiled'/MODULE/'functions.csv').open())}
 unwinds=set();catches=[]
 for fi in set(meta['eh']['stubs'].values()):
  magic,nstates,umap,ntry,tmap=words(fi,5);assert magic==0x19930520
  for state in range(nstates):
   prev,action=words(umap+8*state,2)
   if action:unwinds.add(action)
  for t in range(ntry):
   low,high,catchhi,n,harray=words(tmap+20*t,5)
   for j in range(n):
    attrs,typ,disp,handler=words(harray+16*j,4)
    catches.append({'funcinfo':fi,'try_low':signed(low),'try_high':signed(high),'catch_high':signed(catchhi),'adjectives':attrs,'type':typ,'frame_offset':signed(disp),'handler':handler})
 attrs,dtor,forward,ctarray=words(0x7f98e8,4);n=words(ctarray,1)[0];cts=[]
 for ct in words(ctarray+4,n):
  props,typ,mdisp,pdisp,vdisp,size,copy=words(ct,7)
  cts.append({'address':ct,'properties':props,'type':typ,'mdisp':signed(mdisp),'pdisp':signed(pdisp),'vdisp':signed(vdisp),'size':size,'copy':copy})
 required=unwinds|{x['handler'] for x in catches}|{x['copy'] for x in cts if x['copy']}|{dtor}
 missing=sorted(required-set(cm));assert not missing,missing
 addresses=[0x7df549,0x7df6fa,0x7df495,0x7df5c4,0x7df68a,0x7df8be,0x7dd9f9,0x7df950,0x7dda2d,0x7ddac0,0x449c40,0x413670,0x44d6fc,0x44cf22]
 OUT.mkdir(parents=True,exist_ok=True);md=Cs(CS_ARCH_X86,CS_MODE_32);sources=[]
 for a in addresses:
  r=routines[a];text=[];evidence=[]
  for span in r['body_ranges'].split(';'):
   lo,hi=[int(x,16) for x in span.split('-')];b=blob(lo,hi-lo+1)
   evidence.append({'start':lo,'end_inclusive':hi,'sha256':hashlib.sha256(b).hexdigest()})
   text.extend('%08x %-22s %s %s'%(i.address,i.bytes.hex(),i.mnemonic,i.op_str) for i in md.disasm(b,lo))
  path=OUT/('%08x.asm'%a);path.write_text('\n'.join(text)+'\n');sources.append({'address':a,'ranges':evidence,'assembly':str(path.relative_to(ROOT))})
 checks={0x7df563:'e892010000',0x7df57a:'e8bce4ffff',0x7df58b:'e805ffffff',0x7df59c:'894708',0x7df5ac:'e813000000',0x7df649:'e83c000000',0x7dda1e:'8b63fc',0x7dda21:'8b6dfc',0x7dda24:'ffe0'}
 for a,h in checks.items():assert blob(a,len(bytes.fromhex(h)))==bytes.fromhex(h),(hex(a),h)
 # Explicit native register reads before definition at every catch continuation.
 specs=[{'id':i,'path':str(DEC/'original/disc'/p),'name':n,'relocate':r} for i,p,n,r in B.MODULES]
 merged=R.Image(specs,first_dll_base=R.DLL_BASE);gh,_=B.load_inventory(merged);rec=R.Recompiler(merged,gh,set(),(),{});rec.real_entries=set(gh)
 continuation_audit=[]
 for start in [0x401f4e,0x413468,0x428428,0x429979,0x446bd2,0x4487e6,0x44b02a,0x44cfce,0x44d5b9,0x47e34d]:
  assert start in cm
  fn=rec.build(start);seen={};work=[(start,frozenset([R.L_ESP,R.L_EBP]))];inputs=set();visited=set()
  while work:
   a,known=work.pop()
   if a in seen:
    known=seen[a]&known
    if known==seen[a]:continue
   seen[a]=known;known=set(known)
   for ins in fn.blocks[a].insns:
    visited.add(ins.addr)
    zero=ins.mn in ('xor','sub') and len(ins.ops)==2 and all(o.type==X86_OP_REG for o in ins.ops) and ins.ops[0].reg==ins.ops[1].reg
    if not zero:
     for r in ins.rd:
      if r in R.REG and R.REG[r][0] not in known:inputs.add((ins.addr,R.REG[r][0],ins.text))
    for r in ins.wr:
     if r in R.REG and R.REG[r][1]==32:known.add(R.REG[r][0])
    if ins.mn=='call':known|={R.L_EAX,R.L_ECX,R.L_EDX}
   for t in fn.blocks[a].succs:work.append((t,frozenset(known)))
  assert not inputs,inputs
  continuation_audit.append({'entry':start,'instructions':len(visited),'explicit_incoming_registers_other_than_ebp_esp':sorted(inputs),'table_index':cm[start]})
 result={'continuation_register_audit':continuation_audit,'native_sha256':hashlib.sha256(raw).hexdigest(),'wasm_sha256':hashlib.sha256((ROOT/'public/game/barbie.wasm').read_bytes()).hexdigest(),'unwind_entries':len(unwinds),'catch_entries':len(catches),'copy_destructor_entries':sorted(required-unwinds-{x['handler'] for x in catches}),'missing_generated_entries':missing,'catches':catches,'throw_info':{'address':0x7f98e8,'attributes':attrs,'destructor':dtor,'forward':forward,'catchable_types':cts},'exact_instruction_checks':{hex(a):h for a,h in checks.items()},'sources':sources,'order':['Construct catch copy before unwinding any frame:7df549 calls7df6fa at7df563','Global unwind via7dda3b at7df57a','Target-frame local unwind via7df495 at7df58b','Set target state=tryHigh+1 at7df59c','Invoke catch via7df5c4 at7df5ac','Native catch/unwind code owns catch-copy destruction','After successful catch,7df5c4 calls7df68a then7df8be for original thrown-object destruction; rethrow paths are guarded','Restore ESP=[node-4], EBP=node+12 and jump to native continuation via7dd9f9'],'limitations':['This records native order and entry availability; host implementation remains separately tested.','A catch throwing a new exception or rethrowing requires original-object lifetime guards; do not destroy twice.']}
 (OUT/'evidence.json').write_text(json.dumps(result,indent=2)+'\n')
 print(json.dumps({k:result[k] for k in ['unwind_entries','catch_entries','copy_destructor_entries','missing_generated_entries']}))
if __name__=='__main__':main()
