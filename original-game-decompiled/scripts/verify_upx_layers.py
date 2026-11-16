#!/usr/bin/env python3
"""Verify UPX layers using their original native decoder, not a replacement port.

Execution is confined to the pure decompression/filter code in Unicorn and
stops before import loading, OS calls or transfer to the restored executable.
Both UPX Adler checksums and restored executable section bytes are verified.
"""
import hashlib,json,struct,zlib
from pathlib import Path
import pefile
from capstone import Cs,CS_ARCH_X86,CS_MODE_32
from capstone.x86 import X86_OP_REG,X86_OP_IMM,X86_OP_MEM,X86_REG_ESI,X86_REG_EDI
from unicorn import Uc,UC_ARCH_X86,UC_MODE_32
from unicorn.x86_const import UC_X86_REG_ESP,UC_X86_REG_EIP,UC_X86_REG_ESI,UC_X86_REG_EDI

ROOT=Path(__file__).resolve().parents[1]
PAIRS={
 'setup-engine-packed_exe__044c41ce4e03':'setup-engine_exe__8e6361273d40',
 'setup_exe__08611a98e200':'setup_exe__843c7b1dfc22',
 'unins000_exe__2d1bd6f59111':'unins000_exe__1644f90662a6',
 'uninstaller-template-packed_exe__c87759b9242e':'00009204-unpacked_exe__0bd343e4e215',
}
mods={m['id']:m for m in json.loads((ROOT/'inventory/modules.json').read_text())}
OUT=ROOT/'inventory/upx-layer-evidence';OUT.mkdir(exist_ok=True)
results=[]
for packed_id,unpacked_id in PAIRS.items():
    packed=ROOT/mods[packed_id]['primary_location'];unpacked=ROOT/mods[unpacked_id]['primary_location']
    data=packed.read_bytes();pe=pefile.PE(data=data);plain=pefile.PE(str(unpacked))
    base=pe.OPTIONAL_HEADER.ImageBase;entry=base+pe.OPTIONAL_HEADER.AddressOfEntryPoint
    image=pe.get_memory_mapped_image();secs={s.Name.rstrip(b'\0'):s for s in pe.sections}
    source=base+secs[b'UPX1'].VirtualAddress;header=secs[b'UPX1'].PointerToRawData-32
    assert data[header:header+4]==b'UPX!' and data[header+4]==12
    uadler,cadler,ulen,clen,original_file_size=struct.unpack_from('<IIIII',data,header+8)
    packed_stream=data[header+32:header+32+clen]
    assert zlib.adler32(packed_stream)&0xffffffff==cadler
    assert all(v in (0,0x90,0xcc) for v in image[source-base+clen:entry-base])
    cs=Cs(CS_ARCH_X86,CS_MODE_32);cs.detail=True
    ins=list(cs.disasm(image[entry-base:entry-base+1024],entry))
    esi_moves=[i for i in ins[:5] if i.mnemonic=='mov' and i.operands[0].type==X86_OP_REG and i.operands[0].reg==X86_REG_ESI]
    assert len(esi_moves)==1 and esi_moves[0].operands[1].imm==source
    stop_offset=image.find(b'\x5e\x89\xf7',entry-base,entry-base+700)
    assert stop_offset>=0
    decode_end=base+stop_offset
    filter_end=next(i.address for i in ins if i.address>decode_end and i.mnemonic=='lea'
                    and i.operands[0].reg==X86_REG_EDI and i.operands[1].type==X86_OP_MEM
                    and i.operands[1].mem.base==X86_REG_ESI)
    u=Uc(UC_ARCH_X86,UC_MODE_32);u.mem_map(base,(len(image)+0xffff)&~0xffff);u.mem_write(base,image)
    u.mem_map(0x10000000,0x10000);u.reg_write(UC_X86_REG_ESP,0x10008000)
    u.emu_start(entry,decode_end,timeout=10000000,count=30000000)
    assert u.reg_read(UC_X86_REG_EIP)==decode_end
    target=base+secs[b'UPX0'].VirtualAddress
    assert u.reg_read(UC_X86_REG_ESI)==source+clen
    assert u.reg_read(UC_X86_REG_EDI)==target+ulen
    decoded=bytes(u.mem_read(target,ulen));assert zlib.adler32(decoded)&0xffffffff==uadler
    u.emu_start(decode_end,filter_end,timeout=10000000,count=30000000)
    assert u.reg_read(UC_X86_REG_EIP)==filter_end
    checks=[]
    for section in plain.sections:
        if not section.Characteristics & 0x20000000:continue
        expected=section.get_data();actual=bytes(u.mem_read(base+section.VirtualAddress,len(expected)))
        assert actual==expected,(packed_id,section.Name,'restored code differs')
        checks.append(dict(section=section.Name.rstrip(b'\0').decode(),size=len(expected),sha256=hashlib.sha256(actual).hexdigest()))
    original_entry=plain.OPTIONAL_HEADER.ImageBase+plain.OPTIONAL_HEADER.AddressOfEntryPoint
    transfers=[i for i in ins if i.mnemonic=='jmp' and i.operands[0].type==X86_OP_IMM
               and (i.operands[0].imm & 0xffffffff)==original_entry]
    assert len(transfers)==1
    transfer=transfers[0];stub_end=transfer.address+transfer.size
    tail_end=source+secs[b'UPX1'].Misc_VirtualSize
    tail=bytearray(image[stub_end-base:tail_end-base]);tls=None
    if pe.OPTIONAL_HEADER.DATA_DIRECTORY[9].VirtualAddress:
        t=pe.DIRECTORY_ENTRY_TLS.struct;tp=base+pe.OPTIONAL_HEADER.DATA_DIRECTORY[9].VirtualAddress
        assert t.AddressOfCallBacks==0
        assert stub_end<=tp and tp+24<=tail_end
        assert stub_end<=t.StartAddressOfRawData<=t.EndAddressOfRawData<=tail_end
        tls=dict(directory=f'{tp:08x}',start=f'{t.StartAddressOfRawData:08x}',end=f'{t.EndAddressOfRawData:08x}',
                 index=f'{t.AddressOfIndex:08x}',callbacks=0)
        tail[tp-stub_end:tp-stub_end+24]=b'\0'*24
        tail[t.StartAddressOfRawData-stub_end:t.EndAddressOfRawData-stub_end]=b'\0'*(t.EndAddressOfRawData-t.StartAddressOfRawData)
    assert not any(tail),(packed_id,'unclassified post-stub payload')
    row=dict(packed_id=packed_id,unpacked_id=unpacked_id,packed_sha256=hashlib.sha256(data).hexdigest(),
             unpacked_sha256=hashlib.sha256(unpacked.read_bytes()).hexdigest(),header_offset=header,
             version=12,method=data[header+6],filter=data[header+28],filter_parameter=data[header+29],
             compressed_start=f'{source:08x}',compressed_end_exclusive=f'{source+clen:08x}',compressed_size=clen,
             decoded_size=ulen,uncompressed_adler32=f'{uadler:08x}',compressed_adler32=f'{cadler:08x}',
             original_file_size_without_overlay=original_file_size,entry=f'{entry:08x}',decode_stop=f'{decode_end:08x}',
             filter_stop=f'{filter_end:08x}',stub_end_exclusive=f'{stub_end:08x}',
             transfer_instruction=f'{transfer.address:08x}',restored_entry=f'{original_entry:08x}',
             tls=tls,restored_executable_sections=checks,
             validation='Original decoder consumed exact header length; both Adler checks pass; filtered executable bytes exactly match separately UPX-unpacked input.')
    dest=OUT/packed_id;dest.mkdir(exist_ok=True)
    (dest/'proof.json').write_text(json.dumps(row,indent=2)+'\n')
    (dest/'stub.asm').write_text('\n'.join(f'{i.address:08x} {i.bytes.hex():20} {i.mnemonic} {i.op_str}' for i in ins if i.address<stub_end)+'\n')
    with (dest/'data-ranges.tsv').open('w') as f:
        f.write('start\tend\tkind\tlabel\tevidence\n')
        ranges=[(target,source,'ReservedUnpackWorkspace'),(source,entry,'VerifiedUPXCompressedStream'),(stub_end,tail_end,'UPXTLSAndZeroTail')]
        for a,b,name in ranges:
            if b>a:f.write(f'{a:08x}\t{b-1:08x}\tbytes\t{name}\tUPX proof.json: native decoder, checksums, exact restoration, TLS directory and byte-checked padding; restored code separately decompiled as{unpacked_id}\n')
    (dest/'seeds.tsv').write_text(f'{entry:08x}\tOriginalUPXEntry\tOriginal PEentry and retained stub.asm; final transfer{transfer.address:08x} enters restored code{original_entry:08x} in separate unpacked-module analysis\n')
    results.append(row)
(OUT/'manifest.json').write_text(json.dumps(results,indent=2)+'\n')
print(json.dumps([dict(module=r['packed_id'],compressed_bytes=r['compressed_size'],restored_code_sections=len(r['restored_executable_sections']),entry=r['entry']) for r in results],indent=2))
