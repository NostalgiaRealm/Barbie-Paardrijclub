#!/usr/bin/env python3
"""Exact original-byte evidence for setup loader and two uninstaller copies.

Complements the shared legacy metadata parser. No original byte files change.
All data ranges are bounded by native readers or complete parsed records.
"""
import csv, hashlib, json, struct, subprocess, sys
from decimal import Decimal, localcontext
from pathlib import Path
from delphi_scan import Img

ROOT = Path(__file__).resolve().parents[1]
CONFIG = {
 'setup_exe__843c7b1dfc22': ('delphi-setup-loader-evidence', 0x402cb0, 0x40436e, 0x406203,
                           0x40263d, 0x403f70, 0x4040d1, 0x405f7c),
 '00009204-unpacked_exe__0bd343e4e215': ('delphi-uninstaller-template-evidence', 0x402cac, 0x4046fe, 0x4068d3,
                                      0x402635, 0x4041a4, 0x404439, 0x40664c),
 'unins000_exe__1644f90662a6': ('delphi-uninstaller-installed-evidence', 0x402cac, 0x4046fe, 0x4068d3,
                              0x402635, 0x4041a4, 0x404439, 0x40664c),
}


def run(mid):
    name, dispatcher, floats, currency, errors, digits, share, numeric = CONFIG[mid]
    module = next(m for m in json.loads((ROOT/'inventory/modules.json').read_text()) if m['id']==mid)
    binary = ROOT/module['primary_location']; out=ROOT/'inventory'/name
    exports=ROOT/'decompiled'/mid; im=Img(binary); data=[]; seeds={}
    subprocess.run([sys.executable, str(ROOT/'scripts/delphi_legacy_metadata.py'), str(binary), str(out/'metadata-expanded')],check=True)
    metadata=json.loads((out/'metadata-expanded/metadata.json').read_text())
    assert not metadata['errors']
    def add(a,b,kind,evidence,details=None):
        raw=bytes(im.m[a-im.base:b-im.base])
        data.append(dict(start=f'{a:08x}',end_exclusive=f'{b:08x}',kind=kind,
                         length=b-a,sha256=hashlib.sha256(raw).hexdigest(),evidence=evidence,details=details))
    def seed(a,name,evidence):
        assert im.in_code(a); seeds[a]=(name,evidence)
    # The native dispatcher loads handler+5 as count, handler+9 as pairs,
    # advances eight bytes per class and indirectly jumps through pair+4.
    vmts={int(c['vmt'],16) for c in metadata['classes']}
    for v in sorted(vmts):
        assert im.d(v-52)==0
        add(v-52,v-48,'vmt_reserved_zero_slot','Four-byte zero slot immediately before each parsed48-byte VMT header; repeated for every original class.')
    for a,b in im.code:
        for p in range(a,b-9):
            if im.b(p)!=0xe9 or p+5+struct.unpack_from('<i',im.m,p+1-im.base)[0]!=dispatcher: continue
            assert im.m.find(struct.pack('<I',p))>=0
            n=im.d(p+5); assert 0<n<=100
            entries=[]
            for i in range(n):
                cls,target=im.d(p+9+8*i),im.d(p+13+8*i)
                assert cls==0 or cls in vmts
                assert im.in_code(target)
                entries.append(dict(class_vmt=f'{cls:08x}',target=f'{target:08x}'))
                seed(target,f'DelphiExceptionBody_{target:08x}',f'Native SEH table at{p+5:08x}; dispatcher{dispatcher:08x}')
            seed(p,f'DelphiExceptionHandler_{p:08x}',f'Referenced handler jumps to bounded class dispatcher{dispatcher:08x}')
            add(p+5,p+9+n*8,'delphi_seh_class_dispatch',f'Native dispatcher{dispatcher:08x} count/pair layout; every VMT and target validated.',entries)
    exponents=[None]+list(range(32))+list(range(32,481,32))+list(range(512,4609,512))
    values=[]
    for i,power in enumerate(exponents):
        p=floats+10*i; mant=struct.unpack_from('<Q',im.m,p-im.base)[0]; exp=im.w(p+8)
        if power is None: assert mant==0x8000000000000000 and exp==0x7fff
        else:
            assert not exp&0x8000
            with localcontext() as ctx:
                ctx.prec=35
                value=Decimal(mant)*Decimal(2)**(exp-16383-63)
                assert abs(value/(Decimal(10)**power)-1)<Decimal('1e-18')
        values.append(dict(address=f'{p:08x}',power_of_ten=power))
    add(floats,floats+570,'x87_extended_power_table','Native indexed FLD readers bound exponents low0..31, middle1..15, high1..9; every80-bit value independently validated.',values)
    patterns=[bytes(im.m[currency-im.base+i*5:currency-im.base+(i+1)*5]).decode('ascii') for i in range(20)]
    assert all(set(v)<=set('$*@()- ') for v in patterns)
    add(currency,currency+100,'currency_format_patterns','Native reader clamps positive index0..3, negative0..15 plus4; five bytes per row.',patterns)
    assert bytes(im.m[currency+100-im.base:currency+103-im.base])==b'\x55\x8b\xec'
    seed(currency+100,'CurrencyFormatFunction','Original function prologue immediately after bounded100-byte table; internal relative calls and returns retained.')
    assert bytes(im.m[digits-im.base:digits+16-im.base])==b'0123456789ABCDEF'
    add(digits,digits+16,'hexadecimal_digits','Native runtime-error formatting indexes this exact16-byte ASCII table with value&15.')
    assert list(struct.unpack_from('<8I',im.m,share-im.base))==[3,0,1,2,3,0,0,0]
    add(share,share+32,'file_share_modes','Native CreateFileA wrapper uses (FileMode&0x70)>>2 to index eight4-byte entries.')
    assert bytes(im.m[errors-im.base:errors+23-im.base]).hex()=='cbccc8c9d7cfc8cdcedbd8cad9dadcdddedfe0e1c38bc0'
    add(errors,errors+20,'runtime_error_map','Native error helper indexes byte table after runtime-error-number adjustment;20 error bytes then RET and alignment. Exact original bytes retained.')
    seed(errors+20,'RetAfterRuntimeErrorMap','Exact RET followed by two-byte8bc0 alignment and next aligned routine; retained separately without asserting authored function name.')
    assert list(struct.unpack_from('<4I',im.m,numeric-im.base))==[10,100,1000,10000]
    add(numeric,numeric+16,'decimal_integer_constants','Native FIDIV/FIMUL and decimal exponent formatting reference10,100,1000,10000.')
    # Ten-byte1e18, a two-byte x87control word and six ASCII INF/NAN bytes.
    mant=struct.unpack_from('<Q',im.m,numeric+16-im.base)[0]; exp=im.w(numeric+24)
    assert Decimal(mant)*Decimal(2)**(exp-16383-63)==Decimal(10)**18
    assert bytes(im.m[numeric+28-im.base:numeric+34-im.base])==b'INFNAN'
    add(numeric+16,numeric+34,'decimal_float_constants','Native FLD extended operand, FLDCW control word, and indexed INF/NAN formatting literals.',dict(control_word=f'{im.w(numeric+26):04x}'))
    # Existing Ghidra strings are validated against bytes; also include short
    # direct pointer constants such as empty string, period, and "open".
    evidence_exports=[exports]+sorted((ROOT/'analysis-history'/mid).glob('*'))
    refs=[r for ep in evidence_exports if (ep/'data_refs.csv').exists() for r in csv.DictReader((ep/'data_refs.csv').open())]; by_target={}
    for r in refs: by_target.setdefault(int(r['to_address'],16),[]).append(r)
    strings={int(r['address'],16):r for ep in evidence_exports if (ep/'strings.csv').exists()
             for r in csv.DictReader((ep/'strings.csv').open()) if r['type']=='string'}
    custom = {0x405ab4,0x405ab8,0x40b940} if mid.startswith('setup_') else {0x406190,0x406194,0x409378,0x40cbd0,0x40baec,0x40bb00}
    for p in sorted(set(by_target)|set(strings)|custom):
        rr=by_target.get(p,[])
        if not im.in_code(p): continue
        raw=bytes(im.m[p-im.base:p-im.base+4096]); n=raw.find(b'\0')
        if p not in strings and p not in custom: continue
        assert n>=0
        if not all(32<=v<127 or v in (9,10,13) for v in raw[:n]): continue
        add(p,p+n+1,'referenced_zstring','Original NUL-terminated string and referring instructions.',dict(text=raw[:n].decode('ascii'),references=rr))
    if not mid.startswith('setup_'):
        assert bytes(im.m[0x40aa90-im.base:0x40aa92-im.base])==b'\x01\x00'
        add(0x40aa90,0x40aa92,'short_string_literal','Native calls40a6b9/40a725 compare generated short strings including length byte against this length1,NUL literal.')
        assert bytes(im.m[0x40bafe-im.base:0x40bb00-im.base])==b'\x00\x00'
        add(0x40bafe,0x40bb00,'resource_name_alignment','Two zero alignment bytes between complete UNINSTPROGRESSDLG and UNINSTPROGRESSDLGMODERN resource-name literals.')
    # Unreferenced import thunks are still native code. Exact FF25 through a
    # PE import slot and neighboring aligned thunks gives a reliable entry.
    import pefile
    pe=pefile.PE(str(binary)); iat={x.address for dll in pe.DIRECTORY_ENTRY_IMPORT for x in dll.imports}
    for a,b in im.code:
        for p in range(a,b-6,4):
            if bytes(im.m[p-im.base:p+2-im.base])==b'\xff\x25' and im.d(p+2) in iat:
                seed(p,f'ImportThunk_{p:08x}',f'Exact FF25 indirect jump through original PE IAT slot{im.d(p+2):08x}')
    (out/'extra-data.json').write_text(json.dumps(dict(module=mid,input_sha256=module['sha256'],ranges=data),indent=2)+'\n')
    with (out/'extra-data-ranges.tsv').open('w') as f:
        f.write('start\tend\tkind\tlabel\tevidence\n')
        for r in data:
            a=int(r['start'],16);b=int(r['end_exclusive'],16)
            f.write(f'{a:08x}\t{b-1:08x}\tbytes\tInstallerData_{a:08x}\t'+r['kind']+f'; inventory/{name}/extra-data.json\n')
    for line in (out/'metadata-expanded/seeds.tsv').read_text().splitlines():
        a,n,e=line.split('\t',2);seeds.setdefault(int(a,16),(n,e))
    with (out/'extra-seeds.tsv').open('w') as f:
        for a,(n,e) in sorted(seeds.items()): f.write(f'{a:08x}\t{n}\t{e}\n')
    print(json.dumps(dict(module=mid,data_ranges=len(data),seeds=len(seeds))))

if __name__=='__main__':
    for mid in sys.argv[1:] or CONFIG: run(mid)
