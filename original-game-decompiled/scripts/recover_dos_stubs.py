#!/usr/bin/env python3
"""Recover the complete DOS entry program retained in every MZ input.

The two exact layouts are verified before emitting readable reconstruction.
No bytes after the terminating DOS call are speculatively decoded as functions.
"""
import hashlib
import json
import struct
from pathlib import Path
import capstone

ROOT = Path(__file__).resolve().parents[1]
OUT = ROOT/'dos-stubs'
OUT.mkdir(exist_ok=True)
modules = json.loads((ROOT/'inventory/modules.json').read_text())
md = capstone.Cs(capstone.CS_ARCH_X86,capstone.CS_MODE_16)
records = []
layouts = {bytes.fromhex('0e1fba0e00b409cd21b8014ccd21'):14,
           bytes.fromhex('ba10000e1fb409cd21b8014ccd21'):16}
for module in modules:
    path = ROOT/module['primary_location']
    data = path.read_bytes()
    assert hashlib.sha256(data).hexdigest() == module['sha256']
    header = struct.unpack_from('<14H',data)
    _,last_page,pages,relocations,paragraphs,minalloc,maxalloc,ss,sp,checksum,ip,cs,reloc_offset,overlay = header
    native_header, = struct.unpack_from('<I',data,60)
    image_offset = paragraphs*16
    entry_offset = image_offset+cs*16+ip
    assert relocations == 0 and cs == ip == 0
    stub = data[image_offset:native_header]
    code = data[entry_offset:entry_offset+14]
    assert code in layouts, module['id']
    message_offset = layouts[code]
    end = stub.find(b'$',message_offset)
    assert end >= message_offset
    message = stub[message_offset:end].decode('ascii')
    instructions = list(md.disasm(code,0))
    assert sum(i.size for i in instructions) == 14 and len(instructions)==7
    assert instructions[-1].mnemonic=='int' and instructions[-1].op_str=='0x21'
    folder = OUT/module['id']
    folder.mkdir(exist_ok=True)
    (folder/'original-stub.bin').write_bytes(stub)
    asm = [f'; Input {module["primary_location"]}; SHA256 {module["sha256"]}',
           '; Addresses are DOS image segment offsets; file offsets are also retained.']
    asm += [f'0000:{i.address:04x} file:{entry_offset+i.address:08x} {i.bytes.hex():18s} {i.mnemonic} {i.op_str}' for i in instructions]
    asm += [f'; DOS AH=09 message at0000:{message_offset:04x}: {message!r}',
            '; INT21 with AX=4c01 terminates with status1. Following bytes are message/alignment/linker metadata, not a reachable continuation.']
    (folder/'disassembly.asm').write_text('\n'.join(asm)+'\n')
    pseudo = ['/* Reconstructed DOS entry, not original authored C or a buildable replacement.',
              ' * Every executable instruction is represented; original DOS segment values remain symbolic.',
              f' * Source SHA256 {module["sha256"]}; file entry0x{entry_offset:x}. */',
              'void dos_entry(void) {', '    DS = CS; /* PUSH CS; POP DS */',
              f'    DX = 0x{message_offset:04x};', '    AH = 0x09;',
              f'    DOS_INT21_print_dollar_terminated(DS, DX); /* {json.dumps(message)} */',
              '    AX = 0x4c01;', '    DOS_INT21_terminate_process(/* exit status */ 1);', '}','']
    (folder/'reconstructed.c').write_text('\n'.join(pseudo))
    record = dict(module_id=module['id'],source=module['primary_location'],source_sha256=module['sha256'],
                  dos_image_file_offset=image_offset,dos_entry_file_offset=entry_offset,native_header_offset=native_header,
                  relocation_count=relocations,header_cs=cs,header_ip=ip,header_ss=ss,header_sp=sp,
                  code_size=14,instruction_count=7,code_sha256=hashlib.sha256(code).hexdigest(),
                  preserved_stub_sha256=hashlib.sha256(stub).hexdigest(),message_segment_offset=message_offset,
                  message=message,message_terminator_segment_offset=end,
                  terminal_instruction='INT21 AX=4c01',unresolved_code_paths=0,
                  reconstruction=str((folder/'reconstructed.c').relative_to(ROOT)))
    (folder/'analysis.json').write_text(json.dumps(record,indent=2)+'\n')
    records.append(record)
report = dict(modules=len(records),distinct_code_layouts=len({r['code_sha256'] for r in records}),
              distinct_complete_stub_regions=len({r['preserved_stub_sha256'] for r in records}),
              unique_message_strings=len({r['message'] for r in records}),
              all_source_hashes_and_exact_instruction_layouts_verified=True,unresolved_code_paths=0,records=records)
(OUT/'coverage.json').write_text(json.dumps(report,indent=2)+'\n')
print(json.dumps({k:v for k,v in report.items() if k!='records'},indent=2))
