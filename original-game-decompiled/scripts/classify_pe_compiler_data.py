#!/usr/bin/env python3
"""Derive exact MSVC switch-map and alignment data from original instructions.
No output is certification: review JSON evidence and apply data-ranges with Ghidra.
"""
import argparse,bisect,csv,hashlib,json,re,struct
from pathlib import Path
import pefile
from capstone import Cs,CS_ARCH_X86,CS_MODE_32
from capstone.x86 import X86_OP_REG,X86_OP_MEM,X86_OP_IMM

def family(ins,reg):
    s=ins.reg_name(reg)
    return {'al':'eax','ah':'eax','ax':'eax','cl':'ecx','ch':'ecx','cx':'ecx','dl':'edx','dh':'edx','dx':'edx','bl':'ebx','bh':'ebx','bx':'ebx'}.get(s,s)

def noop(i):
    op=i.operands
    if i.mnemonic=='nop':return True
    if i.mnemonic in ('mov','xchg') and len(op)==2 and op[0].type==op[1].type==X86_OP_REG and op[0].reg==op[1].reg:return True
    if i.mnemonic=='lea' and len(op)==2 and op[0].type==X86_OP_REG and op[1].type==X86_OP_MEM:
        m=op[1].mem
        return m.base==op[0].reg and (m.index==0 or i.reg_name(m.index) in ('eiz','riz')) and m.disp==0
    if i.mnemonic=='add' and len(op)==2 and op[0].type==X86_OP_REG and op[1].type==X86_OP_IMM and op[1].imm==0:return True
    return False

