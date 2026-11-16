#!/usr/bin/env python3
"""Sound-load counterpart of audio_cue_native.py, copied from the same workspace.
Only the target and output directory change; existing source outputs are untouched.

Address-keyed backwards native name recovery for original audio dispatch.

This is a static evidence extractor, not a port or guest-code executor. It
preserves unknown expressions and does not infer events from asset filenames.
"""
from pathlib import Path
from functools import lru_cache
import collections,csv,hashlib,json,re,struct
import capstone
from capstone.x86_const import X86_OP_IMM,X86_OP_REG,X86_OP_MEM
import pefile

ROOT=Path(__file__).resolve().parents[2]
R=ROOT/'original-game-decompiled'
D=R/'decompiled/brc_exe__8ee045a38189'
O=R/'authored-content/native-evidence/residual-proof'
O.mkdir(parents=True,exist_ok=True)
SOURCE=R/'original/disc/brc.exe'
pe=pefile.PE(str(SOURCE));image=pe.get_memory_mapped_image();base=pe.OPTIONAL_HEADER.ImageBase
md=capstone.Cs(capstone.CS_ARCH_X86,capstone.CS_MODE_32);md.detail=True
funcs={r['address']:r for r in csv.DictReader((D/'functions.csv').open())}
calls=list(csv.DictReader((D/'calls.csv').open()))
TARGETS={'0044c060':'sound-load'}
bycaller=collections.defaultdict(list)
for c in calls:
    if c['target'] in TARGETS:bycaller[c['caller']].append(c)
media=json.loads((R/'authored-content/media-inventory.json').read_text())['media']
assets=collections.defaultdict(list)
for m in media:
    if m['kind']=='WAVE':assets[m['member_name'].casefold()].append({k:m.get(k) for k in ['source_archive','member_id','member_name','source_offset','sha256','path']})

def cstr(p):
    if not isinstance(p,int) or not base<=p<base+len(image):return None
    n=image.find(b'\0',p-base,min(p-base+256,len(image)))
    if n<=p-base:return None
    b=image[p-base:n]
    if not all(32<=v<127 or 160<=v<=255 for v in b):return None
    return b.decode('cp1252')
def expr(kind,**kw):return (kind,tuple(sorted(kw.items())))
def val(x):return dict(x[1])
def constant(n):return expr('constant',value=n&0xffffffff)
def encode(x):
    if isinstance(x,tuple) and len(x)==2 and isinstance(x[0],str):
        return dict(kind=x[0],**{k:encode(v) for k,v in x[1]})
    if isinstance(x,tuple):return [encode(v) for v in x]
    return x
def bound(xs):
    xs=set(xs)
    return frozenset(xs) if len(xs)<=48 else frozenset([expr('many-path-values',count=len(xs))])
def cross(op,a,b,site):
    out=set()
    for aa in a:
      for bb in b:
        if aa[0]==bb[0]=='constant':
            x,y=val(aa)['value'],val(bb)['value']
            z={'add':lambda:x+y,'sub':lambda:x-y,'and':lambda:x&y,'or':lambda:x|y,'xor':lambda:x^y,'shl':lambda:x<<min(y,63),'shr':lambda:x>>min(y,63),'imul':lambda:x*y}.get(op)
            out.add(constant(z()) if z else expr(op,left=aa,right=bb,site=site))
        else:out.add(expr(op,left=aa,right=bb,site=site))
    return bound(out)

