#!/usr/bin/env python3
"""Conservative, block-local original x86 argument recovery for audio dispatch.

No guest execution, host code or port expectations are generated. Unknown
operands stay unknown; candidate assets are not declared active-archive matches.
"""
from pathlib import Path
import csv,hashlib,json
import capstone
from capstone.x86_const import X86_OP_IMM,X86_OP_REG,X86_OP_MEM
import pefile

ROOT=Path(__file__).resolve().parents[2]
NATIVE=ROOT/'original-game-decompiled/decompiled/brc_exe__8ee045a38189'
SOURCE=ROOT/'original-game-decompiled/original/disc/brc.exe'
pe=pefile.PE(str(SOURCE));image=pe.get_memory_mapped_image();base=pe.OPTIONAL_HEADER.ImageBase
md=capstone.Cs(capstone.CS_ARCH_X86,capstone.CS_MODE_32);md.detail=True
funcs={r['address']:r for r in csv.DictReader((NATIVE/'functions.csv').open())}
calls=[r for r in csv.DictReader((NATIVE/'calls.csv').open()) if r['target']=='0044c2a0']
bycaller={}
for r in calls:bycaller.setdefault(r['caller'],[]).append(r)
assets=json.loads((ROOT/'original-game-decompiled/authored-content/media-inventory.json').read_text())['media']
names={}
for a in assets:
    if a['kind']=='WAVE':
        assert a['member_name'].isascii(), 'Check native ANSI comparison before interpreting non-ASCII names'
        names.setdefault(a['member_name'].lower(),[]).append(a)

def initial_string(ptr):
    if not isinstance(ptr,int):return None
    rva=ptr-base
    section=pe.get_section_by_rva(rva)
    if not section:return None
    end=image.find(b'\0',rva,rva+256)
    if end<=rva:return None
    raw=image[rva:end]
    if not all(32<=c<127 or 160<=c<=255 for c in raw):return None
    return raw.decode('cp1252',errors='replace')

out=[]
for caller,sites in bycaller.items():
    f=funcs[caller];instructions=[]
    for rng in f['body_ranges'].split(';'):
        a,b=(int(x,16) for x in rng.split('-'))
        instructions.extend(md.disasm(image[a-base:b-base+1],a))
    target_sites={int(s['call_site'],16):s for s in sites}
    branch_targets={i.operands[0].imm for i in instructions if i.group(capstone.CS_GRP_JUMP) and i.operands and i.operands[0].type==X86_OP_IMM}
    regs={};stack=[];previous_end=None;context=[]
    def value(op):
        if op.type==X86_OP_IMM:return op.imm&0xffffffff
        if op.type==X86_OP_REG:return regs.get(md.reg_name(op.reg))
        return None
    for ins in instructions:
        if previous_end!=ins.address or ins.address in branch_targets:
            regs={};stack=[];context=[]
        previous_end=ins.address+ins.size
        context.append(dict(address=hex(ins.address),bytes=ins.bytes.hex(),instruction=ins.mnemonic+' '+ins.op_str))
        ops=ins.operands
        if ins.address in target_sites:
            args=list(reversed(stack[-10:])) if len(stack)>=10 else [None]*10
            sound=initial_string(args[0])
            candidates=[{k:a.get(k) for k in ('source_archive','member_id','member_name','source_offset','sha256','path')} for a in names.get(sound.lower() if sound else None,[])]
            out.append(dict(id=f'native:{ins.address:08x}',caller=hex(int(caller,16)),call_site=hex(ins.address),target='0x44c2a0',
                argument_recovery='conservative block-local constants; null means unresolved',arguments_u32=args,sound_name=sound,
                sound_name_evidence='initial native data bytes at recovered immediate pointer; mutation/reachability not established' if sound else None,
                possible_assets=candidates,context=context[-60:],native_function=str((NATIVE/f['per_function_file']).relative_to(ROOT)),
                condition_status='original function retained; scene/event/control-flow conditions require reconciliation',
                active_archive_resolution='not-established',observed_playback='not-tested',port_mapping=None))
        if ins.mnemonic=='push':stack.append(value(ops[0]))
        elif ins.mnemonic=='pop':
            v=stack.pop() if stack else None
            if ops[0].type==X86_OP_REG:regs[md.reg_name(ops[0].reg)]=v
        elif ins.mnemonic=='mov' and len(ops)==2 and ops[0].type==X86_OP_REG:
            regs[md.reg_name(ops[0].reg)]=value(ops[1])
        elif ins.mnemonic=='lea' and len(ops)==2 and ops[0].type==X86_OP_REG:
            mem=ops[1].mem
            regs[md.reg_name(ops[0].reg)]=mem.disp&0xffffffff if not mem.base and not mem.index else None
        elif ins.mnemonic=='xor' and len(ops)==2 and ops[0].type==X86_OP_REG and ops[1].type==X86_OP_REG and ops[0].reg==ops[1].reg:
            regs[md.reg_name(ops[0].reg)]=0
        elif ins.mnemonic in ('add','sub') and ops and ops[0].type==X86_OP_REG and md.reg_name(ops[0].reg)=='esp':
            if len(ops)==2 and ops[1].type==X86_OP_IMM and ops[1].imm>=0 and ops[1].imm%4==0:
                n=ops[1].imm//4
                if ins.mnemonic=='add':stack=stack[:-n] if n and n<=len(stack) else []
                else:stack.extend([None]*n)
            else:stack=[]
        elif ins.group(capstone.CS_GRP_CALL):
            stack=[]
            for reg in ('eax','ecx','edx'):regs.pop(reg,None)
        elif ins.group(capstone.CS_GRP_JUMP) or ins.group(capstone.CS_GRP_RET):
            regs={};stack=[];context=[]
        else:
            try:
                _,written=ins.regs_access()
                for reg in written:regs.pop(md.reg_name(reg),None)
            except capstone.CsError:regs={}
missing=sorted(set(int(c['call_site'],16) for c in calls)-{int(x['call_site'],16) for x in out})
report=dict(source_sha256=hashlib.sha256(SOURCE.read_bytes()).hexdigest(),
    summary=dict(native_dispatch_calls=len(calls),records=len(out),constant_sound_names=sum(x['sound_name'] is not None for x in out),missing_calls=[hex(x) for x in missing]),cues=out)
dst=ROOT/'original-game-decompiled/manifests/native-audio-calls.json';dst.write_text(json.dumps(report,indent=2)+'\n')
print(json.dumps(report['summary']))
assert not missing
