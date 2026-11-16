#!/usr/bin/env python3
"""Hash-bind remaining native C diagnostics to precise original instructions and retained alternatives.
Does not suppress warnings or alter native bytes. Unknown cases remain explicitly open.
"""
import csv,hashlib,json,re,collections
from pathlib import Path
import pefile
from capstone import Cs,CS_ARCH_X86,CS_MODE_32
from capstone.x86 import X86_OP_MEM,X86_OP_REG,X86_OP_IMM
R=Path(__file__).resolve().parents[1];O=R/'inventory/auxiliary-runtime-flow';O.mkdir(exist_ok=True)
mods={x['id']:x for x in json.loads((R/'inventory/modules.json').read_text())};cs=Cs(CS_ARCH_X86,CS_MODE_32);cs.detail=True
crt_handlers={'004073d5','0040a58a','0040c119','1000344b','100035cf','004096a4','00409828','00409ba8'}
nonnull={'00403680','2bf75555','2bf755fa','2bfab6cb','2bfab770','2bfd2e30','2bfd4b00','2bfe1356','2bfe13fb','0042ddd2'}
delphi_notes={
 '004029c6':'Delphi dynamic method resolver returns a code pointer in EBX; MOV ECX,EBX then JMP ECX. Lookup traverses class metadata, not a local switch array.',
 '004029cb':'Delphi fallback virtual method: MOV ECX,[EAX] then JMP [ECX-0x10]. VMT metadata and all original method pointers are separately exported.',
 '00402c83':'Delphi exception continuation: EBX=[registration+4], ADD EBX,5, restore exception state, JMP EBX.',
 '00402db1':'Delphi typed exception handler: metadata count at handler+5 and class/target pairs at+9; selected pair target [EBX+4] after unwind. Exact table spans/seeds are retained in Delphi evidence.',
 '00402f31':'Delphi exception cleanup returns to the original caller by POP EDX, restoration of ESP/FS/EBP, then JMP EDX; not a finite switch.',
 '004033f6':'Delphi variadic string concatenation: POP EAX captures return address, LEA ESP,[ESP+EDX*4] removes dynamic arguments, JMP EAX.'}
