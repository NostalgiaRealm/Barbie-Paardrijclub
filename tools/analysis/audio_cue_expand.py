#!/usr/bin/env python3
"""Resolve original audio tables, generated names and explicit forwarding paths."""
import collections,csv,hashlib,json,re,struct
from pathlib import Path
import pefile

ROOT=Path(__file__).resolve().parents[2];R=ROOT/'original-game-decompiled'
D=R/'decompiled/brc_exe__8ee045a38189';O=R/'authored-content/native-evidence'
pe=pefile.PE(str(R/'original/disc/brc.exe'));im=pe.get_memory_mapped_image();base=pe.OPTIONAL_HEADER.ImageBase
raw=json.loads((O/'expanded-native-calls.json').read_text());calls=raw['calls'];byid={r['call_site']:r for r in calls}
sem=json.loads((O/'native-cue-semantics.json').read_text())
assets=collections.defaultdict(list)
for m in json.loads((R/'authored-content/media-inventory.json').read_text())['media']:
    if m['kind']=='WAVE':assets[m['member_name'].casefold()].append({k:m.get(k) for k in ['source_archive','member_id','member_name','source_offset','sha256','path']})
def string(a):
    if a==0:return None
    assert base<=a<base+len(im),hex(a)
    end=im.index(0,a-base);return im[a-base:end].decode('cp1252')
def names_at(a,n,stride=4):
    out=[]
    for i in range(n):
        p=a+i*stride;t=struct.unpack_from('<I',im,p-base)[0]
        out.append(dict(index=i,pointer_address=f'{p:08x}',string_address=f'{t:08x}',name=string(t)))
    return out
def function(a):
    p=D/'functions'/f'{a}_FUN_{a}.c'
    assert p.exists(),p
    return dict(function=a,path=str(p.relative_to(ROOT)),sha256=hashlib.sha256(p.read_bytes()).hexdigest())
groups=[];resolved={}
def group(key,sites,variants,selection,evidence,limits=None):
    vs=[]
    for v in variants:
        if isinstance(v,str):v=dict(name=v)
        v=dict(v);v['possible_assets']=assets.get((v.get('name') or '').casefold(),[]);vs.append(v)
    g=dict(id=key,call_sites=sites,selection=selection,variants=vs,evidence=[function(a) for a in evidence],
           status='original-selection-recovered',reachability='Selected under the retained native conditions; actual execution not observed.',limits=limits)
    groups.append(g)
    for s in sites:
        assert s in byid and s not in resolved,s
        resolved[s]=key
    return g
def table(key,sites,a,n,selection,evidence,stride=4,limits=None):
    return group(key,sites,names_at(a,n,stride),selection,evidence,limits)

table('pager-introduction',['00406585'],0x8005c8,3,'Owner+0x3c is 0,2,1 for command IDs 0x3417,0x3418,0x3419. Read column0 from five-pointer rows.',['004062f0'],20)
table('pager-followup',['0040659b'],0x8005cc,3,'Same row as introduction; queued immediately after it.',['004062f0'],20)
group('pager-answer',['004067d0'],names_at(0x8005d4,3,20)+names_at(0x8005d8,3,20),
      'Events0x237/0x23a, row this+0x3c!=3: select column3 when global short[0x809908+row*2]==0, column4 otherwise; reset that flag after interrupt dispatch.',['004066c0','004062f0'])
table('pager-no',['00406856'],0x8005d0,3,'Event0x238; row!=3, sets replay flag and reads column2.',['004066c0','004062f0'],20)
group('pager-replay',['00406708'],names_at(0x8005b8,4)+names_at(0x8005c8,3,20),
      'Event0x239 repeats owner+0x34, assigned by004062f0 from selected introduction/horse-pager branch; does not invent a separate line.',['004066c0','004062f0'])
bag=names_at(0x802484,13)
for r in bag:r['list_constructor_selects_index']=r['index']!=4
group('inventory-item-description',['004165bb'],bag,'Event0x80ea and this+0x1c==0: table[current linked-list item+8].00416620 inserts indices0,1,2,3,5..12 according to acquired flags; index4 is not inserted there.',['00416070','00416620','00416e70'],
      'Index4/table cue db0437 is not selected by this demonstrated list-construction path; this is not a claim that the asset has no other use.')
