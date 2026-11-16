#!/usr/bin/env python3
"""Control-flow discovery from DDB entries, direct calls, and relocated callback pointers.
Use re-python (Capstone). Code/data uncertainty remains explicitly reported.
"""
import json,pathlib,collections
from capstone import *
from capstone.x86 import *
ROOT=pathlib.Path(__file__).resolve().parents[2];OUT=ROOT/'original-game-decompiled/legacy-native'
def scan(path):
    data=json.loads(path.read_text());objects=data['objects'];images={o['number']:(path.parent/f'object-{o["number"]:02}.analysis.bin').read_bytes() for o in objects}
    ap=path.parent/'le-annotations.json';annotations=json.loads(ap.read_text()) if ap.exists() else {'data':[],'code':[]}
    def known_data(addr):return any(x['start']<=addr<x['start']+x['size'] for x in annotations['data'])
    def owner(addr):return next((o for o in objects if o['analysis_base']<=addr<o['analysis_base']+o['size']),None)
    dec={bits:Cs(CS_ARCH_X86,CS_MODE_32 if bits==32 else CS_MODE_16) for bits in [16,32]}
    for d in dec.values():d.detail=True
    roots={x['address']:x for x in data['seeds']};pending=collections.deque(roots);seen={};services=[];unresolved=[]
    fixes={f['source_address']:f for f in data['fixups']}
    def plausible_callback(addr):
        o=owner(addr)
        if not o or not o['flags']&4 or known_data(addr):return False
        buf=images[o['number']];off=addr-o['analysis_base']
        for n in range(48):
            part=buf[off:off+16]
            if part[:2]==b'\xcd\x20' and o['bits']==32:return True
            try:i=next(dec[o['bits']].disasm(part,o['analysis_base']+off,count=1))
            except StopIteration:return False
            if i.mnemonic in ('int3','ud2','hlt','bound','arpl'):return False
            if i.mnemonic in ('add','adc') and i.operands and i.operands[0].type==X86_OP_MEM and i.operands[0].size==1:return False
            if i.group(CS_GRP_RET) or i.mnemonic in ('jmp','ljmp'):return True
            off+=i.size
        return False
    def add(addr,name,why,function=False):
        o=owner(addr)
        if not o or not o['flags']&4 or known_data(addr):return
        if function and addr not in roots:roots[addr]=dict(address=addr,name=name,evidence=why,bits=o['bits'])
        if addr not in seen:pending.append(addr)
    for seed in annotations['code']:
        add(seed['address'],seed['name'],seed['evidence'],True)
    # Native DDB/registration structures also store callback pointers as data.
    # Relocation targets are evidence for candidates, not proof of a function.
    for fix in data['fixups']:
        target=fix['target_address']
        if plausible_callback(target):
            add(target,f'relocation_candidate_{target:08x}',f'relocation target from {fix["source_address"]:08x}; plausible code, candidate requires code/data reconciliation',True)
    while pending:
        addr=pending.popleft()
        while addr not in seen:
            o=owner(addr)
            if not o or not o['flags']&4 or known_data(addr):break
            buf=images[o['number']];off=addr-o['analysis_base'];part=buf[off:off+16]
            try:i=next(dec[o['bits']].disasm(part,addr,count=1))
            except StopIteration:unresolved.append(dict(address=addr,reason='decode-failed'));break
            seen[addr]=dict(address=addr,size=i.size,bytes=i.bytes.hex(),mnemonic=i.mnemonic,operands=i.op_str,bits=o['bits'])
            if o['bits']==32 and part[:2]==b'\xcd\x20' and len(part)>=6:
                service=int.from_bytes(part[2:4],'little');device=int.from_bytes(part[4:6],'little')
                services.append(dict(address=addr,service=service&0x7fff,device=device,is_jump=bool(service&0x8000),raw_operand=part[2:6].hex()))
                if service&0x8000:break
                addr+=6;continue
            iscall=i.group(CS_GRP_CALL);isjump=i.group(CS_GRP_JUMP)
            if iscall or isjump:
                immediate=[x.imm for x in i.operands if x.type==X86_OP_IMM]
                if immediate:
                    target=immediate[-1]
                    if o['bits']==16:target=(addr&~0xffff)|(target&0xffff)
                    add(target,f'sub_{target:08x}',f'direct {i.mnemonic} at {addr:08x}',iscall)
                else:
                    found=[]
                    for op in i.operands:
                        if op.type==X86_OP_MEM:
                            p=op.mem.disp
                            # Contiguous relocated addresses form a candidate indirect dispatch table.
                            for index in range(256):
                                fix=fixes.get(p+4*index)
                                if not fix:break
                                found.append(fix['target_address']);add(fix['target_address'],f'sub_{fix["target_address"]:08x}',f'indirect dispatch table at {p:08x}',iscall)
                    if not found:unresolved.append(dict(address=addr,reason='indirect-flow',mnemonic=i.mnemonic,operands=i.op_str))
                if isjump and i.mnemonic in ('jmp','ljmp'):break
            # Relocated immediate values used by PUSH/MOV can carry VMM callbacks.
            # Record explicitly as candidates, not authored function identities.
            if i.mnemonic in ('push','mov','lea'):
                for p in range(addr,addr+i.size):
                    fix=fixes.get(p)
                    if fix:
                        target=fix['target_address'];to=owner(target)
                        if to and to['flags']&4:
                            tp=images[to['number']][target-to['analysis_base']:target-to['analysis_base']+8]
                            # Avoid zero-filled data and ASCII-only destinations.
                            if plausible_callback(target):
                                add(target,f'callback_candidate_{target:08x}',f'relocated operand at {addr:08x}; candidate requires code/data reconciliation',True)
            if i.group(CS_GRP_RET) or i.group(CS_GRP_IRET) or i.mnemonic in ('hlt','ud2'):break
            addr+=i.size
            if len(seen)>100000:raise RuntimeError('Unexpected excessive instructions')
    result=dict(seed_count=len(data['seeds']),discovered_roots=list(roots.values()),instructions=list(seen.values()),services=services,unresolved=unresolved,
      limitations=['Relocated immediate callback candidates are heuristics; may include embedded data.','Indirect branch targets without relocation-table evidence remain unresolved.','VMM service semantics are retained as external boundaries.'])
    (path.parent/'flow-discovery.json').write_text(json.dumps(result,indent=2)+'\n')
    (path.parent/'flow-seeds.tsv').write_text(''.join(f'{x["address"]:08x}\t{x["name"]}\t{x["evidence"]}\n' for x in roots.values()))
    owners={};overlaps=[];service_index={x['address']:x for x in services};listing=['; Independent Capstone flow traversal. Inferred roots and unresolved indirect edges are in flow-discovery.json.']
    for i in sorted(seen.values(),key=lambda x:x['address']):
        old={owners[b] for b in range(i['address'],i['address']+i['size']) if b in owners}
        if old:overlaps.append(dict(instruction=i,overlaps=[seen[x] for x in sorted(old)]))
        for b in range(i['address'],i['address']+i['size']):owners[b]=i['address']
        listing.append(f'{i["address"]:08x}  {i["bytes"]:30s} {i["mnemonic"]} {i["operands"]}')
        if i['address'] in service_index:
            s=service_index[i['address']];listing.append(f'; +2..+5 native VxD {"JMP" if s["is_jump"] else "CALL"} device={s["device"]:04x} service={s["service"]:04x}, operand={s["raw_operand"]}')
    (path.parent/'independent-flow.asm').write_text('\n'.join(listing)+'\n')
    (path.parent/'overlapping-instructions.json').write_text(json.dumps(overlaps,indent=2)+'\n')
    print(path.parent.name,'instructions',len(seen),'roots',len(roots),'VxDcalls',len(services),'unresolved',len(unresolved))
for path in OUT.glob('*/load-image.json'):scan(path)