def main():
    ap=argparse.ArgumentParser();ap.add_argument('root',type=Path);ap.add_argument('--only');ap.add_argument('--export-dir',type=Path);a=ap.parse_args();r=a.root.resolve()
    cs=Cs(CS_ARCH_X86,CS_MODE_32);cs.detail=True
    results=[]
    for m in json.loads((r/'inventory/modules.json').read_text()):
        if m['format']!='PE32' or a.only and a.only not in m['id']:continue
        out=a.export_dir.resolve() if a.export_dir else r/'decompiled'/m['id']
        if not (out/'summary.json').exists():continue
        assert hashlib.sha256((r/m['primary_location']).read_bytes()).hexdigest()==m['sha256']
        pe=pefile.PE(str(r/m['primary_location']));im=pe.get_memory_mapped_image();base=pe.OPTIONAL_HEADER.ImageBase
        lines=(out/'disassembly.asm').read_text().splitlines();ins={};lst={};undef=[]
        for line in lines:
            mt=re.match(r'^([0-9a-f]{8})  ([0-9a-f]+)\s+([A-Z].*)',line)
            if mt:
                at=int(mt[1],16);v=next(cs.disasm(bytes.fromhex(mt[2]),at),None)
                if v:ins[at]=v
            mt=re.match(r'^([0-9a-f]{8})  ',line)
            if mt:lst[int(mt[1],16)]=line
            mt=re.match(r'; undefined (\d+) bytes at ([0-9a-f]+)',line)
            if mt:undef.append((int(mt[2],16),int(mt[2],16)+int(mt[1])))
        addrs=sorted(ins);prev={v:i for i,v in enumerate(addrs)}
        functions=list(csv.DictReader((out/'functions.csv').open()));fstarts={int(f['address'],16) for f in functions}
        refs={int(x['target'],16) for x in csv.DictReader((out/'calls.csv').open()) if re.fullmatch('[0-9a-f]{8}',x['target'])}
        refs|={int(x['to_address'],16) for x in csv.DictReader((out/'data_refs.csv').open()) if re.fullmatch('[0-9a-f]{8}',x['to_address'])}
        for v in ins.values():
            if v.mnemonic.startswith('j') and len(v.operands)==1 and v.operands[0].type==X86_OP_IMM:refs.add(v.operands[0].imm)
        ranges=[]
        def put(s,e,kind,why,proof):
            if s>=e:return
            if any(x['start']<e and x['end_exclusive']>s for x in ranges):return
            if s<base or e-base>len(im):return
            ranges.append(dict(start=s,end_exclusive=e,kind=kind,why=why,proof=proof,bytes_sha256=hashlib.sha256(im[s-base:e-base]).hexdigest(),bytes=im[s-base:e-base].hex()))
        for at,j in ins.items():
            if j.mnemonic!='jmp' or len(j.operands)!=1 or j.operands[0].type!=X86_OP_MEM:continue
            mem=j.operands[0].mem
            if mem.scale!=4 or not mem.index or mem.base:continue
            n=prev[at];prior=[ins[p] for p in addrs[max(0,n-4):n]]
            if len(prior)!=4:continue
            cmp,ja,xor,mov=prior
            if any(x.address+x.size!=y.address for x,y in zip(prior,prior[1:]+[j])):continue
            if cmp.mnemonic!='cmp' or len(cmp.operands)!=2 or cmp.operands[0].type!=X86_OP_REG or cmp.operands[1].type!=X86_OP_IMM:continue
            if ja.mnemonic!='ja' or xor.mnemonic!='xor' or len(xor.operands)!=2 or xor.operands[0].type!=xor.operands[1].type or xor.operands[0].type!=X86_OP_REG or xor.operands[0].reg!=xor.operands[1].reg:continue
            if mov.mnemonic!='mov' or len(mov.operands)!=2 or mov.operands[0].type!=X86_OP_REG or mov.operands[1].type!=X86_OP_MEM or mov.operands[1].size!=1:continue
            mm=mov.operands[1].mem
            if mm.index or mm.base!=cmp.operands[0].reg:continue
            if family(mov,mov.operands[0].reg)!=family(j,mem.index) or xor.operands[0].reg!=mem.index:continue
            count=cmp.operands[1].imm+1;start=mm.disp&0xffffffff;table=mem.disp&0xffffffff
            if count<=0 or count>4096 or start<base or start+count>base+len(im):continue
            idx=im[start-base:start-base+count];tablelen=(max(idx)+1)*4
            if table<base or table+tablelen>base+len(im):continue
            targets=struct.unpack('<'+'I'*(tablelen//4),im[table-base:table-base+tablelen])
            if not all(t in ins for t in targets):continue
            proof={'instructions':[f'{q.address:08x} {q.bytes.hex()} {q.mnemonic} {q.op_str}' for q in prior+[j]],'map_count':count,'max_index':max(idx),'targets':[f'{t:08x}' for t in targets]}
            put(start,start+count,'bytes','bounded-byte-index-map',proof);put(table,table+tablelen,'pointer32','bounded-indexed-jump-table',proof)
        # Exact no-op function fragments immediately after RET/JMP and before defined pointer data.
        la=sorted(lst)
        for f in functions:
            at=int(f['address'],16);v=ins.get(at)
            if not v or int(f['body_bytes'])!=v.size or f['instruction_count']!='1' or not noop(v):continue
            ix=bisect.bisect_left(la,at)
            if ix<1 or ix+1>=len(la) or la[ix+1]!=at+v.size or not re.search(r'  addr(?: |\[)',lst[la[ix+1]]):continue
            b=ins.get(la[ix-1])
            predecessor_map=next((x for x in ranges if x['end_exclusive']==at and x['why']=='bounded-byte-index-map'),None)
            after_terminator=b and b.address+b.size==at and b.mnemonic in ('ret','jmp')
            if not after_terminator and not predecessor_map:continue
            if any(at<=x<at+v.size for x in refs):continue
            put(at,at+v.size,'bytes','identity-alignment-after-exact-boundary-before-table',{'before':lst.get(b.address) if after_terminator else predecessor_map,'instruction':lst[at],'after':lst[la[ix+1]],'incoming_refs':0})
        # A fully decoded identity run aligned to the next existing entry, unreachable from previous code/data.
        for s,e in undef:
            if e not in ins or e%4 or any(s<=x<e for x in refs):continue
            seq=list(cs.disasm(im[s-base:e-base],s))
            if not seq or sum(i.size for i in seq)!=e-s or not all(noop(i) or i.mnemonic=='int3' for i in seq):continue
            ix=bisect.bisect_left(la,s);priorat=la[ix-1] if ix else 0;b=ins.get(priorat)
            afterdata=('  addr ' in lst.get(priorat,'') or '  db ' in lst.get(priorat,'') or any(x['end_exclusive']==s for x in ranges))
            if not afterdata and (not b or b.address+b.size!=s or b.mnemonic not in ('ret','jmp')):continue
            put(s,e,'bytes','identity-alignment-before-existing-entry',{'previous':lst.get(priorat),'decoded':[i.mnemonic+' '+i.op_str for i in seq],'next_instruction':f'{e:08x}','incoming_refs':0})
        for s,e in undef:
            data=im[s-base:e-base];idx=data.find(b'VC20XC00')
            if idx>=0 and idx+8==len(data) and all(b==0xcc for b in data[:idx]):put(s,e,'bytes','literal-MSVC-exception-compiler-marker',{'literal':'VC20XC00'})
        if not ranges:continue
        dest=r/'inventory/compiler-data'/m['id'];dest.mkdir(parents=True,exist_ok=True)
        ev={'module':m['id'],'input_sha256':m['sha256'],'source':m['primary_location'],'ranges':sorted(ranges,key=lambda x:x['start'])}
        old=dest/'evidence.json'
        if old.exists():
            hist=dest/'history';hist.mkdir(exist_ok=True);digest=hashlib.sha256(old.read_bytes()).hexdigest();(hist/(digest+'.json')).write_bytes(old.read_bytes())
        (dest/'evidence.json').write_text(json.dumps(ev,indent=2)+'\n')
        (dest/'data-ranges.tsv').write_text('start\tend\tkind\tlabel\tevidence\n'+''.join(f"{v['start']:08x}\t{v['end_exclusive']-1:08x}\t{v['kind']}\tcompiler_data_{v['start']:08x}\tinventory/compiler-data/{m['id']}/evidence.json; {v['why']}\n" for v in ev['ranges']))
        results.append({'module':m['id'],'ranges':len(ranges),'bytes':sum(v['end_exclusive']-v['start'] for v in ranges)})
    print(json.dumps(results,indent=2))
if __name__=='__main__':main()
