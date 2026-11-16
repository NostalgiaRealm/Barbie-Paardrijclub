#!/usr/bin/env python3
"""Original-byte evidence for three precise auxiliary decompiler omissions."""
from pathlib import Path
import capstone, hashlib, json, struct
ROOT=Path(__file__).resolve().parents[2]
BASE=ROOT/'original-game-decompiled'
OUT=BASE/'inventory/auxiliary-flow-evidence/directplay'
import pefile
CONFIG={
 'dplay_dll__7f3978149dd4': ('dplay.dll',[(0x600024e0,0x60002604),(0x60003150,0x6000320d)],[(0x600010a8,3)]),
 'dplayx_dll__d31af8884552': ('dplayx.dll',[(0x7004ea70,0x7004ecf4),(0x70055fe0,0x70056111),(0x7005a110,0x7005a186),(0x7005a000,0x7005a02a),(0x70044940,0x7004499d),(0x70045430,0x7004548b),(0x70057c00,0x70057c24),(0x700488a0,0x700488ba)],[(0x70066500,3)])
}
OUT.mkdir(parents=True,exist_ok=True)
data=[]
for module,(filename,ranges,tables) in CONFIG.items():
 source=BASE/'original/disc/DirectX'/filename;pe=pefile.PE(str(source));image=pe.get_memory_mapped_image();base=pe.OPTIONAL_HEADER.ImageBase
 md=capstone.Cs(capstone.CS_ARCH_X86,capstone.CS_MODE_32);md.detail=True
 result={'module':module,'source':str(source.relative_to(ROOT)),'source_sha256':hashlib.sha256(source.read_bytes()).hexdigest(),'image_base':hex(base),'ranges':[],'scope_tables':[]}
 for start,end in ranges:
  raw=image[start-base:end-base];ins=list(md.disasm(raw,start));assert sum(x.size for x in ins)==len(raw)
  asm='\n'.join(f'{x.address:08x} {x.bytes.hex():20} {x.mnemonic} {x.op_str}' for x in ins)+'\n'
  dest=OUT/f'{start:08x}-{end-1:08x}.asm';dest.write_text(asm)
  edges=[]
  for i,x in enumerate(ins):
   if x.group(capstone.CS_GRP_JUMP) and x.operands[0].type==capstone.x86_const.X86_OP_IMM:
    edges.append({'source':f'{x.address:08x}','target':f'{x.operands[0].imm:08x}','kind':x.mnemonic})
  result['ranges'].append({'start':f'{start:08x}','end_inclusive':f'{end-1:08x}','bytes':len(raw),'sha256':hashlib.sha256(raw).hexdigest(),'raw_hex':raw.hex(),'disassembly':str(dest.relative_to(ROOT)),'direct_jump_edges':edges})
 for addr,count in tables:
  raw=image[addr-base:addr-base+count*4]
  result['scope_tables'].append({'address':f'{addr:08x}','raw_hex':raw.hex(),'u32_values':[f'{x:08x}' for x in struct.unpack('<'+'I'*count,raw)]})
 data.append(result)
(OUT/'original-byte-evidence.json').write_text(json.dumps(data,indent=2)+'\n')
print(json.dumps({'modules':len(data),'ranges':sum(len(x['ranges']) for x in data),'directory':str(OUT.relative_to(ROOT))}))
