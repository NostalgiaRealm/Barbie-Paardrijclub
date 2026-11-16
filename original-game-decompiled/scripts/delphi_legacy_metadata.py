#!/usr/bin/env python3
"""Recover old Delphi metadata with byte-exact spans, without executing the input.

Uses Img from the A2-derived delphi_scan.py, but does not use its Delphi 5 offsets.
Offsets are established by setup-engine's own TObject helpers 00402b24,
00402b8c,00402cac,00402cdc,00402d64. Every emitted span is parsed completely;
an unsupported type is an error record, never an assumed data range.
"""
import argparse, csv, hashlib, json, struct
from pathlib import Path
from delphi_scan import Img, valid_ident


class Parser:
    def __init__(self, path):
        self.im = Img(path)
        self.spans = []
        self.types = {}
        self.errors = []
        self.seeds = {}

    def span(self, a, b, kind, owner):
        assert self.im.ok(a) and self.im.ok(b - 1) and b > a
        raw = bytes(self.im.m[a-self.im.base:b-self.im.base])
        self.spans.append(dict(start=f'{a:08x}', end_exclusive=f'{b:08x}', length=b-a,
                               kind=kind, owner=owner, sha256=hashlib.sha256(raw).hexdigest()))

    def seed(self, p, name):
        if self.im.in_code(p): self.seeds.setdefault(p, []).append(name)

    def ss(self, p):
        s = self.im.sstr(p)
        assert s is not None and self.im.ok(p+len(s)), f'invalid string {p:x}'
        return s, p+1+len(s)

    def typeinfo(self, p):
        if not p or p in self.types: return
        im = self.im
        self.types[p] = {'address': f'{p:08x}', 'status': 'parsing'}
        try:
            assert im.ok(p)
            kind = im.b(p)
            name, q = self.ss(p+1)
            assert all(c.isprintable() for c in name)
            row = dict(address=f'{p:08x}', kind=kind, name=name)
            refs = []
            if kind in (1, 2, 9):  # ordinal type, min, max
                assert im.b(q) <= 5
                q += 9
            elif kind == 3:  # enum ordinal bounds + base type + enumerator names
                assert im.b(q) <= 5
                lo, hi = struct.unpack_from('<ii', im.m, q+1-im.base)
                base = im.d(q+9)
                q += 13
                assert 0 <= lo <= hi < 10000
                if base == p or base == 0:
                    names = []
                    for _ in range(hi-lo+1):
                        s, q = self.ss(q); assert valid_ident(s); names.append(s)
                    row['values'] = names
                else: refs.append(base)
            elif kind == 4:  # float kind
                assert im.b(q) <= 5
                q += 1
            elif kind == 5: q += 1  # short-string maximum length
            elif kind == 6:
                assert im.b(q) <= 5
                refs.append(im.d(q+1)); q += 5
            elif kind == 7:
                row['class_vmt'] = f'{im.d(q):08x}'
                refs.append(im.d(q+4))
                row['inherited_property_count'] = im.w(q+8)
                unit, q = self.ss(q+10)
                row['unit'] = unit
                n = im.w(q); q += 2
                assert n <= 2000
                props = []
                for _ in range(n):
                    ref = im.d(q); refs.append(ref)
                    prop, end = self.ss(q+26)
                    assert valid_ident(prop)
                    get, set_ = im.d(q+4), im.d(q+8)
                    props.append(dict(name=prop, type=f'{ref:08x}', get=f'{get:08x}', set=f'{set_:08x}'))
                    # Direct code addresses only. Other encodings are field/VMT selectors.
                    self.seed(get, f'{name}.get_{prop}'); self.seed(set_, f'{name}.set_{prop}')
                    q = end
                row['properties'] = props
            elif kind == 8:
                method_kind, count = im.b(q), im.b(q+1); q += 2
                assert method_kind <= 5
                params = []
                for _ in range(count):
                    flags = im.b(q); arg, q = self.ss(q+1); typ, q = self.ss(q)
                    params.append(dict(flags=flags, name=arg, type=typ))
                if method_kind in (1, 3): row['result'], q = self.ss(q)
                row['parameters'] = params
            elif kind in (10, 11, 12): pass
            elif kind == 13:
                row['size'], count, elem = im.d(q), im.d(q+4), im.d(q+8)
                assert 0 <= count < 100000000
                refs.append(elem); q += 12
            elif kind == 14:
                row['size'], n = im.d(q), im.d(q+4); q += 8
                assert n < 10000
                fields = []
                for _ in range(n):
                    typ, off = im.d(q), im.d(q+4)
                    # Class initialization tables deliberately store size zero;
                    # their owner VMT supplies the allocation size. The native
                    # finalizer 00403b1c reads only count/type/offset here.
                    assert row['size'] == 0 or off < row['size']
                    refs.append(typ); fields.append(dict(type=f'{typ:08x}', offset=off)); q += 8
                row['managed_fields'] = fields
            else: raise ValueError(f'unsupported kind {kind}')
            self.span(p, q, 'delphi_typeinfo', name)
            row['end_exclusive'] = f'{q:08x}'; row['status'] = 'parsed'
            self.types[p] = row
            for ref in refs: self.typeinfo(ref)
        except (AssertionError, ValueError, IndexError, struct.error) as exc:
            self.types[p]['status'] = 'unresolved'
            self.errors.append(dict(address=f'{p:08x}', operation='typeinfo', error=str(exc)))

    def run(self):
        im = self.im
        vmts = []
        for a,b in im.code:
            for v in range(a+48,b-4,4):
                nm = im.sstr(im.d(v-28))
                if (valid_ident(nm) and nm[0] in 'TE' and 4 <= im.d(v-24) <= 0x100000
                    and all(im.in_code(im.d(v+x)) for x in (-16,-12,-8,-4))): vmts.append(v)
        classes = []
        for v in vmts:
            name = im.sstr(im.d(v-28))
            parent = im.d(v-20)
            assert parent == 0 or parent in vmts, f'{name} unknown parent {parent:x}'
            row = dict(vmt=f'{v:08x}', name=name, parent=f'{parent:08x}', instance_size=im.d(v-24))
            self.span(v-48,v,'delphi_vmt_header',name)
            np = im.d(v-28); _, end = self.ss(np); self.span(np,end,'delphi_class_name',name)
            for off, label in ((-16,'DefaultHandler'),(-12,'NewInstance'),(-8,'FreeInstance'),(-4,'Destroy')):
                self.seed(im.d(v+off), f'{name}.{label}')
            q = v
            while im.in_code(im.d(q)) and q-v < 4096 and not any(w-48 <= q < w for w in vmts):
                self.seed(im.d(q),f'{name}.virtual_{(q-v)//4}'); q += 4
            if q > v: self.span(v,q,'delphi_vmt_slots',name)
            for off in (-48,-44): self.typeinfo(im.d(v+off))
            p = im.d(v-36)
            if p:
                n = im.w(p); assert n < 2000; q = p+2; methods = []
                for _ in range(n):
                    size, addr = im.w(q), im.d(q+2); nm,end = self.ss(q+6)
                    assert size >= 7 and end == q+size and valid_ident(nm) and im.in_code(addr), (name,'method',hex(q))
                    methods.append(dict(name=nm,address=f'{addr:08x}')); self.seed(addr,f'{name}.{nm}'); q += size
                self.span(p,q,'delphi_method_table',name); row['methods'] = methods
            p = im.d(v-32)
            if p:
                n = im.w(p); assert 0 < n < 2000; methods = []
                for i in range(n):
                    msg,addr = im.w(p+2+i*2), im.d(p+2+n*2+i*4)
                    assert im.in_code(addr)
                    self.seed(addr,f'{name}.message_{msg}'); methods.append(dict(id=msg,address=f'{addr:08x}'))
                self.span(p,p+2+n*6,'delphi_dynamic_methods',name); row['dynamic_methods'] = methods
            p = im.d(v-40)
            if p:
                n,types = im.w(p), im.d(p+2); assert n < 2000; q=p+6; fields=[]
                for _ in range(n):
                    offset,idx = im.d(q), im.w(q+4); nm,q=self.ss(q+6)
                    assert valid_ident(nm)
                    fields.append(dict(offset=offset,type_index=idx,name=nm))
                self.span(p,q,'delphi_field_table',name); row['fields']=fields
                if types:
                    ntypes=im.w(types); assert ntypes < 2000
                    for i in range(ntypes): assert im.d(types+2+i*4) in vmts
                    self.span(types,types+2+ntypes*4,'delphi_field_class_table',name)
            classes.append(row)
        # Compiler-emitted immutable AnsiString constants are aligned, have
        # reference count -1 and an exact byte length, and a trailing NUL.
        # Restrict discovery to printable strings, preserving high ANSI bytes.
        for a,b in im.code:
            for p in range(a,b-12,4):
                if im.d(p) != 0xffffffff: continue
                n = im.d(p+4)
                if not 0 < n < 100000 or p+8+n >= b or im.b(p+8+n) != 0: continue
                raw = bytes(im.m[p+8-im.base:p+8+n-im.base])
                if all(c >= 32 or c in (9,10,13) for c in raw) or im.m.find(struct.pack('<I',p+8))>=0:
                    self.span(p,p+9+n,'delphi_immutable_ansi_string',raw[:80].decode('cp1252',errors='replace'))
        # Managed records can be referenced directly by native initialization
        # code without a VMT. Require an actual absolute pointer occurrence in
        # the original image before following a plausible named type record.
        for a,b in im.code:
            for p in range(a,b-12,4):
                if p in self.types or not 1 <= im.b(p) <= 14: continue
                name=im.sstr(p+1)
                if not valid_ident(name) or len(name)<4: continue
                if name[0] not in 'TE' and name not in ('Boolean','Integer','Cardinal','LongInt','SmallInt','Word','Byte','Char','Variant','string'): continue
                if im.m.find(struct.pack('<I',p))<0: continue
                self.typeinfo(p)
        return classes


