#!/usr/bin/env python3
"""Bounded native Delphi dispatch tables, preserving all real callback targets."""
import csv,hashlib,json,struct
from pathlib import Path
from delphi_scan import Img
R=Path(__file__).resolve().parents[1];O=R/'inventory/delphi-engine-evidence'
B=R/'extracted/installer-unpacked/setup-engine.exe';im=Img(B);rows=[];seeds={}

def raw(a,n):return bytes(im.m[a-im.base:a-im.base+n])
def table(p,n,evidence):
    values=[im.d(p+4*i) for i in range(n)]
    assert all(im.in_code(v) for v in values)
    rows.append(dict(start=f'{p:08x}',end_exclusive=f'{p+4*n:08x}',kind='bounded_dispatch_pointers',
                     bytes=raw(p,n*4).hex(),targets=[f'{v:08x}'for v in values],evidence=evidence))
    for v in values:seeds[v]=f'Native bounded table{p:08x}'

assert raw(0x41fdab,3)==bytes.fromhex('83f807')
assert raw(0x41fdb4,7)==bytes.fromhex('ff2485bbfd4100')
table(0x41fdbb,8,'CMP EAX,7;JA default;JMP[EAX*4+0041fdbb] at0041fdab..0041fdba')
assert raw(0x4043b3,7)==bytes.fromhex('ff148dbe434000')
assert max(raw(0x47b01c,18))<=7 and max(raw(0x47b030,64))<=7
table(0x4043be,8,'Original00404371..004043b3 bounds both type indices0..17, maps through18-byte table0047b01c then8x8 byte table0047b030 (all values0..7), then CALL[ECX*4+004043be].')
assert raw(0x40449f,7)==bytes.fromhex('ff149d36454000')
assert raw(0x40447c,3)==bytes.fromhex('80fb04')
table(0x404536,4,'CMP BL,4;JNC error at0040447c; floating operator path CALL[EBX*4+00404536]. Four3-byte x87/RET bodies immediately follow table.')
assert raw(0x405030,16)==b'0123456789ABCDEF'
rows.append(dict(start='00405030',end_exclusive='00405040',kind='hex_digit_lookup',bytes=raw(0x405030,16).hex(),evidence='Original exact sixteen hexadecimal digit characters; native indexed conversion table.'))
values=struct.unpack('<dddd',raw(0x4054c8,32))
assert values==(1.0,10.0,1e17,1e18),values
rows.append(dict(start='004054c8',end_exclusive='004054e8',kind='double_constants',bytes=raw(0x4054c8,32).hex(),evidence='Four exact IEEE754 constants1,10,1e17,1e18; original floating conversion reads at004055db/004056ab/004056b3/004056bf. First1.0 is retained adjacent unused constant.'))
assert raw(0x4026f9,23).hex()=='cbccc8c9d7cfc8cdcedbd8cad9dadcdddedfe0e1c38bc0'
rows.append(dict(start='004026f9',end_exclusive='0040270d',kind='runtime_error_map',bytes=raw(0x4026f9,20).hex(),evidence='Native004026d0 adjusts runtime error number and reads byte table004026f9. Exact20 error bytes match independently recovered two installer runtime versions; following RET retained as code.'))
seeds[0x40270d]='Original RET immediately after20-byte runtime-error map; retained as code without claiming an authored function boundary.'
assert list(struct.unpack('<8I',raw(0x4052c5,32)))==[3,0,1,2,3,0,0,0]
rows.append(dict(start='004052c5',end_exclusive='004052e5',kind='file_share_mode_table',bytes=raw(0x4052c5,32).hex(),evidence='Original CreateFileA wrapper indexes eight4-byte entries with (FileMode&0x70)>>2; exact runtime table matches setup loader/uninstaller native readers.'))
assert list(struct.unpack('<4I',raw(0x40971c,16)))==[10,100,1000,10000]
assert raw(0x409738,6)==b'INFNAN'
rows.append(dict(start='0040971c',end_exclusive='0040973e',kind='numeric_conversion_constants',bytes=raw(0x40971c,34).hex(),evidence='Original decimal conversion constants10,100,1000,10000,80-bit1e18, x87control word and literalINF/NAN; directly referenced by native DIV,FILD,FIMUL and floating formatting paths.'))
refs=list(csv.DictReader((R/'decompiled/setup-engine_exe__8e6361273d40/data_refs.csv').open()))
literals={0x408b18:'A/P',0x408b1c:'AMPM',0x408b80:'C',0x409250:'.',0x429bb4:'EDIT',
          0x44e584:'95',0x44f194:'95',0x4501bc:'open',0x455ecc:'open',0x4565a0:'\\??\\',
          0x460904:'\\',0x467f00:'reg:',0x467f08:'ini:',0x412930:'$',0x412934:'@',0x412938:'#',0x41293c:';',
          0x40924c:'',0x42e4dc:'',0x44e574:'',0x44f180:'',0x463924:''}
for p,text in literals.items():
    value=text.encode()+b'\0';assert raw(p,len(value))==value
    references=[r for r in refs if int(r['to_address'],16)==p];assert references
    rows.append(dict(start=f'{p:08x}',end_exclusive=f'{p+len(value):08x}',kind='native_string_literal',
                     bytes=value.hex(),text=text,references=references,evidence='Exact NUL-terminated literal passed by original native instructions; all referring sites retained.'))
