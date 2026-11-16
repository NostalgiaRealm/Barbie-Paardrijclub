#!/usr/bin/env python3
"""Bind the original Miles/OMedia DirectSound ring findings to shipped code."""
from pathlib import Path
import hashlib,json,re
ROOT=Path(__file__).resolve().parents[2];base=ROOT/'original-game-decompiled'
out=ROOT/'evidence/audio-host/native-dsound-ring';out.mkdir(parents=True,exist_ok=True)
mods=json.loads((base/'inventory/modules.json').read_text())
specs={
 'mss32_dll__accfc15fa592': ['20001040','200042b0','2000e7c0','2000f530','2000d530','2000d750','2000d770','2000d850','2000d8b0','2000dbb0','2000dc60','2000dec0','2000e580','2000e700','2000e920','2000eb40','2000ed40','2000ee20','2000f330','2000f420','2000f7b0','2000f7e0'],
 'brc_exe__8ee045a38189':['004ae240','004ae870','004aed70','004af130']}
records=[]
for ident,entries in specs.items():
 mod=next(m for m in mods if m['id']==ident);original=base/mod['primary_location'];assert hashlib.sha256(original.read_bytes()).hexdigest()==mod['sha256']
 folder=base/'decompiled'/ident;listing=(folder/'disassembly.asm').read_text().splitlines();blocks={};entry=None
 for line in listing:
  mat=re.match(r'; ==== FUNCTION .* entry=([0-9a-f]+) ',line)
  if mat:entry=mat.group(1);blocks[entry]=[]
  if entry is not None:blocks[entry].append(line)
 parts=[];functions=[]
 for entry in entries:
  c=next((folder/'functions').glob(entry+'_*.c'));raw='\n'.join(blocks[entry])+'\n';parts.append(raw)
  functions.append({'entry':entry,'c':str(c.relative_to(ROOT)),'cSha256':hashlib.sha256(c.read_bytes()).hexdigest(),'asmSha256':hashlib.sha256(raw.encode()).hexdigest()})
 filename=ident+'-selected.asm';(out/filename).write_text('\n'.join(parts))
 records.append({'module':ident,'original':str(original.relative_to(ROOT)),'originalSha256':mod['sha256'],'listingSha256':hashlib.sha256((folder/'disassembly.asm').read_bytes()).hexdigest(),'selectedAssembly':filename,'functions':functions})
# Original byte-level anchors independently read using inventoried PE sections.
anchors=[('mss32_dll__accfc15fa592',0x20001073,'c70570ea032000800000','Default secondary ring length32768'),
 ('mss32_dll__accfc15fa592',0x2000109a,'c70574ea032044ac0000','Sizing reference rate44100'),
 ('mss32_dll__accfc15fa592',0x2000d7b3,'ff552c','Whole-ring Lock'),
 ('mss32_dll__accfc15fa592',0x2000d837,'ff554c','Whole-ring Unlock'),
 ('mss32_dll__accfc15fa592',0x2000d87c,'ff5310','GetCurrentPosition'),
 ('mss32_dll__accfc15fa592',0x2000dc01,'ff552c','Refill Lock'),
 ('mss32_dll__accfc15fa592',0x2000dc8e,'ff504c','Refill Unlock'),
 ('brc_exe__8ee045a38189',0x4af2b0,'ff512c','Whole-asset Lock'),
 ('brc_exe__8ee045a38189',0x4af387,'e864eafaff','PCM copy'),
 ('brc_exe__8ee045a38189',0x4af3a9,'ff514c','Whole-asset Unlock'),
 ('brc_exe__8ee045a38189',0x4ae28d,'ff5124','Playback GetStatus'),
 ('brc_exe__8ee045a38189',0x4ae8bd,'ff5124','Queue service GetStatus')]
checks=[]
for ident,va,hexbytes,meaning in anchors:
 mod=next(m for m in mods if m['id']==ident);rva=va-int(mod['image_base'],16);section=next(s for s in mod['sections'] if s['rva']<=rva<s['rva']+s['raw_size']);offset=section['raw_offset']+rva-section['rva'];raw=(base/mod['primary_location']).read_bytes();expected=bytes.fromhex(hexbytes);assert raw[offset:offset+len(expected)]==expected
 checks.append({'module':ident,'address':hex(va),'fileOffset':offset,'bytes':hexbytes,'meaning':meaning,'pass':True})
