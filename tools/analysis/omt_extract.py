#!/usr/bin/env python3
"""Extract Barbie's OMT v1 archives without changing source bytes.

Container directory layout corroborated by OMediaFormattedStream::load_header
in historical OMT 2.5 source. mCTy and HC script envelopes derived from the
supplied edition; names/index ordering are preserved, never filename-sorted.
This exports assets and recovered authored data, not original C++ source.
"""
from pathlib import Path
import argparse,collections,hashlib,json,re,struct

PROJECT=Path(__file__).resolve().parents[2]
def digest(b):return hashlib.sha256(b).hexdigest()
def savejson(p,d):p.parent.mkdir(parents=True,exist_ok=True);p.write_text(json.dumps(d,ensure_ascii=False,indent=2)+'\n')
def u32(b,p,endian='>'):return struct.unpack_from(endian+'I',b,p)[0]
def names(data):
 p=4;out=[];types=[]
 for _ in range(u32(data,0)):
  tag=data[p:p+4].decode('latin1');flags,n=struct.unpack_from('>IH',data,p+4);p+=10
  types.append({'type':tag,'unknown_u32':flags,'name_count':n})
  for _ in range(n):
   idx=u32(data,p);length=data[p+4];start=p;p+=5
   if p+length>len(data):raise ValueError('Name exceeds mCTy chunk')
   name=data[p:p+length].decode('cp1252',errors='replace');p+=length
   out.append({'type':tag,'id':idx,'name':name,'metadata_offset':start})
 return {'types':types,'names':out,'parsed_bytes':p,'trailing_bytes':len(data)-p,'trailing_hex':data[p:].hex()}
def script(data):
 version,end=struct.unpack_from('<II',data)
 if version!=5 or not 8<=end<=len(data)-4 or end%2:raise ValueError('Unsupported script envelope')
 count=u32(data,end,'<');p=end+4;symbols=[]
 for _ in range(count):
  idx,typ,n=struct.unpack_from('<III',data,p);start=p;p+=12
  if p+n>len(data):raise ValueError('Symbol exceeds chunk')
  symbols.append({'index':idx,'type':typ,'name':data[p:p+n].decode('cp1252',errors='replace'),'offset':start});p+=n
 return {'version':version,'code_start':8,'symbol_table_offset':end,'symbols':symbols,
 'code_words':[{'offset':o,'word':struct.unpack_from('<H',data,o)[0]} for o in range(8,end,2)],
 'parsed_bytes':p,'trailing_bytes':len(data)-p,'trailing_hex':data[p:].hex(),
 'status':'envelope-and-symbols-recovered; opcode semantics pending native VM analysis'}
def hexdump(b):
 return '\n'.join(f'{o:08x}  {b[o:o+16].hex(" "):47}  '+''.join(chr(c) if 32<=c<127 else '.' for c in b[o:o+16]) for o in range(0,len(b),16))+'\n'
