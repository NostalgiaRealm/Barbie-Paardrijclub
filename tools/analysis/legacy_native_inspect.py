#!/usr/bin/env python3
"""Independent LE page/fixup inventory and expected relocated image for analysis QA.

Supports the internal fixup encodings actually present in these seven VxDs;
unhandled encodings stop extraction instead of being silently ignored.
Synthetic analysis bases are object number * 0x100000 when the file base is zero.
Never changes the input. This is an analysis image, not a port or executable.
"""
import collections, hashlib, json, pathlib, struct
ROOT=pathlib.Path(__file__).resolve().parents[2]
DEC=ROOT/'original-game-decompiled'; OUT=DEC/'legacy-native'
def sha(b): return hashlib.sha256(b).hexdigest()
def unpack(b,fmt,off): return struct.unpack_from('<'+fmt,b,off)
def inspect(m):
    src=DEC/m['primary_location']; b=src.read_bytes(); assert sha(b)==m['sha256']
    h=unpack(b,'I',60)[0]; assert b[h:h+2]==b'LE'
    u=lambda o: unpack(b,'I',h+o)[0]
    pagesize=u(40); npages=u(20); last=u(44); datapages=u(128)
    assert not u(116), 'Imports require a separate binding policy'
    objects=[]; pages=[]; fixups=[]; buffers=[]; raw=[]
    for i in range(u(68)):
        size,base,flags,first,count,reserved=unpack(b,'6I',h+u(64)+24*i)
        objects.append(dict(number=i+1,size=size,original_base=base,analysis_base=base or (i+1)*0x100000,
          flags=flags,bits=32 if flags&0x2000 else 16,first_page=first,page_count=count,reserved=reserved))
    page_owner={p:(o,p-o['first_page']) for o in objects for p in range(o['first_page'],o['first_page']+o['page_count'])}
    for index in range(npages):
        p=h+u(72)+4*index; physical=int.from_bytes(b[p:p+3],'big'); flag=b[p+3]
        assert flag==0 and physical>0, ('Unsupported page type',index,flag)
        size=last if physical==npages else pagesize
        off=datapages+(physical-1)*pagesize
        assert off+size<=len(b)
        owner,local=page_owner[index+1]
        pages.append(dict(index=index+1,physical_page=physical,file_offset=off,size=size,
            object=owner['number'],object_offset=local*pagesize,sha256=sha(b[off:off+size])))
    for o in objects:
        data=bytearray(o['size'])
        for p in pages:
            if p['object']!=o['number']:continue
            n=min(p['size'],len(data)-p['object_offset'])
            data[p['object_offset']:p['object_offset']+n]=b[p['file_offset']:p['file_offset']+n]
        raw.append(bytes(data));buffers.append(data)
    fp=[unpack(b,'I',h+u(104)+4*i)[0] for i in range(npages+1)]
    for pi in range(npages):
        pos=h+u(108)+fp[pi]; end=h+u(108)+fp[pi+1]
        o,local=page_owner[pi+1]
        while pos<end:
            start=pos; source,flags=unpack(b,'BB',pos);pos+=2
            assert flags&3==0 and not flags&12,('Unsupported target',hex(flags),pos)
            if source&32: count=b[pos];pos+=1; offsets=[]
            else: count=1;offsets=[unpack(b,'h',pos)[0]];pos+=2
            obj=unpack(b,'H' if flags&64 else 'B',pos)[0];pos+=2 if flags&64 else 1
            kind=source&15
            target=0
            if kind!=2:
                target=unpack(b,'I' if flags&16 else 'H',pos)[0];pos+=4 if flags&16 else 2
            if source&32:
                offsets=list(unpack(b,'h'*count,pos));pos+=2*count
            assert 1<=obj<=len(objects)
            to=objects[obj-1]['analysis_base']+target
            for rel in offsets:
                localoff=local*pagesize+rel; at=o['analysis_base']+localoff
                if kind==7: value=to.to_bytes(4,'little');
                elif kind==8: value=((to-at-4)&0xffffffff).to_bytes(4,'little')
                elif kind==5: value=(to&65535).to_bytes(2,'little')
                elif kind==2: value=(obj-1).to_bytes(2,'little')
                elif kind==3: value=(target&65535).to_bytes(2,'little')+(obj-1).to_bytes(2,'little')
                elif kind==6: value=target.to_bytes(4,'little')+(obj-1).to_bytes(2,'little')
                else: raise ValueError(('Unsupported source',kind))
                buf=buffers[o['number']-1]
                # Cross-page fixups are recorded once for each affected page.
                for k,v in enumerate(value):
                    relpage=rel+k
                    if 0<=relpage<pagesize and 0<=localoff+k<len(buf):buf[localoff+k]=v
                fixups.append(dict(record_file_offset=start,record_size=pos-start,page=pi+1,source_type=kind,
                 source_flags=source,target_flags=flags,object=o['number'],object_offset=localoff,
                 source_address=at,target_object=obj,target_offset=target,target_address=to,value_hex=value.hex()))
        assert pos==end
    entries=[]; pos=h+u(92); ordinal=1
    while b[pos]:
        count,kind=unpack(b,'BB',pos);pos+=2
        if kind==0: ordinal+=count;continue
        obj=unpack(b,'H',pos)[0];pos+=2
        assert kind==3,('Unsupported entry bundle',kind)
        for i in range(count):
            flags,off=unpack(b,'BI',pos);pos+=5
            entries.append(dict(ordinal=ordinal,object=obj,offset=off,flags=flags,address=objects[obj-1]['analysis_base']+off));ordinal+=1
    assert len(entries)==1 and entries[0]['ordinal']==1
    e=entries[0]; d=buffers[e['object']-1]; off=e['offset']
    fields={'control':24,'v86_api':28,'protected_api':32,'services':48,'service_count':52,'win32_services':56}
    ddb={k:unpack(d,'I',off+v)[0] for k,v in fields.items()}
    ddb['address']=e['address'];ddb['name']=bytes(d[off+12:off+20]).decode('ascii','replace')
    seeds=[]
    def seed(addr,name,why):
        if not addr:return
        owner=next((o for o in objects if o['analysis_base']<=addr<o['analysis_base']+o['size']),None)
        assert owner is not None,(name,hex(addr))
        seeds.append(dict(address=addr,name=name,evidence=why,bits=owner['bits']))
    for name in ['control','v86_api','protected_api']:seed(ddb[name],'VxD_'+name,'export ordinal1 DDB field '+name)
    if u(24):seed(objects[u(24)-1]['analysis_base']+u(28),'LE_header_entry','header start object/offset')
    if ddb['services']:
        owner=next(o for o in objects if o['analysis_base']<=ddb['services']<o['analysis_base']+o['size'])
        tableoff=ddb['services']-owner['analysis_base']; table=buffers[owner['number']-1]
        for i in range(ddb['service_count']):seed(unpack(table,'I',tableoff+4*i)[0],f'VxD_service_{i:04x}','DDB service table')
    dest=OUT/m['id'];dest.mkdir(parents=True,exist_ok=True)
    for o,r,data in zip(objects,raw,buffers):
        o['raw_sha256']=sha(r);o['relocated_sha256']=sha(data)
        (dest/f'object-{o["number"]:02d}.raw.bin').write_bytes(r)
        (dest/f'object-{o["number"]:02d}.analysis.bin').write_bytes(data)
    report=dict(input=m,page_size=pagesize,page_count=npages,objects=objects,pages=pages,entries=entries,ddb=ddb,fixups=fixups,seeds=seeds,
        limitations=['Analysis addresses are synthetic, not a captured Windows load address.','VMM service interrupt operands are not PE-style imports.'])
    (dest/'load-image.json').write_text(json.dumps(report,indent=2)+'\n')
    (dest/'seeds.tsv').write_text(''.join(f'{x["address"]:08x}\t{x["name"]}\t{x["evidence"]}\n' for x in seeds))
    print(m['id'],'pages',npages,'fixups',len(fixups),'types',dict(collections.Counter(x['source_type'] for x in fixups)),'seeds',len(seeds),'ddb',ddb['name'])
def main():
    for m in json.loads((DEC/'inventory/modules.json').read_text()):
        if m['format']=='LE':inspect(m)
if __name__=='__main__':main()
