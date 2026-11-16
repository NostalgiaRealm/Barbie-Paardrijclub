#!/usr/bin/env python3
"""Parse original DirectInput interface, registration and device-data islands."""
import csv,hashlib,json,struct,uuid
from pathlib import Path
import pefile
from capstone import Cs,CS_ARCH_X86,CS_MODE_32
ROOT=Path(__file__).resolve().parents[1];OUT=ROOT/'inventory/dinput-native-evidence';OUT.mkdir(exist_ok=True)
MID='dinput_dll__5640f0652e2e';EXPORT=ROOT/'decompiled'/MID
binary=ROOT/'original/disc/DirectX/dinput.dll';pe=pefile.PE(str(binary));im=pe.get_memory_mapped_image();base=pe.OPTIONAL_HEADER.ImageBase
modules=json.loads((ROOT/'inventory/modules.json').read_text());mod=next(m for m in modules if m['id']==MID)
assert hashlib.sha256(binary.read_bytes()).hexdigest()==mod['sha256']
def raw(a,b):return im[a-base:b-base]
def d(a):return struct.unpack_from('<I',im,a-base)[0]
def words(a,b):assert (b-a)%4==0;return list(struct.unpack('<'+'I'*((b-a)//4),raw(a,b)))
def incode(a):return 0x70001000<=a<0x7000ec00
rows=[];covered=set();guids={};code=[]
def add(a,b,kind,evidence,details=None):
    assert b>a
    rows.append(dict(start=f'{a:08x}',end_exclusive=f'{b:08x}',kind=kind,evidence=evidence,details=details,
                     bytes=raw(a,b).hex(),sha256=hashlib.sha256(raw(a,b)).hexdigest()))
    covered.update(range(a,b))
def guid(p):
    assert base<=p and p+16<=base+len(im)
    v=str(uuid.UUID(bytes_le=raw(p,p+16)));guids[f'{p:08x}']=v;return v
def zstr(p,wide=False):
    q=p
    if wide:
        while raw(q,q+2)!=b'\0\0':q+=2
        end=q+2;text=raw(p,q).decode('utf-16le')
    else:
        while im[q-base]!=0:q+=1
        end=q+1;text=raw(p,q).decode('ascii')
    assert all(c.isprintable() for c in text)
    add(p,end,'wide_zstring' if wide else 'ascii_zstring','Exact terminated original literal; native references and/or bounded table pointers.',text)
    return end
# Public class creation and registration loops step12 until10018.
factory=[]
for p in range(0x70001000,0x70001018,12):
    gp,creator,string_id=words(p,p+12);assert incode(creator)
    factory.append(dict(guid=guid(gp),creator=f'{creator:08x}',resource_string_id=string_id))
add(0x70001000,0x70001018,'class_factory_records','DllGetClassObject70001160 and registration700086f0 bound two12-byte records; compare16 GUID bytes, call creator, load resource string.',factory)
# Sixteen code-section GUIDs are addressed by the18-entry device lookup.
for p in range(0x70001b00,0x70001c00,16):guid(p)
add(0x70001b00,0x70001c00,'device_guid_sequence','All16 GUID records referenced by the bounded device-class table; native70001ce0 compares16 bytes. Former disassembly over these bytes is false.',{f'{p:08x}':guids[f'{p:08x}'] for p in range(0x70001b00,0x70001c00,16)})
devices=[]
for p in range(0x70001c00,0x70001cd8,12):
    gp,typ,creator=words(p,p+12);assert incode(creator) and typ in (2,3,4)
    devices.append(dict(guid=guid(gp),type=typ,creator=f'{creator:08x}'))
add(0x70001c00,0x70001cd8,'device_creator_records','Native70001ce0 advances12 bytes and stops at70001cd8, compares GUID16 and returns creator field+8.',devices)
# Shared object helper70007820 copies initialization template atvtable-28,
# size at-24; QueryInterface70007560 compares GUID pointed to byvtable-8
# and returns the interface offset stored atvtable-4.
vtables=[(0x7000141c,0x70001430,True),(0x700014f4,0x70001518,True),(0x70001520,0x70001544,False),
         (0x70001f24,0x70001f90,True),(0x70001f98,0x70002004,False),(0x700050bc,0x70005110,True),
         (0x7000577c,0x700057d0,True),(0x700071ec,0x70007224,True),(0x70007518,0x70007524,False),
         (0x7000a574,0x7000a5a8,True),(0x7000b964,0x7000b9a4,True),(0x7000c5cc,0x7000c618,True)]
for a,b,primary in vtables:
    gp,offset=words(a-8,a);guid(gp)
    targets=words(a,b);assert all(incode(t) for t in targets)
    add(a-8,a,'interface_guid_and_offset','Native70007560 compares16 bytes through pointer atvtable-8; native70007770 adjusts interface usingvtable-4.',dict(guid=guids[f'{gp:08x}'],offset=offset))
    add(a,b,'interface_method_pointers','Contiguous native method pointer cells; every target lies in original executable code and exact interface metadata precedes array.',[f'{t:08x}' for t in targets])
    if primary:
        vals=words(a-28,a-8);assert vals[1] in (4,8) and all(incode(t) for t in vals[2:])
        add(a-28,a-8,'object_construction_descriptor','Native70007820 reads initialization pointer/bytecount atvtable-28/-24; native70007560 calls fallback at-20. Three native helper pointers and exact copy count.',dict(initial_template=f'{vals[0]:08x}',copy_bytes=vals[1],helper_pointers=[f'{t:08x}' for t in vals[2:]]))
        p=vals[0]
        if incode(p):
            cells=words(p,p+vals[1]);assert all(incode(t) for t in cells)
            add(p,p+vals[1],'initial_interface_pointers','Exact object-template copy size read by70007820.',[f'{t:08x}' for t in cells])
add(0x70001e80,0x70001f04,'device_property_descriptors','Native700030b0 loops exactly11 records of three DWORDs and compares field0.',[words(p,p+12) for p in range(0x70001e80,0x70001f04,12)])
mouse=[]
for p in range(0x70004ff0,0x70005060,16):
    gp,offset,typ,flags=words(p,p+16);mouse.append(dict(guid=guid(gp),offset=offset,type=typ,flags=flags))
add(0x70004ff0,0x70005060,'mouse_object_descriptors','Native700054f0 passes count7 and pointer4ff0 to data-format builder; axis records first3, button records next4.',mouse)
add(0x70005650,0x70005750,'keyboard_scancode_flags','Native70005ad0 loops256 scan codes, indexes this byte table, masks keyboard-type flags and chooses object type4/8.',list(raw(0x70005650,0x70005750)))
for p in (0x70008850,0x70008860,0x70008870):
    ioctl,flag,callback=words(p,p+12);assert incode(callback)
    add(p,p+12,'device_request_descriptor','Native70008a20 reads IOCTL,mode flag,and fallback callback at offsets0/4/8.',dict(ioctl=ioctl,mode_flag=flag,callback=f'{callback:08x}'))
callbacks=words(0x7000a540,0x7000a558);assert callbacks[-1]==0 and all(incode(p) for p in callbacks[:-1])
add(0x7000a540,0x7000a558,'terminated_callback_list','Five native callback addresses and oneNULL terminator, adjacent object-construction descriptor.',[f'{p:08x}' for p in callbacks])
pairs=[words(p,p+8) for p in range(0x7000c0d8,0x7000c128,8)]
add(0x7000c0d8,0x7000c128,'joystick_type_mapping','Native7000c9f0 bounds input character2..11 then reads paired DWORD values atc0d8..c127.',pairs)
assert d(0x7000c128)==0x488 and d(0x7000c1ac)==10000
assert all(v==0 for p,v in enumerate(raw(0x7000c128,0x7000c5b0)) if p not in (0,1,0x84,0x85))
add(0x7000c128,0x7000c5b0,'joystick_configuration_defaults','Original first DWORD declares0x488 bytes. Native7000cf60 passes this template to7000e1d0, which reads force-feedback sentinel10000 at+84 and two0x200-byte strings at+88/+288.',dict(size=0x488,force_feedback_default=10000))
install=[]
for p in range(0x7000d398,0x7000d3b8,8):
    gp,name=words(p,p+8);install.append(dict(guid=guid(gp),name_address=f'{name:08x}'));zstr(name)
add(0x7000d390,0x7000d398,'procedure_lookup_record','Native7000d3c0 passes pointer to procedure-name record and count1 into7000d6d0.',[f'{p:08x}' for p in words(0x7000d390,0x7000d398)])
add(0x7000d398,0x7000d3b8,'installer_class_name_mapping','Native7000d3c0 compares16 GUID bytes and advances8 bytes to7000d3b8.',install)
procs=words(0x7000d4f0,0x7000d514);assert procs[:3]==[35,36,37]
for p in procs[3:]:zstr(p)
add(0x7000d4f0,0x7000d514,'ordinal_and_name_imports','Native7000d650 loops36 bytes, resolves low-word ordinals or GetProcAddress name pointers.',[f'{p:08x}' for p in procs])
for p in [0x70001018,0x70001028,0x70001038,0x70005060,0x70005068,0x70005070,0x70005088,
          0x70005750,0x70008620,0x7000d020,0x7000d370,0x7000d470,0x7000d480]:zstr(p)
zstr(0x7000d740,True);end=zstr(0x7000d760,True)
assert not any(raw(end,0x7000d7d4));add(end,0x7000d7d4,'wide_literal_zero_storage','Exact remaining zero-initialized literal storage beforeCC boundary; no native instruction bytes.')
# Recover the original mouse constructor referenced by the device table.
a,b=0x700055f0,0x7000564e;cs=Cs(CS_ARCH_X86,CS_MODE_32);ins=list(cs.disasm(raw(a,b),a))
assert sum(i.size for i in ins)==b-a and ins[-1].mnemonic=='ret'
code.append((a,b,'new','Original mouse constructor referenced at70001c08; complete flow with two RET16 exits beforeCC alignment and256-byte keyboard table.'))
# Byte-exact filler between these parsed records. Include formerly false
# functions so meaningful padding does not survive as bogus callable code.
islands=[(0x70001000,0x70001050),(0x700013f1,0x70001430),(0x700014ca,0x70001550),(0x70001b00,0x70001ce0),
 (0x70001e7e,0x70002010),(0x70004ff0,0x70005110),(0x700055ea,0x700055f0),(0x7000564e,0x700057d0),
 (0x700071c8,0x70007230),(0x70007505,0x70007530),(0x70008620,0x70008630),(0x7000884b,0x70008880),
 (0x7000a53f,0x7000a5b0),(0x7000b935,0x7000b9b0),(0x7000c0ca,0x7000c620),
 (0x7000d020,0x7000d030),(0x7000d330,0x7000d3c0),(0x7000d470,0x7000d520),(0x7000d73e,0x7000d7e0)]
remaining=[]
for a,b in islands:
    p=a
    while p<b:
        if p in covered:p+=1;continue
        end=p+1
        while end<b and end not in covered:end+=1
        bb=raw(p,end)
        if set(bb)<={0,0xcc}:add(p,end,'reserved_zero_or_int3_filler','Exact zero/CC storage bounded by parsed data or proven next native entry; original bytes retained.')
        else:remaining.append(dict(start=f'{p:08x}',end_exclusive=f'{end:08x}',bytes=bb.hex()))
        p=end
for a in (0x7000335d,0x70006205,0x70006321):
    assert raw(a,a+3)==b'\x8d\x49\x00';add(a,a+3,'identity_alignment','LEA ECX,[ECX] after RET12 and before already-recovered bounded switch pointer table.')
assert not remaining,remaining
(OUT/'data-recovery.json').write_text(json.dumps(dict(module=MID,input_sha256=mod['sha256'],guids=guids,ranges=rows),indent=2)+'\n')
with (OUT/'data-ranges.tsv').open('w') as f:
    f.write('start\tend\tkind\tlabel\tevidence\n')
    for r in sorted(rows,key=lambda r:r['start']):
        a=int(r['start'],16);b=int(r['end_exclusive'],16)
        f.write(f'{a:08x}\t{b-1:08x}\tbytes\tDirectInputData_{a:08x}\t'+r['kind']+'; inventory/dinput-native-evidence/data-recovery.json\n')
with (OUT/'code-ranges.tsv').open('w') as f:
    f.write('start\tend\towner\tevidence\n')
    for a,b,o,e in code:f.write(f'{a:08x}\t{b-1:08x}\t{o}\t{e}\n')
print(json.dumps(dict(data_ranges=len(rows),guids=len(guids),code_ranges=len(code))))
