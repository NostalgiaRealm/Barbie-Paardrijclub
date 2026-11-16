#!/usr/bin/env python3
"""Bounded evidence for indexed audio with no recovered dispatch-name reference."""
from pathlib import Path
import collections,csv,hashlib,json,re
import pefile
ROOT=Path(__file__).resolve().parents[2];R=ROOT/'original-game-decompiled';A=R/'authored-content';O=A/'native-evidence';D=R/'decompiled/brc_exe__8ee045a38189'
read=lambda p:json.loads(p.read_text());sha=lambda p:hashlib.sha256(p.read_bytes()).hexdigest()
ledger=read(O/'expanded-asset-ledger.json');assets=[a for a in ledger['assets'] if a['kind']=='WAVE' and not a['original_name_reference_candidates']]
pe=pefile.PE(str(R/'original/disc/brc.exe'));im=pe.get_memory_mapped_image();base=pe.OPTIONAL_HEADER.ImageBase;lower=im.lower()
xrefs=collections.defaultdict(list)
for row in csv.DictReader((D/'data_refs.csv').open()):xrefs[int(row['to_address'],16)].append(row)
names={a['member_name'].casefold() for a in assets};hits=collections.defaultdict(list)
# SCR and HCAn are the authored code/frame containers whose audio operations were
# decoded independently. Names inside their non-audio records are kept as evidence,
# never silently promoted into sound triggers.
members=[m for m in read(A/'omt-index.json')['members'] if m['type'] in ['SCR ','HCAn']]
for member in members:
 data=(ROOT/member['extracted_path']).read_bytes().lower()
 for name in names:
  needle=name.encode('cp1252');start=0
  while True:
   i=data.find(needle,start)
   if i<0:break
   start=i+len(needle)
   # Boundary filter avoids DB001 matching DB0011 and word suffixes.
   if i and (97<=data[i-1]<=122 or 48<=data[i-1]<=57):continue
   if start<len(data) and (97<=data[start]<=122 or 48<=data[start]<=57):continue
   hits[name].append(dict(member_path=member['extracted_path'],archive=member['archive'],type=member['type'],member_id=member['id'],member_name=member['name'],offset=i,archive_offset=member['offset']+i,sha256=member['sha256'],classification='raw name occurrence; decoded audio flags/opcodes must independently establish a cue'))
