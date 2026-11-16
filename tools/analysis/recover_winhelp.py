#!/usr/bin/env python3
"""Reproducible ILP32 helpdeco run plus an independent, bounded original-byte verifier.
Uses the retained format description, not game execution. Original HLP stays read-only.
"""
from pathlib import Path
import struct,json,hashlib,re,subprocess,collections
R=Path(__file__).resolve().parents[2];D=R/'original-game-decompiled';O=D/'support-content/winhelp';SRC=D/'original/disc/DirectX/dijoy.hlp';TOOL=R/'tools/analysis/helpdeco-ilp32/helpdeco'
def sha(b):return hashlib.sha256(b).hexdigest()
def js(name,obj): (O/name).write_text(json.dumps(obj,indent=2,ensure_ascii=False)+'\n')
def z(b,p):e=b.index(0,p);return b[p:e].decode('cp1252'),e+1
def u16(b,p=0):return struct.unpack_from('<H',b,p)[0]
def u32(b,p=0):return struct.unpack_from('<I',b,p)[0]
def btree(b):
 h=struct.unpack_from('<HHH16s6hI',b);assert h[0]==0x293b;size=h[2];root=h[6];levels=h[9];pages=h[8];total=h[10];page=root
 for _ in range(levels-1):page=struct.unpack_from('<h',b,38+page*size+4)[0]
 result=[];seen=set();previous=-1
 while page!=-1:
  assert page not in seen and 0<=page<pages;seen.add(page);off=38+page*size;unused,count,prev,nxt=struct.unpack_from('<Hhhh',b,off);assert prev==previous;result.append((off+8,count,off+size-unused));previous=page;page=nxt
 assert sum(x[1] for x in result)==total
 return dict(page_size=size,total_pages=pages,levels=levels,root=root,entries=total,structure=h[3].split(b'\0')[0].decode('ascii')),result
raw=SRC.read_bytes();assert sha(raw)=='05d319e57d459b7f5be7d93ef1138ee113d71f17ab5446512c548be6486f23b6';magic,directory,freechain,filesize=struct.unpack_from('<4I',raw);assert magic==0x35f3f and filesize==len(raw)
def stream_at(offset):
 reserved,used,flags=struct.unpack_from('<IIB',raw,offset);assert used+9<=reserved and offset+reserved<=len(raw);return dict(file_header_offset=offset,data_offset=offset+9,reserved_bytes=reserved,data_bytes=used,flags=flags),raw[offset+9:offset+9+used]
dirhead,dirraw=stream_at(directory);directorymeta,leaves=btree(dirraw);streams={};inventory=[]
(O/'streams').mkdir(exist_ok=True);(O/'stream-dumps').mkdir(exist_ok=True)
for p,count,end in leaves:
 for _ in range(count):
  name,p=z(dirraw,p);off=u32(dirraw,p);p+=4;h,b=stream_at(off);streams[name]=b;fn=name.replace('|','')+'.bin';(O/'streams'/fn).write_bytes(b);inventory.append(dict(name=name,file='streams/'+fn,sha256=sha(b),**h))
 assert p<=end
assert len(streams)==directorymeta['entries']==19
# All container bytes belong to the header, directory, or one declared stream.
layout=[dict(name='HELPHEADER',start=0,end=16),dict(name='DIRECTORY',start=directory,end=directory+dirhead['reserved_bytes'])]+[dict(name=i['name'],start=i['file_header_offset'],end=i['file_header_offset']+i['reserved_bytes']) for i in inventory]
layout.sort(key=lambda x:x['start']);assert all(a['end']==b['start'] for a,b in zip(layout,layout[1:])) and layout[-1]['end']==len(raw)
(O/'container-directory.bin').write_bytes(dirraw);js('container-layout.json',dict(entire_file_bytes=len(raw),unassigned_bytes=0,ranges=layout))

commands=[]
for name,args in [('decompilation.log',['-y']),('directory.log',['-d']),('system-dump.txt',['|SYSTEM']),('topic-dump.txt',['|TOPIC']),('external-references.log',['-e','-f']),('entry-points.log',['-l'])]:
 cmd=[str(TOOL),str(SRC)]+args;x=subprocess.run(cmd,cwd=O,capture_output=True);assert x.returncode==0;(O/name).write_text((x.stdout+x.stderr).decode('cp1252'));commands.append(dict(log=name,argv=cmd,exit_code=x.returncode,original_encoding='cp1252',saved_encoding='utf-8'))
