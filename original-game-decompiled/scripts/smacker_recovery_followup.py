#!/usr/bin/env python3
from pathlib import Path
import pefile,json,csv,re,hashlib
from capstone import *
from capstone.x86 import *
r=Path('original-game-decompiled').resolve();p=pefile.PE(str(r/'original/disc/Smackw32.dll'));im=p.get_memory_mapped_image();base=p.OPTIONAL_HEADER.ImageBase;start,end=0x1000f1d1,0x10010720;cs=Cs(CS_ARCH_X86,CS_MODE_32);cs.detail=True;ins=list(cs.disasm(im[start-base:end-base],start));out=r/'decompiled/smackw32_dll__f9b2fdb5ebc8-decoder-recovered';defined={int(l[:8],16) for l in (out/'disassembly.asm').read_text().splitlines() if re.match('^[0-9a-f]{8}  [0-9a-f]+ +[A-Z]',l)};seeds={}
for i in ins:
 if i.mnemonic.startswith('j') and i.operands[0].type==X86_OP_IMM:
  target=i.operands[0].imm
  if start<=target<end and target not in defined:seeds.setdefault(target,[]).append({'from':hex(i.address),'instruction':i.mnemonic+' '+i.op_str,'kind':'native-direct-branch-target'})
 if i.mnemonic=='jmp' and i.address not in defined:seeds.setdefault(i.address,[]).append({'from':hex(i.address),'instruction':i.mnemonic+' '+i.op_str,'kind':'native-direct-jump-entry-in-independently-decoded-code'})
d=r/'inventory/smacker-recovery';(d/'followup-seeds-evidence.json').write_text(json.dumps({'input_sha256':hashlib.sha256((r/'original/disc/Smackw32.dll').read_bytes()).hexdigest(),'entries':{f'{k:08x}':v for k,v in seeds.items()}},indent=2)+'\n');(d/'followup-seeds.tsv').write_text(''.join(f'{at:08x}\tsmacker_internal_entry_{at:08x}\tinventory/smacker-recovery/followup-seeds-evidence.json\n' for at in sorted(seeds)))
print(len(seeds))
