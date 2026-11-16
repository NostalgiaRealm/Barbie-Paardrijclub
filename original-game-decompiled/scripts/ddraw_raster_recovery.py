#!/usr/bin/env python3
"""Recover four original computed-jump raster bodies, preserving data boundaries."""
import hashlib,json,struct
from pathlib import Path
import pefile
from capstone import Cs,CS_ARCH_X86,CS_MODE_32
ROOT=Path(__file__).resolve().parents[1];OUT=ROOT/'inventory/ddraw-native-evidence';OUT.mkdir(exist_ok=True)
binary=ROOT/'original/disc/DirectX/ddraw.dll';pe=pefile.PE(str(binary));im=pe.get_memory_mapped_image();base=pe.OPTIONAL_HEADER.ImageBase
assert hashlib.sha256(binary.read_bytes()).hexdigest()=='6b01b98490ccbd9614e6ac45f0ca86241c4588b9a2786026d271a731ab82009f'
cs=Cs(CS_ARCH_X86,CS_MODE_32); data=[]; code=[]; evidence=[]
configs=[(0xbaad0550,0xbaad05e8,0xbaad090f,32,0xbaad0990),
         (0xbaad1070,0xbaad1143,0xbaad15a6,16,0xbaad15f0),
         (0xbaad15f0,0xbaad16c8,0xbaad1aa6,16,0xbaad1af0),
         (0xbaad2230,0xbaad2297,0xbaad23e6,16,0xbaad2430)]
def raw(a,b):return im[a-base:b-base]
for owner,start,end,count,nextfn in configs:
    ins=list(cs.disasm(raw(start,end),start));assert ins and ins[-1].address+ins[-1].size==end and ins[-1].mnemonic=='ret'
    assert sum(i.size for i in ins)==end-start
    pointers=list(struct.unpack('<'+'I'*count,raw(end,end+4*count)))
    assert all(p==0 or owner<=p<end for p in pointers)
    tail=raw(end+4*count,nextfn);assert tail and set(tail)=={0xcc}
    data.append((end,end+4*count,'pointer32','Computed-jump dispatch table; all original cells areNULL or addresses within this same raster function.'))
    data.append((end+4*count,nextfn,'bytes','Exact CC alignment after bounded dispatch table.'))
    blocks=[];pads=[];p=0;begin=None;last_terminal=True
    while p<len(ins):
        i=ins[p]
        if last_terminal and i.bytes in (b'\x2e\x8b\xc0',b'\x8b\xc0',b'\x90'):
            a=i.address
            while p<len(ins) and ins[p].bytes in (b'\x2e\x8b\xc0',b'\x8b\xc0',b'\x90'):p+=1
            b=ins[p].address if p<len(ins) else end
            assert not any(a<=v<b for v in pointers if v)
            pads.append([a,b]);data.append((a,b,'bytes','Exact CS:MOV EAX,EAX/MOV EAX,EAX/NOP alignment after unconditional transfer; no table target enters it.'))
            continue
        if begin is None:begin=i.address
        last_terminal=i.mnemonic in ('jmp','ret')
        p+=1
        if last_terminal:
            blocks.append([begin,i.address+i.size]);begin=None
    assert begin is None
    starts={i.address for i in ins}
    assert all(v==0 or v<start or v in starts for v in pointers)
    for a,b in blocks:code.append((a,b,owner,'Original contiguous raster block ends at unconditional transfer; original function owns EBP frame, computed-jump table, and shared epilogue.'))
    evidence.append(dict(owner=f'{owner:08x}',recovered_start=f'{start:08x}',code_end_exclusive=f'{end:08x}',
        sha256=hashlib.sha256(raw(start,end)).hexdigest(),instructions=[dict(address=f'{i.address:08x}',bytes=i.bytes.hex(),mnemonic=i.mnemonic,operands=i.op_str) for i in ins],
        blocks=[[f'{a:08x}',f'{b:08x}'] for a,b in blocks],alignment=[[f'{a:08x}',f'{b:08x}'] for a,b in pads],
        table=dict(start=f'{end:08x}',end_exclusive=f'{end+4*count:08x}',targets=[f'{v:08x}' for v in pointers])))
# Two native thunk-address cells followed by the complete name passed to
# ThunkConnect32. Purpose is not inferred beyond exact original pointers.
assert raw(0xbaac89f9,0xbaac89fc)==b'\xcc'*3
assert list(struct.unpack('<2I',raw(0xbaac89fc,0xbaac8a04)))==[0xbaac8a39,0xbaac8a50]
assert raw(0xbaac8a04,0xbaac8a18)==b'thk1632_ThunkData16\0'
data.extend([(0xbaac89f9,0xbaac89fc,'bytes','ThreeCC bytes after RET4 and before pointer cells.'),
             (0xbaac89fc,0xbaac8a04,'pointer32','Two exact pointers to existing native thunk stubs baac8a39/baac8a50.'),
             (0xbaac8a04,0xbaac8a18,'bytes','Complete NUL-terminated thk1632_ThunkData16 literal passed atbaac8a19 to ThunkConnect32 wrapper.')])
with (OUT/'data-ranges.tsv').open('w') as f:
    f.write('start\tend\tkind\tlabel\tevidence\n')
    for a,b,k,e in sorted(data):f.write(f'{a:08x}\t{b-1:08x}\t{k}\tRasterData_{a:08x}\t{e} inventory/ddraw-native-evidence/raster-recovery.json\n')
with (OUT/'code-ranges.tsv').open('w') as f:
    f.write('start\tend\towner\tevidence\n')
    for a,b,o,e in code:f.write(f'{a:08x}\t{b-1:08x}\t{o:08x}\t{e} inventory/ddraw-native-evidence/raster-recovery.json\n')
(OUT/'raster-recovery.json').write_text(json.dumps(dict(input_sha256=hashlib.sha256(binary.read_bytes()).hexdigest(),functions=evidence),indent=2)+'\n')
print(json.dumps(dict(functions=len(configs),code_blocks=len(code),data_ranges=len(data))))