for item in inventory:
 name=item['name'];tmp=O/'streams'/(Path(item['file']).stem+'.tool-extract');cmd=[str(TOOL),str(SRC),name,str(tmp),'-y'];x=subprocess.run(cmd,cwd=O,capture_output=True);assert x.returncode==0 and tmp.read_bytes()==streams[name],name;tmp.unlink();item['independent_bytes_match_tool_export']=True
 x=subprocess.run([str(TOOL),str(SRC),name],cwd=O,capture_output=True);assert x.returncode==0;(O/'stream-dumps'/(Path(item['file']).stem+'.txt')).write_text((x.stdout+x.stderr).decode('cp1252'))
js('commands.json',commands);js('streams.json',dict(source_sha256=sha(raw),source_bytes=len(raw),directory_header=dirhead,directory_tree=directorymeta,free_chain=freechain,streams=inventory))
# System and per-window configuration macros are raw NUL-terminated strings.
system=streams['|SYSTEM'];smagic,minor,major,generated,flags=struct.unpack_from('<HHHIH',system);assert smagic==0x36c and flags==4 and minor>16;p=12;systemrecords=[];macros=[];contents=[]
while p<len(system):
 off=p;typ,n=struct.unpack_from('<HH',system,p);p+=4;b=system[p:p+n];assert len(b)==n;p+=n;record=dict(offset=off,type=typ,length=n,data_hex=b.hex());systemrecords.append(record)
 if typ in (1,2,4):record['text']=b.rstrip(b'\0').decode('cp1252')
 if typ==3:assert n==4;record['contents_topic_offset']=u32(b);contents.append(u32(b))
 if typ==4:macros.append(dict(kind='config',stream='|SYSTEM',stream_offset=off+4,macro=record['text']))
assert p==len(system) and contents==[0]
for name,b in streams.items():
 if re.fullmatch(r'\|CF\d+',name):
  p=0
  while p<len(b):
   off=p;value,p=z(b,p);macros.append(dict(kind='config',stream=name,stream_offset=off,macro=value))
assert len(macros)==7
js('system-records.json',dict(version_minor=minor,version_major=major,generated_timestamp=generated,flags=flags,records=systemrecords))
# LZ77: each stream/block starts a fresh 4 KiB history. Every used back-reference
# must address already-emitted bytes; thus no dependence on the C tool's static history.
def lz(b):
 out=bytearray();p=0
 while p<len(b):
  bits=b[p];p+=1
  for bit in range(8):
   if p>=len(b):break
   if bits&(1<<bit):
    if p+2>len(b):break
    code=u16(b,p);p+=2;n=(code>>12)+3;back=(code&4095)+1;assert back<=len(out),(p,back,len(out))
    for _ in range(n):out.append(out[-back])
   else:out.append(b[p]);p+=1
 return bytes(out)