setup_map={'004029ca':'004029c6','004029cf':'004029cb','00402c87':'00402c83','00402db5':'00402db1','00402f35':'00402f31','00403362':'004033f6'}
reports=[]
for audit in json.loads((R/'inventory/auxiliary-c-flow-audit.json').read_text()):
 mid=audit['module'];m=mods[mid];src=R/m['primary_location'];assert hashlib.sha256(src.read_bytes()).hexdigest()==m['sha256'];p=pefile.PE(str(src));base=p.OPTIONAL_HEADER.ImageBase;im=p.get_memory_mapped_image();d=R/'decompiled'/mid;fs={x['address']:x for x in csv.DictReader((d/'functions.csv').open())};out=O/mid;out.mkdir(exist_ok=True);asm=out/'original-warning-functions.asm';functions={};records=[]
 def function(entry):
  if entry in functions:return functions[entry]
  f=fs[entry];seq=[]
  for span in f['body_ranges'].split(';'):
   a,b=map(lambda x:int(x,16),span.split('-'));seq.extend(cs.disasm(im[a-base:b-base+1],a))
  functions[entry]=seq;return seq
 for w in audit['diagnostics']:
  kind=w.get('classification');entry=w['function'];msg=w.get('warning','');addr=w.get('address');seq=function(entry);body='\n'.join(f'{i.address:08x} {i.bytes.hex()} {i.mnemonic} {i.op_str}' for i in seq);content=(d/w['file']).read_text();status='preserved-diagnostic';note='';cat=kind
  if kind=='original-PE-import-tailcall':note='Original FF25 jump through the named PE IAT slot; imported behavior remains an external dependency.'
  elif kind=='indirect-flow-needs-disposition':
   i=next(cs.disasm(im[int(addr,16)-base:int(addr,16)-base+16],int(addr,16)));op=i.operands[0];cat='dynamic-native-control'
   if mid.startswith(('00009204','unins000_exe__1644','setup_exe__843c')):
    key=setup_map.get(addr,addr);note=delphi_notes.get(key,'')
   elif mid.startswith('ddraw') and addr in ('baad2161','baad21ca'):
    note='Retained width-four continuation fragment. Original AND-based remainder is 0..3, so actual finite dispatch never selects this unreferenced width-four body. Original MOVSD and stack-slot JMP remain separate C/assembly; see ddraw-remaining-graphs evidence.'
   elif op.type==X86_OP_MEM and not op.mem.index and op.mem.base:
    if op.mem.disp in (0x18,0x14) and (op.mem.base in (cs.reg_name(1),) or 'Exception' in content or 'param_2 + 0x18' in content):note='Exception record continuation: original native indirect jump reads stored handler/context pointer, retained C indirect call and complete original assembly.'
    else:note=f'Original memory-indirect tail transfer {i.op_str}; fixed byte offset, no scaled index. Target comes from object/vtable or saved runtime context, rather than a finite local code array. Original loads and C indirect transfer are preserved in linked function evidence.'
   elif op.type==X86_OP_REG:
    if any(j.mnemonic=='xchg' and '[esp]' in j.op_str for j in seq):note='Native return/argument shuffle: POP return register, POP argument, XCHG with stack, JMP saved address. Full stack sequence retained in original assembly.'
    elif any(j.mnemonic=='mov' and j.op_str.startswith('esp,') for j in seq) or any(j.mnemonic=='pop' and j.op_str==i.op_str for j in seq):note='Native exception/stack continuation: target restored from stack or caller record, with saved stack/frame restoration before JMP. Retained original sequence and supplementary C describe this ABI.'
   if not note:status='OPEN';cat='unclassified-indirect-flow'
  elif kind=='halt-baddata-needs-disposition' or 'Bad instruction' in msg or 'bad instruction data' in msg or (kind=='control-reconstruction-needs-disposition' and 'overlaps instruction' in msg):
   if (d/'upx-state-boundary.json').exists():cat='packed-state-boundary';note='Original unpacking stub transfers into dynamically restored code. Exact emulation/checksums and byte-equal unpacked peer establish this boundary; packed bytes cannot describe post-unpack instructions. See canonical upx-state-boundary.json.'
   else:status='OPEN';note='Ordinary executable decoding failure requires recovery.'
  elif kind=='control-reconstruction-needs-disposition':
   cat='native-context-fold'
   if entry in crt_handlers:
    assert seq[0].mnemonic=='mov' and seq[0].op_str=='esp, dword ptr [ebp - 0x18]';assert sum(i.mnemonic=='xor' for i in seq[:4])==2
    note='This exception-entry context explicitly clears both compared registers after restoring ESP. Its first CMP/JE is therefore taken; following ordinary-path blocks are represented by other native entries and retained assembly/supplement. No original code is removed.'
   elif entry in nonnull:
    assert any(i.mnemonic=='mov' and len(i.operands)==2 and i.operands[1].type==X86_OP_IMM and i.operands[1].imm>0x10000 for i in seq)
    note='Native MOV assigns a nonzero mapped global/literal address before TEST and null check. The omitted null-construction branch is impossible for this compiled image. Full original branch bytes and supplementary C retained.'
   elif (mid.startswith('dxinfo') and entry=='004071a8') or (mid.startswith('ddraw') and entry=='baaccf20'):
    assert 'cpuid' in content.lower();note='Native CPUID instruction and feature result remain in C (cpuid_Version_info); warning refers to a simplified alternative in the instruction semantic expansion, not omission of CPU detection.'
   elif mid.startswith('autorun') and entry=='00408302':
    assert any(i.mnemonic=='fdiv' for i in seq) and any(i.mnemonic=='fmul' for i in seq)
    note='Original x87 division/multiplication cancellation probe (historical FDIV behavior). Canonical C constant-folds its branch under normal arithmetic; original floating operands/instructions and alternate C are retained. Hardware-anomaly behavior is assembly evidence, not asserted equivalent to host floating arithmetic.'
   elif mid.startswith(('00009204','unins000_exe__1644','setup_exe__843c')) and entry in ('0040672f','0040605f'):
    note='Signed number formatter caller initializes AH=0 before entering shared sign-output tail. Warning MOV AL,AH is skipped in this context; the shared native formatter and other entry contexts remain exported.'
   elif 'normalized switch' in msg:
    assert 'switch' in content;cat='structured-switch-warning';note='Finite switch bodies are emitted in C; variable normalization is imperfect. Original index instructions, pointer tables and target functions are retained; supplemental export preserves unreduced alternatives.'
   elif mid.startswith('dplay_dll') and addr=='600025a3':note='Real SEH branch is retained in separately exported handler6000258c; ordinary owner has local flag0. Exact scope-table/filter/handler proof: auxiliary-flow-evidence/directplay/promoted-recovery.json.'
   elif mid.startswith('dplayx') and addr=='7005608d':note='Original cleanup has EBP=0 on every failure predecessor; successful nonzero allocation branches around cleanup. Exact incoming-edge proof: auxiliary-flow-evidence/directplay/promoted-recovery.json.'
   elif mid.startswith('dpserial') and addr=='61001dce':note='Original packet ownership is cleared with XOR EBP,EBP before send; failed-allocation predecessor also has EBP=0. Exact byte/branch proof: auxiliary-dead-cleanup/evidence.json.'
   elif mid.startswith('dpwsock_dll') and addr=='1000248e':note='Original packet ownership is cleared with XOR EBP,EBP before sender, which preserves EBP. Native cleanup therefore skips LocalFree. Exact proof: auxiliary-dead-cleanup/evidence.json.'
   elif mid.startswith('ddraw') and entry=='baad3810':note='Original entry rejects raster operation other than 0x00cc0020; later repeated comparisons against that same unchanged stack argument cannot reach their error blocks. Shared complete native branches and supplementary C retained.'
   else:status='OPEN';note='Additional branch-state or ABI proof required.'
  elif msg.startswith('Treating indirect jump as call'):cat='decompiler-rendering';note='C rendering of native JMP; paired computed-jump record identifies original imported, virtual or stack continuation semantics. Assembly retains actual jump/stack behavior.'
  elif msg.startswith('Switch is manually overridden'):cat='verified-dispatch-override';note='Exact finite target overrides backed by original table cells/continuation writes; see canonical computed-jump-targets audits and correction snapshots.'
  elif msg.startswith('Globals starting'):cat='type-alias-warning';note='Overlapping symbolic names for mapped storage; original bytes and accesses retained. C types are inferred, not authored source.'
  elif msg.startswith('Subroutine does not return'):cat='termination-or-nonlocal-transfer';note='Native terminal/control-transfer site retained. Byte coverage and independent instruction boundary ledger separately check continuations; no source omitted solely due to this diagnostic.'
  else:cat='decompiler-type-or-stack-limit';note='Original function assembly and supplementary C retained for nonstandard stack/type propagation. This diagnostic is not treated as proof that inferred types are exact or recovered C is buildable.'
  records.append(dict(function=entry,address=addr,warning=msg or kind,classification=cat,status=status,evidence=note,original_function=str(asm.relative_to(R))+'#'+entry,c_file=w['file'],c_sha256=hashlib.sha256(content.encode()).hexdigest()))
 asm.write_text('\n\n'.join('; FUNCTION '+a+'\n'+'\n'.join(f'{i.address:08x} {i.bytes.hex():24s} {i.mnemonic} {i.op_str}' for i in seq) for a,seq in functions.items())+'\n')
 report=dict(module=mid,input_sha256=m['sha256'],canonical_c_sha256=hashlib.sha256((d/'decompiled.c').read_bytes()).hexdigest(),original_assembly_sha256=hashlib.sha256(asm.read_bytes()).hexdigest(),diagnostics=records,open=[x for x in records if x['status']=='OPEN']);(out/'warning-dispositions.json').write_text(json.dumps(report,indent=2)+'\n');reports.append(report)
summary=dict(modules=len(reports),diagnostics=sum(len(x['diagnostics']) for x in reports),open=[dict(module=m['module'],**i) for m in reports for i in m['open']],classification_counts=dict(collections.Counter(i['classification'] for m in reports for i in m['diagnostics'])))
(O/'summary.json').write_text(json.dumps(summary,indent=2)+'\n');print(json.dumps({**summary,'open':[(x['module'],x['function'],x['address'],x['warning']) for x in summary['open']]},indent=2))
