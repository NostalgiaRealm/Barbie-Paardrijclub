#!/usr/bin/env python3
"""Record unreferenced compiler alignment fragments, not arbitrary small functions."""
import csv, hashlib, json, re, struct, sys
from pathlib import Path
import pefile
from capstone import Cs, CS_ARCH_X86, CS_MODE_32
from capstone.x86 import X86_OP_IMM

binary, exports, output = map(Path, sys.argv[1:4])
metadata = json.loads(Path(sys.argv[4]).read_text()) if len(sys.argv)>4 else None
data_ends = {int(s['end_exclusive'],16):s for s in metadata['spans']} if metadata else {}
output.mkdir(parents=True,exist_ok=True)
pe=pefile.PE(str(binary)); image=pe.get_memory_mapped_image(); base=pe.OPTIONAL_HEADER.ImageBase
cs=Cs(CS_ARCH_X86,CS_MODE_32); cs.detail=True
patterns=(b'\x90',b'\x8b\xc0',b'\x8d\x40\x00')
instruction_rows=[]; branch_targets=set()
for line in (exports/'disassembly.asm').open():
    m=re.match(r'^([0-9a-f]{8})  ([0-9a-f]+)\s+',line)
    if not m: continue
    addr=int(m[1],16); raw=bytes.fromhex(m[2]); instruction_rows.append((addr,raw))
    for ins in cs.disasm(raw,addr):
        if ins.mnemonic.startswith('j') or ins.mnemonic=='call':
            branch_targets.update(op.imm & 0xffffffff for op in ins.operands if op.type==X86_OP_IMM)
by_end={a+len(raw):(a,raw) for a,raw in instruction_rows}
rows=[]
for fn in csv.DictReader((exports/'functions.csv').open()):
    a=int(fn['address'],16); b=int(fn['end_address'],16)+1
    raw=image[a-base:b-base]
    if raw not in patterns or b%4 != 0 or int(fn['caller_count']) != 0 or a in branch_targets: continue
    # Treat every possible unaligned absolute pointer in the mapped original
    # as a potential reference; conservative false positives simply stay open.
    positions=[]; needle=struct.pack('<I',a); pos=image.find(needle)
    while pos>=0:
        positions.append(base+pos); pos=image.find(needle,pos+1)
    if positions: continue
    before=by_end.get(a)
    previous=list(cs.disasm(before[1],before[0])) if before else []
    terminating = bool(previous and previous[-1].mnemonic in ('ret','retf','jmp'))
    if not terminating and a not in data_ends: continue
    previous_description=(f'{before[0]:08x}: {previous[-1].mnemonic} {previous[-1].op_str}' if terminating else
                          'End of exact parsed '+data_ends[a]['kind']+' at '+data_ends[a]['end_exclusive'])
    rows.append(dict(start=f'{a:08x}',end_exclusive=f'{b:08x}',bytes=raw.hex(),
                     preceding_instruction=previous_description,
                     absolute_pointer_references=positions,direct_branch_references=[],caller_count=0))
with (output/'padding-ranges.tsv').open('w') as f:
    f.write('start\tend\tkind\tlabel\tevidence\n')
    for r in rows:
        a=int(r['start'],16); b=int(r['end_exclusive'],16)
        f.write(f'{a:08x}\t{b-1:08x}\tbytes\tDelphiAlignment_{a:08x}\tExact {r["bytes"]} after terminating instruction or parsed metadata, ends at 4-byte boundary; no direct flow or absolute pointer references; delphi-padding-evidence.json\n')
(output/'delphi-padding-evidence.json').write_text(json.dumps(dict(input_sha256=hashlib.sha256(binary.read_bytes()).hexdigest(),entries=rows),indent=2)+'\n')
print(json.dumps(dict(proven_alignment_fragments=len(rows))))