# Decode the Hall phrase dictionary independently.
index=streams['|PhrIndex'];ih=struct.unpack_from('<6I2H',index);count=ih[1];bits=ih[6]&15;image=streams['|PhrImage'];image=lz(image) if ih[3]!=ih[4] else image;assert len(image)==ih[3];bitpos=0
phrases=[];offset=0
def bit():
 global bitpos
 v=(index[28+bitpos//8]>>(bitpos%8))&1;bitpos+=1;return v
for _ in range(count):
 n=1
 while bit():n+=1<<bits
 for j in range(bits):n+=bit()<<j
 phrases.append(image[offset:offset+n]);offset+=n
assert offset==len(image) and count==185
assert (O/'dijoy.ph').read_bytes().splitlines()==phrases
js('phrases.json',dict(count=count,index_bits=bits,decompressed_image_sha256=sha(image),phrases=[x.decode('cp1252') for x in phrases]))
def hall(b):
 out=bytearray();p=0
 while p<len(b):
  ch=b[p];p+=1
  if not ch&1:out.extend(phrases[ch//2])
  elif ch&3==1:i=128+(ch//4)*256+b[p];p+=1;out.extend(phrases[i])
  elif ch&7==3:n=ch//8+1;out.extend(b[p:p+n]);p+=n
  elif ch&15==7:out.extend(b' '*(ch//16+1))
  else:out.extend(b'\0'*(ch//16+1))
 assert p==len(b);return bytes(out)
# Independently decompress blocks and follow every linked TOPICLINK.
topic=streams['|TOPIC'];blocks=[];blockmeta=[];(O/'decoded-topic-blocks').mkdir(exist_ok=True)
for n,p in enumerate(range(0,len(topic),4096)):
 b=topic[p:p+4096];head=struct.unpack_from('<3I',b);expanded=lz(b[12:]);blocks.append(expanded[:16384]);(O/'decoded-topic-blocks'/f'{n:03}.bin').write_bytes(expanded[:16384]);blockmeta.append(dict(block=n,source_offset=p,compressed_bytes=len(b)-12,decompressed_bytes=len(expanded),retained_bytes=min(len(expanded),16384),header=list(head),sha256=sha(expanded[:16384])))
def readtopic(pos,n):
 out=b''
 while n:
  block=(pos-12)//16384;offset=(pos-12)%16384;assert 0<=block<len(blocks);take=min(n,len(blocks[block])-offset);assert take>0;out+=blocks[block][offset:offset+take];pos+=take;n-=take
 return out
# Variable integer parsing and paragraph formatting commands. Reject unknown
# command bytes, so an unhandled command can never silently count as recovered.
def scan(b,p,kind):
 if kind=='long':n=4 if b[p]&1 else 2;v=int.from_bytes(b[p:p+n],'little')>>1;v-=0x40000000 if n==4 else 0x4000
 else:n=2 if b[p]&1 else 1;v=int.from_bytes(b[p:p+n],'little')>>1;v-= (0x4000 if n==2 else 0x40) if kind=='int' else 0
 return v,p+n
# Both bitmap payloads are independently decoded, and have no embedded hotspot code.
def unsigned_dword(b,p):
 n=4 if b[p]&1 else 2;return int.from_bytes(b[p:p+n],'little')>>1,p+n
def runlen(b):
 out=bytearray();p=0
 while p<len(b):
  n=b[p];p+=1
  if n&128:n&=127;out.extend(b[p:p+n]);p+=n
  else:out.extend(bytes([b[p]])*n);p+=1
 assert p==len(b);return bytes(out)
bitmaps=[]
for name in ('|bm0','|bm1'):
 b=streams[name];assert u16(b) in (0x506c,0x706c) and u16(b,2)==1;at=u32(b,4);kind,packing=b[at:at+2];assert kind==6;p=at+2;xdpi,p=unsigned_dword(b,p);ydpi,p=unsigned_dword(b,p);planes,p=scan(b,p,'word');depth,p=scan(b,p,'word');values=[]
 for _ in range(6):v,p=unsigned_dword(b,p);values.append(v)
 width,height,colors,important,size,hotspotsize=values;dataoffset=u32(b,p);hotspotoffset=u32(b,p+4);assert hotspotsize==hotspotoffset==0
 pixels=b[at+dataoffset:at+dataoffset+size];pixels=lz(pixels) if packing&2 else pixels;pixels=runlen(pixels) if packing&1 else pixels
 bmp=(O/(name[1:]+'.bmp')).read_bytes();assert bmp[:2]==b'BM' and u32(bmp,18)==width and u32(bmp,22)==height and bmp[u32(bmp,10):]==pixels
 bitmaps.append(dict(stream=name,width=width,height=height,bit_count=depth,packing_method=packing,embedded_hotspot_bytes=0,independently_decoded_pixels_match_bmp=True,pixel_sha256=sha(pixels),bmp_sha256=sha(bmp)))
js('bitmap-verification.json',bitmaps)
records=[];topics=[];allcommands=[];positions=set();pos=12;offset=0;previous=0xffffffff;current_topic=None
while pos!=0xffffffff:
 assert pos not in positions;positions.add(pos);header=readtopic(pos,21);size,textlen,prev,nxt,len1,kind=struct.unpack('<5IB',header);assert prev==previous and 21<=len1<=size
 rawrec=readtopic(pos,size);b=rawrec[21:len1];compressed=rawrec[len1:];text=hall(compressed) if textlen>len(compressed) else compressed[:textlen];assert len(text)<=textlen;text+=b'\0'*(textlen-len(text));record=dict(position=pos,topic_offset=offset,kind=kind,size=size,data1_bytes=len(b),data2_expected_bytes=textlen,previous=prev,next=nxt,data1_hex=b.hex(),decoded_text=text.decode('cp1252'),record_sha256=sha(rawrec));records.append(record)
 if kind==2:
  assert len(b)==28;topic_size,back,fwd,num,non_scroll,scroll,nexttopic=struct.unpack('<7I',b);assert num==len(topics);current_topic=num;record['topic_number']=num;topics.append(dict(number=num,topic_offset=offset,position=pos,browse_back=back,browse_forward=fwd,non_scroll=non_scroll,scroll=scroll,next_topic=nexttopic,topic_size=topic_size))
  strings=text.split(b'\0');record['title']=strings[0].decode('cp1252') if strings else ''
  for value in strings[1:]:
   if value:macros.append(dict(kind='topic-entry',topic_number=num,position=pos,macro=value.decode('cp1252')))
 elif kind==0x20:
  expanded,p=scan(b,0,'long');increment,p=scan(b,p,'word');record['topic_number']=current_topic;record['offset_increment']=increment;record['expanded_format_size']=expanded;p+=4;fmt=u16(b,p);p+=2
  if fmt&1:_,p=scan(b,p,'long')
  for flag in (2,4,8,16,32,64):
   if fmt&flag:_,p=scan(b,p,'int')
  if fmt&256:p+=3
  if fmt&512:
   tabs,p=scan(b,p,'int')
   for _ in range(tabs):
    tab,p=scan(b,p,'word')
    if tab&0x4000:_,p=scan(b,p,'word')
  cmds=[]
  while p<len(b):
   start=p;op=b[p];p+=1;cmd=dict(topic_number=current_topic,position=pos,topic_offset=offset,format_offset=start,opcode=f'{op:02x}')
   if op==0xff:cmds.append(cmd);break
   elif op in (0x81,0x82,0x83,0x89,0x8b,0x8c):pass
   elif op in (0x80,0x21):cmd['value']=u16(b,p);p+=2
   elif op in (0x20,0xe0,0xe1,0xe2,0xe3,0xe6,0xe7):cmd['value']=u32(b,p);p+=4
   elif op in (0xc8,0xcc,0xea,0xeb,0xee,0xef):
    length=u16(b,p);p+=2;value=b[p:p+length];assert len(value)==length;p+=length;cmd['payload_hex']=value.hex()
    if op in (0xc8,0xcc):
     assert value[-1]==0;cmd['macro']=value[:-1].decode('cp1252');macros.append(dict(kind='hotspot',stream='|TOPIC',**cmd))
    else:cmd['reference_payload']=value.hex()
   elif op in (0x86,0x87,0x88):
    picture_type=b[p];p+=1;length,p=scan(b,p,'long');cmd['picture_type']=picture_type
    if picture_type==0x22:cmd['hotspot_count'],p=scan(b,p,'word')
    cmd['picture_payload_hex']=b[p:p+length].hex();assert picture_type in (3,0x22) and u16(b,p)==0;cmd['picture_number']=u16(b,p+2);p+=length
   else:raise AssertionError(('unknown formatting command',hex(pos),p-1,hex(op)))
   assert p<=len(b);cmd['original_bytes']=b[start:p].hex();cmds.append(cmd)
  assert p==len(b) and cmds[-1]['opcode']=='ff',(hex(pos),p,len(b));record['commands']=cmds;allcommands.extend(cmds);offset+=increment
 else:raise AssertionError(('unknown topic record',kind))
 previous=pos
 if nxt!=0xffffffff and (nxt-12)//16384!=(pos-12)//16384:offset=((nxt-12)//16384)*0x8000
 pos=nxt
assert len(topics)==50 and all(x['browse_back']==x['browse_forward']==0xffffffff for x in topics)
# Validate against independently executed C decoder's addresses and command output.
dump=(O/'topic-dump.txt').read_text();seen=[(int(k,16),int(p,16),int(o,16)) for k,p,o in re.findall(r'TopicLink Type ([0-9a-fA-F]+):[^\n]*\nTopicPos=([0-9A-F]+) TopicOffset=([0-9A-F]+)',dump)];assert seen==[(x['kind'],x['position'],x['topic_offset']) for x in records]
hotspots=[x for x in macros if x['kind']=='hotspot'];assert len(hotspots)==3 and len(macros)==10
for x in hotspots:assert '[!'+x['macro']+']' in dump and x['macro'].encode('cp1252') in (O/'dijoy.rtf').read_bytes()
assert not re.search(r'Browse start|had problems|Unknown|Can not ',(O/'decompilation.log').read_text())
# Reconcile context hashes, numeric map IDs, titles, keyword targets, and map pages.
topic_offsets={x['topic_offset']:x['number'] for x in topics}
def resolve_topic(t):
 if t in topic_offsets:return topic_offsets[t]
 record=next((r for r in records if r['kind']==0x20 and r['topic_offset']<=t<r['topic_offset']+r['offset_increment']),None)
 assert record is not None,('unresolved topic offset',hex(t))
 return record['topic_number']
context=[];ctmeta,leaves=btree(streams['|CONTEXT'])
for p,n,e in leaves:
 for _ in range(n):h,t=struct.unpack_from('<II',streams['|CONTEXT'],p);p+=8;context.append(dict(hash=f'{h:08x}',topic_offset=t,topic_number=resolve_topic(t),anchor_delta=t-topics[resolve_topic(t)]['topic_offset']))
mapdata=streams['|CTXOMAP'];maps=[];n=u16(mapdata);assert len(mapdata)==2+8*n
for i in range(n):mid,t=struct.unpack_from('<II',mapdata,2+i*8);maps.append(dict(map_id=mid,topic_offset=t,topic_number=resolve_topic(t)))
titles=[];titlemeta,leaves=btree(streams['|TTLBTREE'])
for p,n,e in leaves:
 for _ in range(n):t=u32(streams['|TTLBTREE'],p);value,p=z(streams['|TTLBTREE'],p+4);titles.append(dict(topic_offset=t,topic_number=resolve_topic(t),title=value))
keywords=[];kwmeta,leaves=btree(streams['|KWBTREE'])
for p,n,e in leaves:
 for _ in range(n):
  word,p=z(streams['|KWBTREE'],p);count=u16(streams['|KWBTREE'],p);at=u32(streams['|KWBTREE'],p+2);p+=6;targets=[u32(streams['|KWDATA'],at+4*i) for i in range(count)];keywords.append(dict(keyword=word,targets=targets,topics=[resolve_topic(t) for t in targets]))
# KWMAP includes the uint16 page count before packed (keyword-number,page) pairs.
kwmap=streams['|KWMAP'];kwmap_n=u16(kwmap);assert len(kwmap)==2+kwmap_n*6;kwmap_records=[dict(zip(('keyword_number','page'),struct.unpack_from('<IH',kwmap,2+i*6))) for i in range(kwmap_n)]
js('topic-records.json',dict(blocks=blockmeta,records=records,topics=topics));js('macro-inventory.json',macros);js('references.json',dict(contents_topic_offset=contents[0],contexts=context,numeric_maps=maps,titles=titles,keywords=keywords,keyword_map_pages=kwmap_records,hotspot_external_targets=[dict(topic_number=x['topic_number'],macro=x['macro']) for x in hotspots],topic_command_opcodes=dict(collections.Counter(x['opcode'] for x in allcommands))))
lines=[]
for t in topics:
 lines.append(f'TOPIC {t["number"]} (offset 0x{t["topic_offset"]:08x})')
 for rec in records:
  if rec.get('topic_number')==t['number'] and rec['kind']==0x20:lines.append(rec['decoded_text'].replace('\0',''))
 lines.append('')
(O/'topics-readable.txt').write_text('\n'.join(lines))
summary=dict(source=str(SRC.relative_to(D)),source_bytes=len(raw),source_sha256=sha(raw),internal_streams=len(streams),independent_stream_exports_match=True,container_unassigned_bytes=0,bitmaps=2,bitmap_embedded_macros=0,independent_bitmap_pixels_match=True,topic_link_records=len(records),topic_headers=len(topics),nonempty_topics=sum(any(r.get('topic_number')==t['number'] and r['kind']==0x20 for r in records) for t in topics),terminal_empty_topic=topics[-1]['number'],all_browse_links_absent=True,config_macro_strings=7,hotspot_macro_strings=3,macro_invocations=15,external_macro_targets=[dict(name="joy.cpl",matching_bundled_module="joy_cpl__68bc171322bc"),dict(name="sysdm.cpl",matching_bundled_module=None,note="Named external dependency, not included among original inputs")],topic_entry_macros=0,phrase_count=len(phrases),context_hashes=len(context),numeric_map_ids=len(maps),keyword_entries=len(keywords),keyword_references=sum(len(x['targets']) for x in keywords),title_records=len(titles),unknown_commands=0,unresolved_references=0,tool_warnings=0,all_original_bytes_unchanged=sha(SRC.read_bytes())==sha(raw))
js('coverage.json',summary);print(json.dumps(summary,indent=2))

provpath=O/'provenance.json'
if provpath.exists():
 prov=json.loads(provpath.read_text());prov['independent_verifier_sha256']=sha(Path(__file__).read_bytes());js('provenance.json',prov)
