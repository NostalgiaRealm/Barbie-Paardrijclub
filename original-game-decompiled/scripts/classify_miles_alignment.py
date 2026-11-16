#!/usr/bin/env python3
"""Account for Miles' multibyte alignment only between terminators and aligned entries.
The decoded bytes and surrounding instructions are kept for every accepted run.
No instructions on a fall-through path are classified by this procedure.
"""
import bisect
import csv
import hashlib
import json
from pathlib import Path
import re
import sys
import pefile
from capstone import Cs, CS_ARCH_X86, CS_MODE_32
from capstone.x86 import X86_OP_REG, X86_OP_MEM, X86_OP_IMM

root = Path(sys.argv[1]).resolve(); mid = 'mss32_dll__accfc15fa592'
out = root / 'decompiled' / mid
module = next(m for m in json.loads((root/'inventory/modules.json').read_text()) if m['id']==mid)
path=root/module['primary_location']; assert hashlib.sha256(path.read_bytes()).hexdigest()==module['sha256']
pe=pefile.PE(str(path)); image=pe.get_memory_mapped_image(); base=pe.OPTIONAL_HEADER.ImageBase
cs=Cs(CS_ARCH_X86,CS_MODE_32);cs.detail=True
records={}; targets=set(); undefined=[]
for line in (out/'disassembly.asm').open():
    m=re.match(r'^([0-9a-f]{8})  ([0-9a-f]+)\s+([A-Z].*)',line)
    if m:
        a=int(m[1],16); raw=bytes.fromhex(m[2]);records[a]=(raw,m[3].strip())
        if m[3].split()[0].startswith('J'):
            targets.update(int(t,16) for t in re.findall(r'0x([0-9a-f]+)',m[3]))
    m=re.match(r'; undefined (\d+) bytes at ([0-9a-f]+)',line)
    if m:undefined.append((int(m[2],16),int(m[2],16)+int(m[1])))
addresses=sorted(records)
functions=list(csv.DictReader((out/'functions.csv').open()));entries={int(f['address'],16) for f in functions}
targets.update(int(r['target'],16) for r in csv.DictReader((out/'calls.csv').open()) if re.fullmatch('[0-9a-f]+',r['target']))
targets.update(int(r['to_address'],16) for r in csv.DictReader((out/'data_refs.csv').open()) if re.fullmatch('[0-9a-f]+',r['to_address']))
accepted=[]
for s,e in undefined:
    if not (base <= s < e <= base+len(image)):continue
    raw=image[s-base:e-base]
    if all(v in (0,0x90,0xcc) for v in raw):continue
    n=bisect.bisect_left(addresses,s)
    if n==0:continue
    before=addresses[n-1];pb,pt=records[before]
    if before+len(pb)!=s or not (pt.startswith('RET') or pt.startswith('JMP ')):continue
    if e not in entries or e%16 or any(s<=t<e for t in targets):continue
    decoded=list(cs.disasm(raw,s));ok=sum(i.size for i in decoded)==len(raw)
    for i in decoded:
        ops=i.operands
        identity=(i.mnemonic=='nop' or
          i.mnemonic=='lea' and len(ops)==2 and ops[0].type==X86_OP_REG and ops[1].type==X86_OP_MEM and ops[1].mem.base==ops[0].reg and not ops[1].mem.index and ops[1].mem.disp==0 or
          i.mnemonic=='mov' and len(ops)==2 and all(o.type==X86_OP_REG for o in ops) and ops[0].reg==ops[1].reg or
          i.mnemonic=='add' and len(ops)==2 and ops[0].type==X86_OP_REG and ops[1].type==X86_OP_IMM and ops[1].imm==0)
        ok &= identity
    if ok:accepted.append({'start':s,'end':e,'bytes':raw.hex(),'previous_address':hex(before),'previous':pt,
        'following_aligned_entry':hex(e),'decoded':[i.mnemonic+' '+i.op_str for i in decoded],
        'direct_call_jump_or_data_references_into_run':0})
resolutions=[]
gaps=list(csv.DictReader((out/'code_gaps.csv').open()))
for g in gaps:
    if g['classification'] not in ('undefined_bytes_ambiguous','partly_defined_data'):continue
    a,z=int(g['start'],16),int(g['end_inclusive'],16)+1
    runs=[(max(s,a),min(e,z)) for s,e in undefined if s<z and e>a]
    ok=bool(runs)
    for s,e in runs:
        raw=image[s-base:e-base]
        ok &= all(v in (0,0x90,0xcc) for v in raw) or any(r['start']<=s and e<=r['end'] for r in accepted)
    if ok:resolutions.append({'module':mid,'kind':'ambiguous-executable-range','address':g['start'],
        'status':'resolved','evidence':'inventory/miles-alignment-evidence.json',
        'explanation':'All undefined bytes are simple padding or decoded register-identity alignment after a RET/JMP and before a 16-byte aligned function entry, with no direct call/jump/data references into the run.'})
(root/'inventory/miles-alignment-evidence.json').write_text(json.dumps({'module':mid,'input_sha256':module['sha256'],'accepted_runs':accepted},indent=2)+'\n')
parts=root/'inventory/native-resolution-parts';parts.mkdir(exist_ok=True)
(parts/'miles-alignment.json').write_text(json.dumps(resolutions,indent=2)+'\n')
print(json.dumps({'accepted_runs':len(accepted),'resolved_gap_rows':len(resolutions)}))