records=[]
for caller,cs in sorted(bycaller.items()):
    f=funcs[caller];ins={}
    for rng in f['body_ranges'].split(';'):
        a,b=(int(v,16) for v in rng.split('-'))
        ins.update((i.address,i) for i in md.disasm(image[a-base:b-base+1],a))
    pred=collections.defaultdict(set)
    for a,i in ins.items():
        if i.group(capstone.CS_GRP_JUMP) and i.operands and i.operands[0].type==X86_OP_IMM:
            if i.operands[0].imm in ins:pred[i.operands[0].imm].add(a)
        if not i.group(capstone.CS_GRP_RET) and i.mnemonic not in ['jmp','ljmp'] and a+i.size in ins:
            pred[a+i.size].add(a)
    active=set();proof=set()
    def memaddr(op,at):
        m=op.mem;v=frozenset([constant(m.disp)])
        if m.base:v=cross('add',regbefore(md.reg_name(m.base),at),v,at)
        if m.index:v=cross('add',v,cross('imul',regbefore(md.reg_name(m.index),at),frozenset([constant(m.scale)]),at),at)
        return v
    def operand(op,at):
        if op.type==X86_OP_IMM:return frozenset([constant(op.imm)])
        if op.type==X86_OP_REG:return regbefore(md.reg_name(op.reg),at)
        if op.type==X86_OP_MEM:
            out=[]
            for x in memaddr(op,at):
                if x[0]=='constant' and op.size==4 and base<=val(x)['value']<base+len(image)-4:
                    p=val(x)['value'];out.append(expr('initial-memory',address=p,value=struct.unpack_from('<I',image,p-base)[0],site=at))
                else:out.append(expr('memory',address=x,size=op.size,site=at,native=ins[at].op_str))
            return bound(out)
        return frozenset([expr('operand',site=at,native=ins[at].op_str)])
    @lru_cache(None)
    def regbefore(reg,at):
        key=(reg,at)
        if key in active:return frozenset([expr('loop-carried',register=reg,site=at)])
        if not pred[at]:return frozenset([expr('incoming-register',register=reg,site=at)])
        active.add(key);out=set()
        for p in pred[at]:
            i=ins[p];ops=i.operands
            if i.group(capstone.CS_GRP_CALL) and reg in ['eax','ecx','edx']:
                out.add(expr('call-return' if reg=='eax' else 'call-clobbered',register=reg,site=p,target=i.op_str));continue
            if ops and ops[0].type==X86_OP_REG and md.reg_name(ops[0].reg)==reg:
                op=i.mnemonic
                if op in ['mov','movzx','movsx'] and len(ops)==2:
                    proof.add(p);out.update(operand(ops[1],p));continue
                if op=='lea':proof.add(p);out.update(memaddr(ops[1],p));continue
                if op=='xor' and len(ops)==2 and ops[1].type==X86_OP_REG and ops[0].reg==ops[1].reg:
                    proof.add(p);out.add(constant(0));continue
                if op in ['add','sub','and','or','xor','shl','shr','imul'] and len(ops)==2:
                    proof.add(p);out.update(cross(op,regbefore(reg,p),operand(ops[1],p),p));continue
            try:writes={md.reg_name(x) for x in i.regs_access()[1]}
            except capstone.CsError:writes={reg}
            if reg in writes:out.add(expr('native-definition',register=reg,site=p,instruction=i.mnemonic+' '+i.op_str))
            else:out.update(regbefore(reg,p))
        active.remove(key);return bound(out)
    def pushes(at,seen=None):
        seen=set() if seen is None else seen
        if at in seen:return set()
        seen.add(at);out=set()
        for p in pred[at]:
            i=ins[p]
            if i.mnemonic=='push':out.add(p)
            elif i.group(capstone.CS_GRP_CALL) or i.group(capstone.CS_GRP_RET):continue
            else:out.update(pushes(p,seen))
        return out
    for c in cs:
        at=int(c['call_site'],16);proof.clear();regbefore.cache_clear();ps=pushes(at);values=set()
        for p in ps:values.update(operand(ins[p].operands[0],p));proof.add(p)
        names=[]
        for v in values:
            if v[0] not in ['constant','initial-memory']:continue
            name=cstr(val(v)['value'])
            if name:names.append(dict(name=name,source=encode(v),possible_assets=assets.get(name.casefold(),[])))
        records.append(dict(id='native:'+c['call_site'],caller=caller,call_site=c['call_site'],target=c['target'],kind=TARGETS[c['target']],
            name_sources=[encode(v) for v in sorted(values,key=repr)],name_candidates=names,
            name_status='finite-native-literals' if values and len(names)==len(values) and all(v[0]=='constant' for v in values) else 'initial-pointer-values' if values and len(names)==len(values) else 'symbolic-native-expression',
            proof_instructions=[dict(address=f'{a:08x}',bytes=ins[a].bytes.hex(),instruction=ins[a].mnemonic+' '+ins[a].op_str) for a in sorted(proof)],
            native_function=str((D/f['per_function_file']).relative_to(ROOT)),function_sha256=hashlib.sha256((D/f['per_function_file']).read_bytes()).hexdigest(),
            condition_status='Original function control flow is authoritative; native name values alone do not establish a reachable event.',
            observed_playback='not-tested',port_mapping=None))
out=dict(source_sha256=hashlib.sha256(SOURCE.read_bytes()).hexdigest(),scope='Static original-name evidence; no playback or port claim.',
    algorithm='Backwards register definitions over native direct-edge CFG; calls clobber volatile registers; initial memory values labeled separately; unknown/loop-carried values retained. Indirect predecessor edges are not invented. Names are not inferred from spoken content or filenames.',
    summary=dict(records=len(records),by_kind=dict(collections.Counter(r['kind'] for r in records)),name_status=dict(collections.Counter(r['name_status'] for r in records))),calls=records)
(O/'sound-load-calls.json').write_text(json.dumps(out,ensure_ascii=False,indent=2)+'\n')
print(json.dumps(out['summary']))
