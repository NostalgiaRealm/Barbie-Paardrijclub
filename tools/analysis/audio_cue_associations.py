#!/usr/bin/env python3
"""Retain scene/object code paths and address-mapped source conditions for cues."""
from pathlib import Path
import bisect,collections,csv,hashlib,json,re

ROOT=Path(__file__).resolve().parents[2];R=ROOT/'original-game-decompiled'
D=R/'decompiled/brc_exe__8ee045a38189';O=R/'authored-content/native-evidence'
data=json.loads((O/'expanded-cue-selections.json').read_text());calls=data['calls']
sem=json.loads((O/'native-cue-semantics.json').read_text())
fs=list(csv.DictReader((D/'functions.csv').open()));byentry={r['address']:r for r in fs}
intervals=[]
for f in fs:
    for rg in f['body_ranges'].split(';'):
        a,b=map(lambda s:int(s,16),rg.split('-'));intervals.append((a,b,f['address']))
intervals.sort();starts=[a for a,b,c in intervals]
def owner(a):
    n=bisect.bisect_right(starts,a)-1
    return intervals[n][2] if n>=0 and a<=intervals[n][1] else None
tables=json.loads((R/'inventory/game-runtime-flow/brc-vtable-pointers.json').read_text())['tables']
roots=sorted(int(t['address'],16) for t in tables);graph=collections.defaultdict(list);tablemap={}
for r in csv.DictReader((D/'calls.csv').open()):
    if r['target'] in byentry:graph[r['caller']].append(dict(target=r['target'],kind='native-direct-call',site=r['call_site']))
for t in tables:
    root=int(t['address'],16);n=bisect.bisect_right(roots,root);nextroot=roots[n] if n<len(roots) else 1<<32
    cells=[c for c in t['cells'] if int(c['cell'],16)<nextroot]
    tablemap[t['address']]=cells
    for site in t['native_stores']:
        src=owner(int(site,16))
        if not src:continue
        for cell in cells:
            if cell['target'] in byentry:
                graph[src].append(dict(target=cell['target'],kind='assigned-code-table-method-availability',assignment=site,
                    table=t['address'],slot=f"0x{int(cell['cell'],16)-root:x}"))

associations=collections.defaultdict(list);scene_rows=[]
stop={'004124b0','0044b3c0','0044bdb0'}
for scene in sem['scene_owner_event_dispatch']:
    root=scene['primary_vtable'][2:];ctor=scene['constructor'][2:]
    seeds=[(ctor,[dict(kind='scene-constructor',target=ctor)])]
    for cell in tablemap[root]:
        seeds.append((cell['target'],[dict(kind='scene-primary-vtable',table=root,slot=f"0x{int(cell['cell'],16)-int(root,16):x}",target=cell['target'])]))
    paths={};q=collections.deque(seeds)
    while q:
        addr,path=q.popleft()
        if addr in paths:continue
        paths[addr]=path
        if addr in stop or not ('00401000'<=addr<'00446000'):continue
        for edge in graph[addr]:
            if edge['target'] not in paths:q.append((edge['target'],path+[dict(source=addr,**edge)]))
    found=[]
    for c in calls:
        if c['caller'] in paths:
            record=dict(scene=scene['command_name'],path=paths[c['caller']],status='potential-original-code-path',
                limitation='Direct calls preserve instruction sites; code-table edges mean a method becomes available on an object, not that it executes. Local conditions and callbacks still decide dispatch. Shared base tables can overapproximate derived virtual availability.')
            associations[c['id']].append(record);found.append(c['id'])
    scene_rows.append(dict(scene=scene['command_name'],constructor=ctor,vtable=root,primary_method_slots=len(tablemap[root]),cue_call_ids=found))

ctx=O/'expanded-source-context';tokens=collections.defaultdict(list)
if (ctx/'call-tokens.tsv').exists():
    for row in csv.DictReader((ctx/'call-tokens.tsv').open(),delimiter='\t'):tokens[(row['caller'],row['site'])].append(row)

def call_expression(text,at):
    start=text.index('(',at);depth=1;i=start+1
    while depth and i<len(text):
        if text[i]=='(':depth+=1
        elif text[i]==')':depth-=1
        i+=1
    return text[at:i]
def arguments(expression):
    s=expression[expression.index('(')+1:-1];out=[];depth=0;start=0
    for i,ch in enumerate(s):
        if ch in '([':depth+=1
        elif ch in ')]':depth-=1
        elif ch==',' and not depth:out.append(s[start:i].strip());start=i+1
    out.append(s[start:].strip());return out
def enclosing_controls(text,at):
    # Keep lexical controls as source evidence, not a simplified reachability
    # assertion: native/C gotos may enter a labelled block by another path.
    stack=[];last=0
    pattern=r'/\*.*?\*/|"(?:\\.|[^"\\])*"|\{|\}|;|\bcase\s+[^:]+:|\bdefault\s*:'
    for m in re.finditer(pattern,text[:at],re.S):
        token=m.group()
        if token.startswith(('/*','"')):continue
        if token=='{':
            header=' '.join(text[last:m.start()].split())
            stack.append(dict(header=header[-1500:],case_labels=[]));last=m.end()
        elif token=='}':
            if stack:stack.pop()
            last=m.end()
        elif token==';':last=m.end()
        else:
            for s in reversed(stack):
                if 'switch' in s['header']:
                    s['case_labels']=[token];break
            last=m.end()
    return stack
source_cache={}
out=[]
for c in calls:
    contexts=[]
    for token in tokens[(c['caller'],c['call_site'])]:
        p=ctx/token['file'];text=source_cache.setdefault(str(p),p.read_text());line=int(token['line']);ls=text.splitlines()
        expression=' '.join(call_expression(text,int(token['character'])).split())
        args=arguments(expression)
        keys=['receiver','name','channel','queue','preempt','play_count','pin','volume','pan','start_position_ms','streaming'] if c['kind']=='sound-dispatch' else ['receiver','name','delay_ms'] if c['kind']=='voice-delay' else ['receiver','name']
        assert len(args)==len(keys),(c['id'],args)
        contexts.append(dict(path=str(p.relative_to(ROOT)),sha256=hashlib.sha256(text.encode()).hexdigest(),line=line,
            expression=expression,argument_expressions=dict(zip(keys,args)),
            lexical_control_context=enclosing_controls(text,int(token['character'])),
            preceding_lines=ls[max(0,line-18):line-1],following_lines=ls[line:line+8],
            mapping='Ghidra ClangFuncNameToken PcodeOp sequence address equals original native call site; not C textual ordering.'))
    out.append(dict(id=c['id'],caller=c['caller'],call_site=c['call_site'],kind=c['kind'],names=c['expanded_names'],
        dynamic_resolution=c['dynamic_resolution'],scene_code_paths=associations[c['id']],native_source_context=contexts,
        condition_status='Exact native site and reconstructed function/source condition retained. Potential scene-code paths are not observed event reachability.',
        playback_status='not-observed',port_mapping=None))
result=dict(source_sha256=data['source_sha256'],scope='Original static scene/object association evidence only.',scenes=scene_rows,calls=out,
    summary=dict(calls=len(out),scene_types=len(scene_rows),calls_with_potential_scene_paths=sum(bool(c['scene_code_paths']) for c in out),
        calls_with_exact_C_context=sum(bool(c['native_source_context']) for c in out),unmapped_C_context=[c['id'] for c in out if not c['native_source_context']]))
(O/'expanded-scene-associations.json').write_text(json.dumps(result,indent=2,ensure_ascii=False)+'\n')
print(json.dumps(result['summary']))