for p in (0x4588d4,):
    assert raw(p,2)==b'\x01\x00'
    references=[r for r in refs if int(r['to_address'],16)==p];assert references
    rows.append(dict(start=f'{p:08x}',end_exclusive=f'{p+2:08x}',kind='short_string_literal',bytes='0100',
                     references=references,evidence='Original native short-string comparison receives length1/NUL literal; exact same convention recovered independently in uninstaller.'))
assert raw(0x469994,5)==b'\x00\x01\x00\x00\x00'
rows.append(dict(start='00469994',end_exclusive='00469999',kind='bitset_subtraction_mask',bytes=raw(0x469994,5).hex(),evidence='Native004698fc passes this mask with count5 to00402b04, which computes destination[i] &= ~mask[i] for exactlycount bytes.'))
for p,text in ((0x405692,'Nan'),(0x405696,'+Inf'),(0x40569b,'-Inf')):
    value=bytes([len(text)])+text.encode();assert raw(p,len(value))==value
    rows.append(dict(start=f'{p:08x}',end_exclusive=f'{p+len(value):08x}',kind='short_float_format_literal',bytes=value.hex(),evidence='Native00405665/0040566d/00405674 selects length-prefixed literal;0040568b loads length then REP MOVSB copies exactly that many bytes.'))
for p in (0x434e50,0x438014):
    assert struct.unpack('<f',raw(p,4))[0]==10000.0
    references=[r for r in refs if int(r['to_address'],16)==p];assert len(references)>=5
    rows.append(dict(start=f'{p:08x}',end_exclusive=f'{p+4:08x}',kind='float_conversion_constant',bytes=raw(p,4).hex(),references=references,evidence='Exact float32 value10000 read repeatedly by native floating conversion; previous function entry atsecond byte was speculative decoding.'))
    seeds[p+4]='Original aligned routine starts immediately after float32 constant; current fake entry inside preceding constant must be removed.'
wide='Button'.encode('utf-16le')+b'\0\0';assert raw(0x44982c,len(wide))==wide
rows.append(dict(start='0044982c',end_exclusive=f'{0x44982c+len(wide):08x}',kind='wide_class_name',bytes=wide.hex(),evidence='Original UTF16 Button class literal referenced at00449804.'))
for a,b in ((0x44d3d4,0x44d438),(0x454c68,0x454cec),(0x4696b9,0x469718)):
    blob=raw(a,b-a);assert all(c==0 or 32<=c<127 for c in blob)
    p=a
    while p<b:
        if im.b(p)==0:p+=1;continue
        q=p
        while q<b and im.b(q):q+=1
        assert q<b
        locations=[];needle=struct.pack('<I',p);pos=im.m.find(needle)
        while pos>=0:locations.append(f'{im.base+pos:08x}');pos=im.m.find(needle,pos+1)
        assert locations,hex(p)
        rows.append(dict(start=f'{p:08x}',end_exclusive=f'{q+1:08x}',kind='referenced_string_table_member',bytes=raw(p,q-p+1).hex(),pointer_occurrences=locations,evidence='Exact NUL-terminated original string in resource/registry-name table; actual absolute pointer occurrences retained.'))
        p=q+1
for a,b,proof in ((0x40ea82,0x40ea84,'Direct CALL0040e874 targets0040ea84 PUSH EBP prologue'),
                 (0x41192a,0x41192c,'Direct CALL00411ad7 targets0041192c PUSH EBX entry'),
                 (0x42a11f,0x42a124,'TMemoStrings VMT virtual15 points0042a124 PUSH EBX/ESI/EDI'),
                 (0x430302,0x430304,'TPanel published Alignment setter pointer is00430304'),
                 (0x44f4fe,0x44f500,'TNewDirectoryListBox VMT virtual25 points0044f500'),
                 (0x457f65,0x457f68,'Direct CALL004580a1 and004581db target00457f68 PUSH EBP prologue')):
    assert not any(raw(a,b-a))
    rows.append(dict(start=f'{a:08x}',end_exclusive=f'{b:08x}',kind='literal_tail_zero_padding',bytes=raw(a,b-a).hex(),evidence='Exact zero bytes after parsed string before independently referenced code; '+proof))
    seeds[b]=proof+'; original speculative function inside preceding zero padding must be removed.'
# Original import wrappers are native executable code even when unused.
import pefile
pe=pefile.PE(str(B));iat={i.address for dll in pe.DIRECTORY_ENTRY_IMPORT for i in dll.imports}
for a,b in im.code:
    for p in range(a,b-6,4):
        if raw(p,2)==b'\xff\x25' and im.d(p+2) in iat:
            seeds[p]=f'Exact FF25 native import thunk through original PE IAT slot{im.d(p+2):08x}'
seeds[0x420846]='Original exception handler body directly after JMP00402ef4 at00420841; source register loads/calls at00420846.'
(O/'dispatch-data.json').write_text(json.dumps(dict(input_sha256=hashlib.sha256(B.read_bytes()).hexdigest(),ranges=rows),indent=2)+'\n')
with (O/'dispatch-data-ranges.tsv').open('w') as f:
    f.write('start\tend\tkind\tlabel\tevidence\n')
    for r in rows:f.write(f'{r["start"]}\t{int(r["end_exclusive"],16)-1:08x}\tbytes\tDelphiTable_{r["start"]}\tdispatch-data.json: '+r['evidence']+'\n')
with (O/'dispatch-seeds.tsv').open('w') as f:
    for p,evidence in sorted(seeds.items()):f.write(f'{p:08x}\tNativeDispatchTarget_{p:08x}\t{evidence}\n')
print(json.dumps(dict(data_ranges=len(rows),code_seeds=len(seeds))))
