#!/usr/bin/env python3
"""Record exact original DirectPlay/thunk/setup constants; never guess gap extents."""
from pathlib import Path
import hashlib,json,re,struct,uuid
import pefile
r=Path('original-game-decompiled'); mods=json.loads((r/'inventory/modules.json').read_text())
def module(prefix): return next(m for m in mods if m['id'].startswith(prefix+'__'))
def image(m):
 p=pefile.PE(str(r/m['primary_location'])); return p,p.get_memory_mapped_image(),p.OPTIONAL_HEADER.ImageBase
def build(prefix):
 m=module(prefix);p,im,b=image(m); ls=(r/'decompiled'/m['id']/'disassembly.asm').read_text().splitlines(); ranges=[]; ev=[]
 def add(s,e,name,proof,extra=None,kind='bytes'):
  raw=im[s-b:e-b]; assert len(raw)==e-s
  ranges.append((s,e,kind,name));ev.append({'start':hex(s),'end_exclusive':hex(e),'name':name,'bytes':raw.hex(),'sha256':hashlib.sha256(raw).hexdigest(),'proof':proof,**(extra or {})})
 def lines(s,e):return [l for l in ls if re.match('^[0-9a-f]{8}  ',l) and s<=int(l[:8],16)<e]
 funcs={int(x.split(' entry=')[1].split()[0],16) for x in ls if x.startswith('; ==== FUNCTION ')}
 if prefix in ('devnode1_dll','dsetup32_dll'):
  s=0x100010c1 if prefix=='devnode1_dll' else 0x1000355d
  vals=struct.unpack_from('<2I',im,s-b)
  relocs={b+e.rva for block in p.DIRECTORY_ENTRY_BASERELOC for e in block.entries if e.type==3}
  assert s in relocs and s+4 in relocs and all(b<=v<b+len(im) for v in vals)
  add(s,s+8,'thunk_patch_slots','Two consecutive original HIGHLOW-relocated address cells after the NUL-terminated ThunkData16 export name, before the next instruction. The first is called indirectly by native thunk wrappers; both point inside the original writable thunk state.',{'original_targets':[hex(v) for v in vals],'native_context':lines(s-35,s+80)},'pointer32')
 elif prefix=='dpserial_dll':
  literal=b'Direct Play Network Connection\0';assert im[0x1060:0x1060+len(literal)]==literal
  add(b+0x1060,b+0x1060+len(literal),'network_connection_name','Exact NUL-terminated original string after the 24-slot native object vtable; no following zero alignment included.')
 elif prefix in ('dplay_dll','dpwsock_dll'):
  starts=range(0x1078,0x10d9,16) if prefix=='dplay_dll' else (0x1060,0x1070,0x107c)
  for offset in starts:
   s=b+offset;q=struct.unpack_from('<3I',im,offset);assert q[0]==0xffffffff and q[1] in funcs and q[2] in funcs
   refs=[l for l in ls if f'PUSH 0x{s:08x}' in l]
   if offset==0x107c and prefix=='dpwsock_dll': refs=[l for l in ls if 'PUSH 0x10001070' in l]
   assert refs
   add(s,s+12,'seh_scope_'+hex(offset)[2:],'Original MSVC scope-table record: previous try level -1, executable filter pointer, executable handler pointer. Native SEH registration pushes this exact table base; the second dpwsock record is the next level in its two-record table.',{'fields':[hex(v) for v in q],'registration':refs})
  if prefix=='dplay_dll':
   for offset in (0x1000,0x10e4):
    add(b+offset,b+offset+16,'interface_guid_'+hex(offset)[2:],'QueryInterface compares exactly 16 bytes at this address using MOV ECX,0x10 and REPE CMPSB.',{'guid':str(uuid.UUID(bytes_le=im[offset:offset+16])),'native_consumer':lines(b+0x1356,b+0x1379)})
 elif prefix=='dsetup_dll':
  # Match SDK definitions where available, while preserving every literal UUID.
  sdk=Path('/usr/x86_64-w64-mingw32/sys-root/mingw/include'); known={}
  for f in sdk.glob('*.h'):
   text=f.read_text(errors='replace')
   for match in re.finditer(r'(?:DEFINE_GUID|OUR_GUID_ENTRY)\s*\(\s*(\w+)\s*,([^)]*)\)',text,re.S):
    try: vals=[int(v.strip(),0) for v in match[2].split(',')]
    except ValueError:continue
    if len(vals)!=11:continue
    try: raw=struct.pack('<IHH8B',*vals)
    except struct.error:continue
    known.setdefault(raw,[]).append({'name':match[1],'header':str(f)})
  ids=[]
  for offset in range(0x1000,0x12f0,16):
   raw=im[offset:offset+16];u=uuid.UUID(bytes_le=raw);assert u.version==1
   ids.append({'address':hex(b+offset),'guid':str(u),'SDK_matches':known.get(raw,[])})
  assert len(ids)==47 and ids[0]['SDK_matches']
  add(b+0x1000,b+0x12f0,'retained_interface_guids','47 consecutive original 16-byte version-1 interface/class GUID literals, including SDK-matched DirectDraw and DirectInput definitions and coherent historical D3D families. The old analysis entry 10001025 starts inside the second GUID, not at native code.',{'guid_literals':ids})
  assert im[0x12f0:0x12f3]==b'. \0'
  add(b+0x12f0,b+0x12f3,'version_delimiters','Exact NUL-terminated delimiter string pushed by original version parser at10001430/144d/146a/1487.',{'native_consumer':lines(b+0x1420,b+0x1495)})
  mm=module('mss32_dll');mp,mi,mb=image(mm);raw=im[0x12f8:0x1358];assert raw==mi[0x30fd8:0x31038]
  ml=(r/'decompiled'/mm['id']/'disassembly.asm').read_text().splitlines()
  consumer=[l for l in ml if re.match('^[0-9a-f]{8}  ',l) and 0x20025f40<=int(l[:8],16)<0x200260b0]
  add(b+0x12f8,b+0x1358,'printf_character_state_table','Byte-identical 96-byte CRT printf character/state table in original Miles image at20030fd8. Native formatter20025f40 bounds ASCII32..120, uses the low nibble for character classes and high nibble for state transitions; seven trailing zero alignment bytes are retained.',{'comparison_module':mm['id'],'comparison_input_sha256':mm['sha256'],'comparison_address':'20030fd8','native_consumer':consumer})
 d=r/'inventory/helper-table-evidence'/m['id'];d.mkdir(parents=True,exist_ok=True)
 (d/'evidence.json').write_text(json.dumps({'module':m['id'],'input_sha256':m['sha256'],'records':ev},indent=2)+'\n')
 (d/'data.tsv').write_text('start\tend\tkind\tlabel\tevidence\n'+''.join(f'{s:08x}\t{e-1:08x}\t{k}\thelper_{name}\tinventory/helper-table-evidence/{m["id"]}/evidence.json\n' for s,e,k,name in ranges))
 print(m['id'],len(ranges),'exact ranges')
for prefix in ('devnode1_dll','dsetup32_dll','dpserial_dll','dplay_dll','dpwsock_dll','dsetup_dll'):build(prefix)
