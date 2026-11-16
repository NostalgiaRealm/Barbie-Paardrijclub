#!/usr/bin/env python3
"""Recover observed native dispatch tables from indirect branch + relocation evidence.
The seven-way cyclic comparison idiom has a proved 0..6 bound. Other tables retain
physical contiguous-relocation extent and are not advertised as proved switch bounds.
"""
import argparse,csv,hashlib,json,pathlib,re,struct,itertools
import pefile
from capstone import *
from capstone.x86 import *
ROOT=pathlib.Path(__file__).resolve().parents[2];DEC=ROOT/'original-game-decompiled'
def prove(ins,at,index):
 vals=list(ins.values());ordered=sorted(vals,key=lambda x:x.address);k=next(n for n,x in enumerate(ordered) if x.address==at)
 for n in range(max(0,k-16),k):
  seq=ordered[n:k+1];first=seq[0]
  if not(first.mnemonic=='xor' and len(first.operands)==2 and all(o.type==X86_OP_REG and o.reg==index for o in first.operands)):continue
  if any(a.address+a.size!=b.address for a,b in zip(seq,seq[1:])):continue
  pairs=[];valid=True;expect=False
  for i in seq[1:-1]:
   op=i.operands
   if i.mnemonic=='cmp' and len(op)==2 and all(x.type==X86_OP_REG for x in op) and not expect:pairs.append((op[0].reg,op[1].reg));expect=True
   elif i.mnemonic=='adc' and len(op)==2 and all(x.type==X86_OP_REG and x.reg==index for x in op) and expect:expect=False
   elif i.mnemonic=='mov' and op[0].type==X86_OP_MEM and not expect:pass
   else:valid=False;break
  regs=set(x for pair in pairs for x in pair)
  if not valid or expect or len(pairs)!=3 or len(regs)!=3 or index in regs:continue
  reglist=sorted(regs);possible=set()
  for values in itertools.product(range(3),repeat=3):
   v=dict(zip(reglist,values));case=0
   for a,b in pairs:case=case*2+int(v[a]<v[b])
   possible.add(case)
  if possible!=set(range(7)):continue
  return dict(kind='three-pairwise-comparisons',possible_indices=sorted(possible),proof='Unsigned CMP carry bits accumulate via ADC r,r from zero. Exhaustive weak orderings of three registers yield exactly indices0..6; index7 would require a strict comparison cycle.',instructions=[f'{i.address:08x} {i.bytes.hex()} {i.mnemonic} {i.op_str}' for i in seq])
 return None
ap=argparse.ArgumentParser();ap.add_argument('--only');ap.add_argument('--tag',default='dispatch-v1');a=ap.parse_args()
for m in json.loads((DEC/'inventory/modules.json').read_text()):
 if not m['id'].startswith('d3d') or a.only and a.only not in m['id']:continue
 p=DEC/'decompiled'/m['id'];pe=pefile.PE(str(DEC/m['primary_location']));base=pe.OPTIONAL_HEADER.ImageBase;im=pe.get_memory_mapped_image();assert hashlib.sha256((DEC/m['primary_location']).read_bytes()).hexdigest()==m['sha256']
 execs=[(base+s.VirtualAddress,base+s.VirtualAddress+max(s.Misc_VirtualSize,s.SizeOfRawData)) for s in pe.sections if s.Characteristics&0x20000000]
 def executable(at):return any(s<=at<e for s,e in execs)
 rel={base+e.rva for b in getattr(pe,'DIRECTORY_ENTRY_BASERELOC',[]) for e in b.entries if e.type==3};cs=Cs(CS_ARCH_X86,CS_MODE_32);cs.detail=True;ins={}
 for line in (p/'disassembly.asm').read_text().splitlines():
  q=re.match(r'^([0-9a-f]{8})  ([0-9a-f]+)\s+([A-Z].*)',line)
  if q:
   i=next(cs.disasm(bytes.fromhex(q[2]),int(q[1],16)),None)
   if i:ins[i.address]=i
 funcs=list(csv.DictReader((p/'functions.csv').open()))
 def owner(at):
  for f in funcs:
   for part in f['body_ranges'].split(';'):
    s,e=map(lambda x:int(x,16),part.split('-'))
    if s<=at<=e:return f['address']
  return None
 tables={}
 for at,i in ins.items():
  if i.mnemonic not in ('call','jmp') or len(i.operands)!=1 or i.operands[0].type!=X86_OP_MEM:continue
  mm=i.operands[0].mem
  if not mm.index or mm.scale!=4 or mm.base:continue
  table=mm.disp&0xffffffff;targets=[]
  zeros=0
  while len(targets)<4096:
   pos=table+4*len(targets)-base
   if not 0<=pos<=len(im)-4:break
   target=struct.unpack_from('<I',im,pos)[0]
   if target==0 and zeros<4:zeros+=1;targets.append(0);continue
   if table+4*len(targets) not in rel or not executable(target):break
   zeros=0
   targets.append(target)
  if sum(x!=0 for x in targets)<2:continue
  bound=prove(ins,at,mm.index)
  if bound:
   if len(targets)<7:raise RuntimeError('Proved seven-way table has missing relocation entries')
   targets=targets[:7]
  key=(table,len(targets));t=tables.setdefault(key,dict(address=table,count=len(targets),end_exclusive=table+4*len(targets),targets=targets,sites=[],input_sha256=m['sha256'],bytes_sha256=hashlib.sha256(im[table-base:table-base+4*len(targets)]).hexdigest()))
  t['sites'].append(dict(address=at,mnemonic=i.mnemonic,instruction=f'{i.mnemonic} {i.op_str}',owner=owner(at),index_bound=bound))
 result=[]
 for t in tables.values():
  t['undecoded_targets']=[x for x in set(t['targets']) if x and x not in ins]
  t['misdefined_table_instructions']=[x for x in ins if t['address']<=x<t['end_exclusive']]
  if not t['undecoded_targets'] and not t['misdefined_table_instructions']:continue
  t['called']=any(x['mnemonic']=='call' for x in t['sites']);result.append(t)
 dest=DEC/'inventory/directx-recovery'/m['id'];dest.mkdir(parents=True,exist_ok=True);path=dest/(a.tag+'.json');path.write_text(json.dumps(dict(module=m['id'],source=m['primary_location'],sha256=m['sha256'],tables=result),indent=2)+'\n')
 print(m['id'],'tables',len(result),'unknown targets',sum(len(x['undecoded_targets']) for x in result),'proved-seven',sum(any(s['index_bound'] for s in x['sites']) for x in result))