table('inventory-delete-response',['00417e40'],0x8024b8,7,'Event0x80eb; animation sequence<=6 selects this table, null entries0..3 cause no dispatch; sequence>6 chooses literal db03069/db03070 by random low bit.',['00417e10'])
table('photo-mode-help',['004191b8'],0x80240c,4,'Event0x347d uses this+0x50 animation sequence. Same handler bounds sequence changes to0..3.',['004185b0'])
table('race-ambient',['0042314c'],0x803544,2,'Constructor sets surface index this+0x1fc to1 for challenge1,0 for challenge2 (other values log error then choose1). Sound-enabled flag+0x280 gates looping pinned ambient.',['00422e90'])
table('race-start-random-voice',['004248c9'],0x803484,3,'When field+0x22e==0 and+0x238==+0x23c, rand()%3 selects one line.',['00424540'])
group('race-player-movement',['00425040','0042532c'],sum([names_at(a,2) for a in [0x8034d8,0x8034e0,0x8034e8,0x8034f0]],[]),
      'Surface index0/1 comes from race constructor (adjusted this pointer explains+0x1f0). Native speed short+0x240 selects08 below200,10 below250,12 below300,15 otherwise; phase-specific code may stop without selecting a name. Changes halt old cue before starting new infinite/pinned loop.',['00424540','00422e90'])
table('race-trot-loop',['00425629'],0x8034e0,2,'Surface-selected sand10/grass10 when movement transition changes sound; prior sound is halted.',['00425380','00422e90'])
table('race-companion-movement',['004267d7'],0x803500,2,'Surface0/1 selects companion loop. Only when selected pointer differs from field+0x22c; old cue halted; flag+0x280 enables start; volume from0x80a098.',['00426520','00422e90'])
group('race-commentary',['0042624f'],names_at(0x803498,15),
      'rand()%6 selects native cases0..5. Case0 also compares leading horse objects; case3 tests opponent index; case5 chooses one of two columns with opponent index0/1. Case1 separately queues horse name then db0492 and returns. Exact branch-specific sequence remains in004260e0.',['004260e0','00422e90'])
group('stable-idle-horse-variation',['0042ad59'],[dict(index=i,address=f'{0x803ce0+i*10:08x}',name=string(0x803ce0+i*10)) for i in range(4)],
      'After elapsed>1000ms and object+0x24c exists: rand()%7 selects action. Cases4/6 use another animation path; case5 uses a separate object path; remaining cases select a horse sprite and cue slot((rand()%4)+5)%4. Four inline names have10-byte stride.',['0042abd0'])
table('trail-ambient',['00435e42','00438ad4'],0x805094,5,
      'Ambient enabled at global0x80477c; current mission4 forces index0, otherwise table0x7f3f84[trail] chooses1,4,2,2,2,3,4,4. Prior field sound is halted before a changed selection is started.',['00435d70','00438200'])
suffix=names_at(0x805080,5);surface=names_at(0x8050b0,4);terrain=list(struct.unpack_from('<8I',im,0x7f4124-base));trailvars=[]
for t,k in enumerate(terrain):
    for gait,s in enumerate(suffix):trailvars.append(dict(trail_index=t,surface_index=k,gait_index=gait,name=surface[k]['name']+s['name'],surface_pointer=surface[k]['pointer_address'],suffix_pointer=s['pointer_address']))
group('trail-generated-movement',['00439a5a'],trailvars,
      '00439840 copies surface prefix table0x8050b0[terrain0x7f4124[trail]] then appends suffix table0x805080[gait], creates8x5 ten-byte fields at node+0x4bc and preloads all.00439a10 selects(trail*5+gait), starts only if flag+0x3b8==0;004399c0 halts/restarts on gait change.',['00439840','00439a10','00439a70','004399c0'],
      'Eight native table rows are preserved; factory exposes seven named trail constructors, indices0..6. Row7 is data capacity and is not assigned an invented scene.')
for a in [0x806ad8,0x806ae0,0x806ae8,0x806af0,0x806af8,0x806b00]:
    sites=[]
    for c in calls:
        if c['caller'] in ['004457f0','00445bc0'] and any(f'0x{a:x}' in p['instruction'] for p in c['proof_instructions']):sites.append(c['call_site'])
    table(f'rabbit-voice-{a:08x}',sites,a,2,
          'Trail index4, commentary-enabled global0x80477e.004457f0 excludes difficulty2 and speech-active flag, dispatches according to horse animation frame thresholds and once-only globals0x80a29c..0x80a2b8. Index is application+0x268 (0/1).00445bc0 queues the approach-warning pair when called.',['004457f0','00445bc0','00422140'])
obstacle=names_at(0x7f3b3c,16)
for v in obstacle:v['selected_by_observed_initializer']=v['index'] in [1,3,7,10,12,14]
group('trail-obstacle-comment',['004309b7'],obstacle,
      '00430160 initializes global0x804670 to16 then writes1,3,7,10,12 or14 on supported obstacle branches;00430930 excludes16, rolls rand()%9 (0 and1 choose separate literal lines), otherwise null-checks table[index].',['00430160','00430620','00430930'],
      'Unselected rows are retained as source data; no cue trigger is assigned to those rows from this selector.')