def main():
    ap=argparse.ArgumentParser(); ap.add_argument('binary',type=Path); ap.add_argument('output',type=Path); args=ap.parse_args()
    parser=Parser(args.binary); classes=parser.run(); args.output.mkdir(parents=True,exist_ok=True)
    data=dict(input=str(args.binary),input_sha256=hashlib.sha256(args.binary.read_bytes()).hexdigest(),
              classes=classes,types=list(parser.types.values()),spans=parser.spans,errors=parser.errors)
    (args.output/'metadata.json').write_text(json.dumps(data,indent=2)+'\n')
    # Merge only overlaps; never absorb unknown bytes between parsed objects.
    spans=sorted((int(s['start'],16),int(s['end_exclusive'],16),s['kind']) for s in parser.spans)
    merged=[]
    for a,b,kind in spans:
        if merged and a <= merged[-1][1]:
            merged[-1][1]=max(b,merged[-1][1]); merged[-1][2].add(kind)
        else: merged.append([a,b,{kind}])
    with (args.output/'data-ranges.tsv').open('w') as f:
        f.write('start\tend\tkind\tlabel\tevidence\n')
        for a,b,kinds in merged:
            f.write(f'{a:08x}\t{b-1:08x}\tbytes\tDelphiMetadata_{a:08x}\t'+','.join(sorted(kinds))+'; exact parsed byte spans and hashes in delphi-legacy/metadata.json\n')
    with (args.output/'seeds.tsv').open('w') as f:
        for addr,names in sorted(parser.seeds.items()): f.write(f'{addr:08x}\t{names[0]}\t'+','.join(names)+'\n')
    print(json.dumps(dict(classes=len(classes),types=len(parser.types),spans=len(parser.spans),seeds=len(parser.seeds),errors=parser.errors),indent=2))


if __name__=='__main__': main()
