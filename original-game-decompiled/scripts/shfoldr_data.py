#!/usr/bin/env python3
from pathlib import Path
import pefile,struct,json,hashlib,re
r=Path('original-game-decompiled');mid='_shfoldr_dll__9884e9d1b4f8';src=r/'extracted/installer-runtime/is-STPKO.tmp/_shfoldr.dll';p=pefile.PE(str(src));im=p.get_memory_mapped_image();base=p.OPTIONAL_HEADER.ImageBase;out=r/'decompiled'/mid;ls=(out/'disassembly.asm').read_text().splitlines();rows=[]
for at in range(0x1348,0x14d0,28):
 q=struct.unpack_from('<7I',im,at);rows.append({'address':hex(base+at),'folder_id':q[0],'root_hkey':hex(q[1]),'other_index':q[2],'name':hex(q[3]),'callback':hex(q[4]),'acl_array':hex(q[5]),'acl_count':q[6]})
assert len(rows)==14 and rows[-1]['folder_id']==0xffffffff
arrays=[]
for start,count in [(0x1160,4),(0x1190,13),(0x1230,9)]:
 assert any(int(x['acl_array'],16)==base+start and x['acl_count']==count for x in rows)
 arrays.append({'address':hex(base+start),'count':count,'record_stride':12,'values':[struct.unpack_from('<3I',im,start+i*12) for i in range(count)]})
debug=[];stamp=p.DIRECTORY_ENTRY_DEBUG[0].struct.TimeDateStamp
for at in range(0x10d0,0x115c,28):
 q=struct.unpack_from('<IIHHIIII',im,at);assert q[1]==stamp and q[2:4]==(0,0) and q[4] in (2,3,4,6)
 debug.append({'address':hex(base+at),'fields':q,'active_PE_directory':at==0x10d0,'classification':'active IMAGE_DEBUG_DIRECTORY' if at==0x10d0 else 'retained stale IMAGE_DEBUG_DIRECTORY record; referenced debug payload may not exist in stripped file'})
assert im[0x169c:0x16a1]==b'Name\0' and im[0x16a4:0x16a8]==b'*.*\0'
ev={'module':mid,'source':str(src.relative_to(r)),'sha256':hashlib.sha256(src.read_bytes()).hexdigest(),'iat':{'directory_rva':p.OPTIONAL_HEADER.DATA_DIRECTORY[12].VirtualAddress,'directory_size':p.OPTIONAL_HEADER.DATA_DIRECTORY[12].Size},'debug_records':debug,'shell_folder_rows':rows,'acl_records':arrays,'literal_strings':{'7195169c':'Name','719516a4':'*.*'},'proof':'Original71952175 loop walks 28-byte records from71951348 until folder_id=-1. Each row supplies an ACL-array pointer/count. Original7195286d advances ACL records by12 until the supplied count;71952901 consumes the same array/count. Debugrecords parse exactly28bytes each with same active-debug TimeDateStamp and validtypefields; stale externalfilepositions are retained rather than claimed available.','native_table_walk':[l for l in ls if re.match('^[0-9a-f]{8}  ',l) and 0x71952175<=int(l[:8],16)<0x71952198],'native_acl_walk':[l for l in ls if re.match('^[0-9a-f]{8}  ',l) and 0x7195286d<=int(l[:8],16)<0x719528d1]}
d=r/'inventory/shfoldr-evidence';d.mkdir(exist_ok=True);(d/'data.json').write_text(json.dumps(ev,indent=2)+'\n');ranges=[(0x1000,0x10c4,'iat'),(0x10d0,0x115c,'debug_records'),(0x1160,0x1190,'acl4'),(0x1190,0x122c,'acl13'),(0x1230,0x129c,'acl9'),(0x1348,0x14d0,'folder_table'),(0x169c,0x16a1,'Name_literal'),(0x16a4,0x16a8,'wildcard_literal')];(d/'data.tsv').write_text('start\tend\tkind\tlabel\tevidence\n'+''.join(f'{base+s:08x}\t{base+e-1:08x}\tbytes\tshfoldr_{name}\tinventory/shfoldr-evidence/data.json\n' for s,e,name in ranges))