def extract(src,dest):
 summary=[];globalmembers=[];candidates=[];counts=collections.Counter()
 for archive in sorted(src.glob('*.omt')):
  b=archive.read_bytes()
  if b[:4]!=b'0MFS':raise ValueError(f'{archive}: unsupported signature')
  archive_hash=digest(b);directory=u32(b,4);p=directory;nt=u32(b,p);p+=4;members=[]
  for ti in range(nt):
   tag=b[p:p+4].decode('latin1');n=u32(b,p+4);p+=8
   for mi in range(n):
    idx,off,size=struct.unpack_from('>III',b,p);entry=p;p+=12
    if off<8 or off+size>len(b):raise ValueError(f'{archive}: bounds fail {tag}/{idx}')
    members.append({'type':tag,'id':idx,'directory_type_order':ti,'directory_member_order':mi,'directory_entry_offset':entry,'offset':off,'size':size})
  nfree=u32(b,p);p+=4;free=[]
  for _ in range(nfree):
   off,size=struct.unpack_from('>II',b,p);p+=8
   if off<8 or off+size>len(b):raise ValueError('Free block outside file')
   free.append({'offset':off,'size':size,'sha256':digest(b[off:off+size])})
  if p!=len(b):raise ValueError(f'{archive}: unparsed container tail {p}/{len(b)}')
  blocks=[(0,8,'header')]+[(m['offset'],m['offset']+m['size'],m['type']) for m in members]+[(x['offset'],x['offset']+x['size'],'free') for x in free]
  intervals=sorted((s,e,k) for s,e,k in blocks if s!=e);cursor=0;gaps=[];overlaps=[]
  for s,e,k in intervals:
   if s>cursor:gaps.append({'offset':cursor,'size':s-cursor})
   elif s<cursor:overlaps.append({'offset':s,'end':e,'type':k,'previous_end':cursor})
   cursor=max(cursor,e)
  if cursor<len(b):gaps.append({'offset':cursor,'size':len(b)-cursor})
  for g in gaps:g['sha256']=digest(b[g['offset']:g['offset']+g['size']])
  folder=dest/'archives'/archive.stem;folder.mkdir(parents=True,exist_ok=True)
  meta_member=next(m for m in members if m['type']=='mCTy');mdata=b[meta_member['offset']:meta_member['offset']+meta_member['size']];meta=names(mdata)
  lookup={(m['type'],m['id']):m['name'] for m in meta['names']};savejson(folder/'names.json',meta)
  for m in members:
   data=b[m['offset']:m['offset']+m['size']];m['sha256']=digest(data);m['name']=lookup.get((m['type'],m['id']))
   tag=m['type'].strip();suffix={'WAVE':'wav','SMK2':'smk','SMAK':'smk'}.get(tag,'bin')
   target=folder/'members'/f'{tag}_{m["id"]:08x}.{suffix}';target.parent.mkdir(exist_ok=True);target.write_bytes(data)
   m['extracted_path']=str(target.relative_to(PROJECT));m['archive']=str(archive.relative_to(PROJECT));m['archive_sha256']=archive_hash;counts[m['type']]+=1
   if m['type'] in ['SCR ','HCAn','SMKI','DATA','BLIT']:
    txt=folder/'readable'/f'{tag}_{m["id"]:08x}.txt';txt.parent.mkdir(exist_ok=True)
    txt.write_text(f'Archive: {m["archive"]}\nType/id: {m["type"]!r} / {m["id"]}\nName: {m["name"]}\nOffset: 0x{m["offset"]:x}\nSize: {m["size"]}\nSHA-256: {m["sha256"]}\n\n'+hexdump(data))
   if m['type']=='SCR ':
    decoded=script(data);decoded['member']=m;savejson(folder/'scripts'/f'{m["id"]:08x}.json',decoded)
   globalmembers.append(m)
  # Signature scan is validated at a candidate's own e_lfanew. Random pixel/audio MZ bytes are not modules.
  for hit in re.finditer(b'MZ',b):
   o=hit.start()
   if o+64>len(b):continue
   pe=u32(b,o+0x3c,'<')
   if pe>0x100000 or o+pe+4>len(b):continue
   sig=b[o+pe:o+pe+4]
   if sig[:2] in (b'NE',b'LE',b'LX') or sig==b'PE\0\0':candidates.append({'archive':archive.name,'offset':o,'header_offset':o+pe,'signature_hex':sig.hex()})
  row={'archive':str(archive.relative_to(PROJECT)),'sha256':digest(b),'size':len(b),'directory_offset':directory,'member_count':len(members),'members':members,'free_blocks':free,'unallocated_gaps':gaps,'overlaps':overlaps,'metadata_parsed_bytes':meta['parsed_bytes'],'metadata_trailing_bytes':meta['trailing_bytes']}
  savejson(folder/'manifest.json',row);summary.append({k:v for k,v in row.items() if k not in ['members','free_blocks']})
 savejson(dest/'omt-index.json',{'archives':summary,'type_counts':dict(counts),'members':globalmembers,'embedded_executable_candidates':candidates})
 print(json.dumps({'archives':len(summary),'members':len(globalmembers),'type_counts':dict(counts),'embedded_executable_candidates':candidates,'unallocated_gaps':sum(len(x['unallocated_gaps']) for x in summary),'overlaps':sum(len(x['overlaps']) for x in summary)},indent=2))
if __name__=='__main__':
 ap=argparse.ArgumentParser();ap.add_argument('--source',type=Path,default=PROJECT/'original-game-decompiled/original/disc/Resources');ap.add_argument('--output',type=Path,default=PROJECT/'original-game-decompiled/authored-content');a=ap.parse_args();extract(a.source,a.output)
