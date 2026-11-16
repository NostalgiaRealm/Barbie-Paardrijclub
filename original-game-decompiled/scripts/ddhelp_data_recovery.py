#!/usr/bin/env python3
"""Decode ddhelp's complete original credits and compiler data islands."""
import hashlib,json,struct
from pathlib import Path
import pefile
ROOT=Path(__file__).resolve().parents[1];OUT=ROOT/'inventory/ddhelp-native-evidence';OUT.mkdir(exist_ok=True)
binary=ROOT/'original/disc/DirectX/ddhelp.exe';pe=pefile.PE(str(binary));im=pe.get_memory_mapped_image();base=pe.OPTIONAL_HEADER.ImageBase
assert hashlib.sha256(binary.read_bytes()).hexdigest()=='4456683d96b3de93268b99c223908136644c9bd6aa09f4cf83831b48f8443dac'
def raw(a,b):return im[a-base:b-base]
def d(a):return struct.unpack_from('<I',im,a-base)[0]
ranges=[]
def add(a,b,kind,evidence,details=None):
    ranges.append(dict(start=f'{a:08x}',end_exclusive=f'{b:08x}',kind=kind,evidence=evidence,details=details,
                       sha256=hashlib.sha256(raw(a,b)).hexdigest()))
# Three independently referenced MSVC scope tables, each followed by zeros.
for a,ref in [(0x401000,0x401356),(0x401010,0x401778),(0x401020,0x40351b)]:
    sentinel,filter_,handler=struct.unpack('<3I',raw(a,a+12));assert sentinel==0xffffffff
    assert 0x4010c0<=filter_<0x405dc3 and 0x4010c0<=handler<0x405dc3
    assert raw(a+12,a+16)==b'\0'*4
    add(a,a+16,'exception_scope_record_and_zero_alignment',f'Original code{ref:08x} registers scope pointer; record has enclosing-level-1 and two native code pointers.',dict(filter=f'{filter_:08x}',handler=f'{handler:08x}'))
# Byte-exact reuse supplies an independent native consumer for this otherwise
# unreferenced static CRT table in ddhelp.
mss=pefile.PE(str(ROOT/'original/disc/Resources/mss32.dll')) if (ROOT/'original/disc/Resources/mss32.dll').exists() else None
if mss is None:
    mods=json.loads((ROOT/'inventory/modules.json').read_text());m=next(x for x in mods if x['id']=='mss32_dll__accfc15fa592');mss=pefile.PE(str(ROOT/m['primary_location']))
mim=mss.get_memory_mapped_image();mb=mss.OPTIONAL_HEADER.ImageBase
table=raw(0x401030,0x401090);assert table==mim[0x20030fd8-mb:0x20031038-mb] and table[-7:]==b'\0'*7
classes=[dict(character=chr(i+32),class_nibble=v&15) for i,v in enumerate(table[:89])]
add(0x401030,0x401089,'format_character_and_state_table',
    'Exact89-byte match to mss32 original20030fd8. Native20025f40 bounds character32..120, reads low nibble atchar-32 and high nibble at[type*8+state] for formatted output.',
    dict(consumer='decompiled/mss32_dll__accfc15fa592/functions/20025f40_FUN_20025f40.c',classes=classes,state_nibbles=[v>>4 for v in table[:72]]))
add(0x401089,0x401090,'zero_alignment','Seven exact zero bytes after complete89-byte compiler table.')
end=0x401090+raw(0x401090,0x4010c0).index(0)+1
add(0x401090,end,'copyright_zstring','Complete original ASCII NUL-terminated copyright literal.',raw(0x401090,end-1).decode('ascii'))
assert not any(raw(end,0x4010c0));add(end,0x4010c0,'zero_alignment','All-zero alignment before first native function4010c0.')
# Native401f5f reads signed length then XOR42 bytes. Parse every byte in the
# string island; no names are invented from filenames or behavior guesses.
strings={};p=0x4024a0
while p<0x402a01:
    n=im[p-base];assert 0<n<128 and p+n+1<=0x402a01
    strings[p]=dict(address=f'{p:08x}',length=n,encoded=raw(p+1,p+1+n).hex(),text=bytes(v^0x42 for v in raw(p+1,p+1+n)).decode('cp1252'))
    p+=n+1
assert p==0x402a01
add(0x4024a0,0x402a01,'xor42_length_strings','Native401f5f signed length + XOR42 loop; all original bytes parse exactly.',list(strings.values()))
lines=[]
for p in range(0x402a01,0x403061,12):
    text,font,color=struct.unpack('<3I',raw(p,p+12));assert font<=4 and color<=0xffffff
    if text>>16:
        assert text in strings
        line=dict(record=f'{p:08x}',string=f'{text:08x}',font=font,color=f'{color:06x}',text=strings[text]['text'])
    else:
        assert font==color==0
        line=dict(record=f'{p:08x}',blank_pixel_height=text,text='')
    lines.append(line)
assert len(lines)==136
add(0x402a01,0x403061,'credits_line_records','Native401f99/40202a read12-byte text-or-blank-height,font-index,COLORREF records.',lines)
ptrs=list(struct.unpack('<137I',raw(0x403061,0x403285)))
assert ptrs==list(range(0x402a01,0x403061,12))+[0]
add(0x403061,0x403285,'credits_pointer_list','Native40202a advances list entries and wraps atNULL; all136 record pointers and finalNULL independently verified.',[f'{p:08x}' for p in ptrs])
assert set(raw(0x403285,0x403290))=={0xcc}
add(0x403285,0x403290,'int3_alignment','ElevenCC bytes after terminated credits pointer list and before next native routine.')
add(0x40249f,0x4024a0,'int3_alignment','OneCC byte after original RET40249e and before encoded string island.')
(OUT/'data-recovery.json').write_text(json.dumps(dict(input_sha256=hashlib.sha256(binary.read_bytes()).hexdigest(),ranges=ranges),indent=2)+'\n')
(OUT/'credits.json').write_text(json.dumps(dict(decoder='Native00401f5f',line_reader='Native00401f99',window_proc='Native0040202a',lines=lines),indent=2)+'\n')
(OUT/'credits.txt').write_text('\n'.join(l['text'] for l in lines)+'\n')
with (OUT/'data-ranges.tsv').open('w') as f:
    f.write('start\tend\tkind\tlabel\tevidence\n')
    for r in ranges:
        a=int(r['start'],16);b=int(r['end_exclusive'],16)
        f.write(f'{a:08x}\t{b-1:08x}\tbytes\tDdhelpData_{a:08x}\t'+r['kind']+'; inventory/ddhelp-native-evidence/data-recovery.json\n')
print(json.dumps(dict(data_ranges=len(ranges),encoded_strings=len(strings),credits_lines=len(lines))))