rows=[]
classifications={
 'bag':('native-unreferenced-string','Exact native string has no exported data reference; no recovered audio trigger.',[]),
 'gulls5':('native-unreferenced-string','Exact native string has no exported data reference; no recovered audio trigger.',[]),
 'horse5':('native-unreferenced-string','Exact native string has no exported data reference; no recovered audio trigger.',[]),
 'quit':('toolbar-name','Native 43c410 passes quit to toolbar constructor 41bf00, not a sound operation.',['0043c410']),
 'intro':('script-sequence-name','Native yard constructor/destructor starts/stops script sequence Intro through 447270/447590.',['0043d0f0','0043d9e0']),
 'frog2':('ignored-owner-event','Decoded Ducks script sends frog2 to its owner; native 420bd0 recognizes it and returns without dispatching audio.',['00420bd0']),
 'stamps':('audio-preload-without-recovered-play','Native race constructor preloads stamps using 44c060; destructor decrements its pin through 44c6c0. No recovered playback trigger for this name.',['00422e90','00423e40']),
 'whinney':('audio-preload-without-recovered-play','Native TrailNode constructor preloads whinney using 44c060; destructor releases its pin through 44c6c0. No recovered playback trigger for this name.',['004317a0','00432260']),
 'db03056':('audio-preload-without-recovered-play','Native preload/release helpers 442750/4427b0 use this name through 44c060/44c6c0. No recovered playback trigger for this name.',['00442750','004427b0']),
 'barbie':('player-and-animation-name','Native initialization copies Barbie into the player-name field. Authored raw matches are barbie ambients animation names, not sound operands.',['00411fc0']),
 'walk':('script-sequence-name','Native trail owner compares and starts/stops the walk script sequence through 447220/447270/447590.',['0043af60','0043b440','0043bf00']),
 'rabbit':('animation-name','Decoded m6_rabbit plays newrabit and starts animation m6 rabbit; the raw rabbit substring is not a sound operand.',[]),
}
authored_proofs={
 'frog2':['archives/leapfrog/scripts/00000001.hc.txt'],
 'barbie':['archives/trails/scripts/00000006.hc.txt','archives/trails/scripts/00000007.hc.txt','archives/trails/scripts/00000016.hc.txt'],
 'rabbit':['archives/trails/scripts/00000010.hc.txt'],
}
for asset in assets:
 name=asset['member_name'].casefold();needle=name.encode('cp1252')+b'\0';start=0;native=[]
 while True:
  i=lower.find(needle,start)
  if i<0:break
  start=i+len(needle)
  if i and lower[i-1]!=0:continue
  address=base+i;native.append(dict(address=f'{address:08x}',references=xrefs[address]))
 disposition=None
 if name in classifications:
  kind,explanation,functions=classifications[name];proofs=[next((D/'functions').glob(f+'*.c')) for f in functions]+[A/p for p in authored_proofs.get(name,[])]
  disposition=dict(kind=kind,explanation=explanation,evidence=[dict(path=str(p.relative_to(ROOT)),sha256=sha(p)) for p in proofs])
 rows.append(dict(asset_id=asset['id'],name=asset['member_name'],archive=asset['source_archive'],sha256=asset['sha256'],native_exact_NUL_strings=native,authored_raw_name_occurrences=hits[name],residual_script_references=asset['residual_only_references'],reference_disposition=disposition,status='No match in the recovered original dispatch/selector names; do not assign a trigger.',limits='This bounded negative result is not a whole-program reachability proof. Raw mentions may be visual object names, unselected table rows or residual authored content. Dynamic forwarding and archive identity must be exercised before classifying globally unused.'))
# Initial pointer literals are separate from direct literals; report every known
# absolute write to those cells. This does not resolve all arbitrary indirect writes.
calls=read(O/'expanded-native-calls.json')['calls'];cells={v['address'] for c in calls if c['name_status']=='initial-pointer-values' for v in c['name_sources'] if v['kind']=='initial-memory'}
writes=collections.defaultdict(list)
for line in (D/'disassembly.asm').read_text().splitlines():
 z=re.match(r'^([0-9a-f]{8})  ([0-9a-f]+) +((?:MOV|ADD|SUB|AND|OR|XOR|INC|DEC|XCHG) (?:(?:byte|word|dword) ptr )?\[0x([0-9a-f]+)\].*)$',line)
 if z and int(z[4],16) in cells:writes[int(z[4],16)].append(dict(site=z[1],bytes=z[2],instruction=z[3]))
summary=dict(assets=len(rows),distinct_names=len(names),assets_with_native_exact_strings=sum(bool(r['native_exact_NUL_strings']) for r in rows),assets_with_authored_raw_mentions=sum(bool(r['authored_raw_name_occurrences']) for r in rows),assets_with_neither=sum(not r['native_exact_NUL_strings'] and not r['authored_raw_name_occurrences'] for r in rows),initial_pointer_cells=len(cells),initial_pointer_cells_with_known_absolute_writes=len(writes))
summary['reference_dispositions']=dict(collections.Counter(r['reference_disposition']['kind'] for r in rows if r['reference_disposition']))
out=dict(scope='Bounded negative/reference search, not an invented unused classification.',source_binary_sha256=sha(R/'original/disc/brc.exe'),source_ledger_sha256=sha(O/'expanded-asset-ledger.json'),authored_member_scope=dict(types=['SCR ','HCAn'],count=len(members)),summary=summary,assets=rows,initial_pointer_cells=[dict(address=f'{a:08x}',known_absolute_writes=writes[a]) for a in sorted(cells)])
(O/'expanded-unreferenced-evidence.json').write_text(json.dumps(out,ensure_ascii=False,indent=2)+'\n');print(json.dumps(summary))