claims=[
 {'topic':'Digital master volume receiver','evidence':['200042b0','2000f530','2000e7c0','004ae240','004ae870','004aed70'], 'finding':'Miles master-volume changes driver+0x10 then loops active samples.2000e7c0 multiplies master bysample volume and sends DS SetVolume at2000e827 to the secondary in driver+0xb0[voice+0x8fc]. This is the only CALL[vtable+0x3c] in the Miles listing. OMedia SetVolume sites004ae451/004aea82/004aedd9 use the per-channel duplicate atthis+0x3c. No primary-buffer SetVolume call is found in these native sound paths; primary pointers are distinct driver+0xa8/engine+0x14.'},
 {'topic':'Miles default ring and format','evidence':['20001073','2000109a','2000dec0','2000e920','2000ee20'], 'finding':'Driver+0x64 is initialized from preference2003ea70=32768bytes. A secondary format is PCM,1/2channels,8/16bits and sample rate from voice+0x4c. CreateSoundBuffer flags are0x180e0. The reference minimum44100 used for refill sizing is not forced playback rate. At44100Hz stereo16,32768bytes hold185.76ms; at22050Hz mono8 they hold1486.08ms. Actual configuration can change preferences.'},
 {'topic':'Miles lock lifetime','evidence':['2000d770','2000d8b0','2000dbb0','2000dc60'], 'finding':'The two Miles DS writer paths are whole-ring silence initialization and chunk refill. Lock returns pointers into caller stack locals; memcpy/decoder writes through those locals; Unlock is invoked before refill callbacks. Pointers are not stored in the sample object or global state in these paths. Both helpers retry lost-buffer Restore. This is a scoped static lifetime proof, not a universal statement about external clients using the exported DS-info API.'},
 {'topic':'Miles cursor and completion','evidence':['2000d530','2000d850','2000e700','2000eb40','2000f420'], 'finding':'Normal mode+918=0 plays the secondary with flags1(loop), even for a logical one-shot. The100Hz timer reads the hardware play cursor, computes modulo-ring advancement, refills the next chunk, and decrements remaining bytes+914. Logical completion calls Stop then silence-clear and native EOS. End-sample explicitly clears/stops. It does not wait for hardware nonloop completion or poll GetStatus.2000d850 rawASM proves first out is play cursor and optional second out is write cursor; its inferred C argument list is incomplete.'},
 {'topic':'Direct-buffer modes','evidence':['2000f7b0','2000e700','2000d530','2000d8b0','2000f7e0'], 'finding':'Exported direct-buffer control changes+918; mode1 plays withoutloop, mode2 withloop; both skip Miles refill/timer cursor handling. DS-info can expose buffer COM pointer to an external caller. Main and Smacker import inventories do not include these two APIs; no caller in the supplied main/Miles/Smacker execution is asserted from exports alone.'},
 {'topic':'OMedia asset and duplicates','evidence':['004af130','004ae240','004ae870'], 'finding':'OMedia creates an asset-sized secondary with flags0xe2 and copied source WAVE format. It locks offset0/wholelength, copies original PCM, and unlocks; outputs remain stack locals. Playback duplicates this buffer and independently adjusts state. Duplicates must share sample storage. GetStatus PLAYING bit governs completion/release and next queued sound; this path does not consume an end cursor. No source finding here requires nonloop cursor0 rather than last/end position.'}
]
result={'scope':'Read-only original native code evidence for independent DirectSound device adaptation. No gameplay, compiler, or runtime source changed.', 'modules':records,'byteChecks':checks,'claims':claims,'limits':['The small original DS writer paths establish no retained pointer in those paths; an execution snapshot check supplements this for representative native sample/stream cases.','GetStatus and cursor behavior for the generic API must remain an explicit device contract. These original callers do not prove every possible external usage.','Ring duration arithmetic is conditional on format/rate; actual observed secondary sizes/formats belong in the accompanying runtime fixture.']}
(out/'static-evidence.json').write_text(json.dumps(result,indent=2)+'\n')
print(json.dumps({'modules':len(records),'functions':sum(len(r['functions']) for r in records),'originalByteChecks':len(checks),'path':str(out.relative_to(ROOT))}))
