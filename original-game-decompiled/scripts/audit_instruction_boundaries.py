#!/usr/bin/env python3
"""Cross-check direct original control targets against retained instruction boundaries.

This is an audit, not a repair: genuine overlapping x86 instruction streams and
runtime-restored packed images require individual evidence dispositions.
"""
import argparse, bisect, csv, hashlib, json, re
from pathlib import Path
import pefile
from capstone import Cs, CS_ARCH_X86, CS_MODE_32, CS_GRP_CALL, CS_GRP_JUMP
from capstone.x86 import X86_OP_IMM

p=argparse.ArgumentParser(); p.add_argument('root',type=Path); p.add_argument('--only'); a=p.parse_args()
r=a.root.resolve(); cs=Cs(CS_ARCH_X86,CS_MODE_32); cs.detail=True
reports=[]
for m in json.loads((r/'inventory/modules.json').read_text()):
 if m['format']!='PE32' or (a.only and a.only not in m['id']): continue
 out=r/'decompiled'/m['id']; path=r/m['primary_location']
 if not (out/'disassembly.asm').exists(): continue
 assert hashlib.sha256(path.read_bytes()).hexdigest()==m['sha256']
 pe=pefile.PE(str(path)); base=pe.OPTIONAL_HEADER.ImageBase; im=pe.get_memory_mapped_image()
 executable=[(base+s.VirtualAddress,base+s.VirtualAddress+max(s.Misc_VirtualSize,s.SizeOfRawData)) for s in pe.sections if s.Characteristics&0x20000000]
 ins={}; mismatches=[]; controls=[]
 for line in (out/'disassembly.asm').open():
  mt=re.match(r'^([0-9a-f]{8})  ([0-9a-f]+) +([A-Z][A-Z0-9_.]*(?: |$).*)',line)
  if not mt: continue
  at=int(mt[1],16); raw=bytes.fromhex(mt[2]); ins[at]=(at+len(raw),line.strip())
  if im[at-base:at-base+len(raw)]!=raw:
   mismatches.append({'address':hex(at),'listing':line.strip()}); continue
  i=next(cs.disasm(raw,at,count=1),None)
  if i and i.mnemonic=='wait' and len(raw)>1 and sum(v.size for v in cs.disasm(raw,at))==len(raw): continue
  if not i or i.size!=len(raw):
   mismatches.append({'address':hex(at),'kind':'independent-decoder-length','listing':line.strip()}); continue
  if (i.group(CS_GRP_CALL) or i.group(CS_GRP_JUMP)) and i.operands and i.operands[0].type==X86_OP_IMM:
   target=i.operands[0].imm&0xffffffff
   if any(s<=target<e for s,e in executable): controls.append((at,target,i.mnemonic=='call'))
 starts=sorted(ins); findings=[]
 for at,target,call in controls:
  if target in ins: continue
  k=bisect.bisect_right(starts,target)-1; owner=starts[k] if k>=0 and ins[starts[k]][0]>target else None
  # Direct jumps to uncovered bytes are already handled by executable-gap
  # accounting. Keep missing CALL entries and all split-instruction targets.
  if owner is None and not call: continue
  findings.append({'kind':('direct-call' if call else 'direct-branch')+('-inside-instruction' if owner is not None else '-without-instruction'),
    'source':hex(at),'target':hex(target),'original_control_instruction':ins[at][1],
    'overlapping_instruction':ins[owner][1] if owner is not None else None})
 reports.append({'module':m['id'],'input_sha256':m['sha256'],'listing_sha256':hashlib.sha256((out/'disassembly.asm').read_bytes()).hexdigest(),'instructions_checked':len(ins),'direct_controls_checked':len(controls),'listing_byte_or_decoder_mismatches':mismatches,'findings':findings})
dest=r/'inventory'/('instruction-boundary-audit'+('-'+a.only if a.only else '')+'.json')
dest.write_text(json.dumps(reports,indent=2)+'\n')
print(json.dumps({'report':str(dest),'modules':len(reports),'findings':sum(len(x['findings']) for x in reports),'mismatches':sum(len(x['listing_byte_or_decoder_mismatches']) for x in reports)}))
for x in reports:
 if x['findings']: print(x['module'],len(x['findings']))