group('trail-sign-hover',['00405281'],[string(a) for a in [0x80045c,0x800454,0x80044c,0x800444,0x80043c,0x800434,0x80042c]],
      '00404f40 assigns seven child-object+0xa0 names.00405240 arms flag+0xa4 while inactive and interrupts voice after activation only when flag set, name non-null and0041e780 returns0.',['00404f40','00405240'])
fmt=string(0x802c88);assert fmt=='DB0%d'
horsevars=[]
for i in range(60):
    n={10:0x807,36:0x806,37:0x29c,38:0x29d,39:0x29e}.get(i,i+(0x278 if i>=11 else 0x277))
    horsevars.append(dict(horse_name_index=i,formatted_number=n,name=fmt%n))
group('horse-name-generated',['0041d81e','0041e65e','0042b4a1'],horsevars,
      'Native formatter0x7de09e receives DB0%d and numeric remap:10→2055,36→2054,37→668,38→669,39→670; otherwise index<11 adds631, index>=11 adds632. Stable page+0x204 wraps0..9; six name hit bands generate page*6+slot, hence0..59.0041d7a0 queues horse name then its supplied line;0041e5e0 queues only name;0042b210 interrupts with selected name then queues spause.',['0041d7a0','0041e5e0','0042b210','0042ada0'],
      'C omits the variadic formatting argument; native PUSH EAX before format call and switch table bytes establish the numeric remap. No text was inferred from the WAV filenames.')

# Forwarding consumers remain linked to producer records; flattening their names
# without producer conditions would lose the actual scene/event association.
forward={
 '004136e7':('music-stream','First argument forwarded by music-stream helper; channel13, preempt, infinite play,volume48,streaming1.'),
 '0041d205':('voice-interrupt','First argument forwarded; channel14, preempt1,queue0; background attenuation and mouth-state setup in0041d190.'),
 '0041d2c5':('voice-queue','First argument forwarded; channel14, queue1,preempt0; background attenuation in0041d250.'),
 '0041d244':('voice-pause-then-queue','0041d230 queues pause before forwarding argument to0041d250.'),
 '0041d82a':('horse-name-then-queue','0041d7a0 queues generated horse name before forwarding supplied line.'),
 '0041dba7':('voice-delay','Reads this+0x180 written by0041d2e0; associated delay in this+0x184 and DelayVoice script; dispatch only after original readiness test.'),
}
for site,(kind,description) in forward.items():
    ids=[c['id'] for c in calls if c['kind']==kind]
    g=group('forward-'+site,[site],[],description,[byid[site]['caller']])
    g['producer_call_ids']=ids;g['status']='native-forwarding-path-recovered'
for site,file,description in [
 ('0041dc50','hc-script-events.json','Base owner handler recognizes voice prefix and passes event+6 to interrupt helper. Static source voice events are enumerated in native-cue-semantics.json; script activation remains separate.'),
 ('00452fe8','hc-animation-audio-cues.json','HCAn frame flags+0x34 bit0x10 dispatch frame sound-name pointer+0x48. Each extracted authored frame cue is retained; frame timing/animation ownership determine trigger.'),
 ('00456598','hc-script-audio-cues.json','SCR playSound/loopSound receives VM string tagged inline or pointer. Extracted VM operations retain expression, arguments, wait behavior and original script positions.')]:
    g=group('authored-'+site,[site],[],description,[byid[site]['caller']]);g['authored_source']=str((R/'authored-content'/file).relative_to(ROOT));g['status']='authored-parameter-path-recovered'

for c in calls:
    c['dynamic_resolution']=resolved.get(c['call_site'])
    if c['name_status']=='symbolic-native-expression':assert c['dynamic_resolution'],c['call_site']
    if c['dynamic_resolution']:
        g=next(g for g in groups if g['id']==c['dynamic_resolution'])
        c['expanded_names']=[v['name'] for v in g['variants'] if v.get('name')]
    else:c['expanded_names']=list(dict.fromkeys(v['name'] for v in c['name_candidates']))
    c['asset_resolution']='Candidate matches only: cache-first and active archive ordering must determine exact identity.'

out=dict(source_sha256=raw['source_sha256'],groups=groups,
         summary=dict(native_calls=len(calls),direct_dispatches=sum(c['kind']=='sound-dispatch' for c in calls),dynamic_call_sites=len(resolved),dynamic_groups=len(groups),symbolic_cases_without_disposition=0),calls=calls)
(O/'expanded-cue-selections.json').write_text(json.dumps(out,ensure_ascii=False,indent=2)+'\n')
print(json.dumps(out['summary']))
