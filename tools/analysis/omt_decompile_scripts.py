#!/usr/bin/env python3
"""Readable stack-expression reconstruction of all shipped HC v5 scripts.

Native handler/argument order is authoritative. This is analysis pseudocode,
not executable port code, and no runtime reachability is inferred.
"""
from pathlib import Path
import argparse,collections,json,re
ROOT=Path(__file__).resolve().parents[2];BASE=ROOT/'original-game-decompiled/authored-content'
ap=argparse.ArgumentParser();ap.add_argument('--residuals',action='store_true');cli=ap.parse_args()
scriptroot=BASE/('residual-scripts' if cli.residuals else 'archives');prefix='hc-residual-script' if cli.residuals else 'hc-script'
idx=json.loads((BASE/'omt-index.json').read_text());summaries=[];cues=[];events=[];errors=[];source_anomalies=[]
# Arity counted in VM pop calls, verified in original instructions where the
# native decompiler's optimized helper prototypes omitted stack arguments.
# Sound flags are queue THEN preempt: brc 0x44c3af chooses literal "queue"
# for native param3, 0x44c3b6 chooses "preempt" for param4. Both true queues.
calls={43:('start_animation_sequence',['wait','animation','sequence']),44:('start_animation_at_position',['wait','animation','sequence','x','y']),49:('wait_for_animation',['animation','sequence','parameter_2','optional_symbol']),50:('hide_animation',['animation']),51:('remove_animation',['animation']),56:('animation_transform_vtable_08',['animation','x','y','z']),62:('play_sound',['wait','sound','channel','volume','queue','preempt']),63:('wait_for_sound',['sound']),87:('wait_for_script',['script']),93:('send_event_to_owner',['event']),95:('delay_milliseconds',['milliseconds']),96:('application_command_and_yield',['name'])}
binaryops={14:'+',15:'-',16:'*',17:'/',25:'==',26:'!=',27:'or',28:'and',30:'>',31:'>=',32:'<',33:'<='}
for p in sorted(scriptroot.glob('*/scripts/*.json')):
 if not re.fullmatch(r'[0-9a-f]{8}',p.stem):continue
 d=json.loads(p.read_text());stack=[];statements=[];maxdepth=0;branches=[];anomalies=[]
 def pop():
  if not stack:raise ValueError('stack underflow')
  return stack.pop()
 def expr(text,literal=None,symbol=None):return {'text':text,'literal':literal,'symbol':symbol}
 try:
  for ins in d['instructions']:
   op=ins['opcode'];off=ins['offset'];line=None;detail=None
   if op==1:stack.append(expr(f'{ins["float32"]:g}',ins['float32']))
   elif op==2:stack.append(expr(str(ins['int16']),ins['int16']))
   elif op==3:
    sym=ins['symbol'];stack.append(expr(repr(sym['name']) if sym['type']==1 else f'symbol[{sym["index"]}:{sym["name"]!r}]',sym['name'] if sym['type']==1 else None,sym))
   elif op==4:stack.append(expr(f'var[{ins["symbol"]["name"]!r}]',symbol=ins['symbol']))
   elif op in (5,10,11):pop()
   elif op in (6,7):pass
   elif op in (8,9):
    target=pop();branches.append({'from':off,'to':target['literal']})
    if op==8:cond=pop();line=f'if not ({cond["text"]}): goto L{int(target["literal"]):04x}'
    else:line=f'goto L{int(target["literal"]):04x}'
   elif op in (13,36):
    target=pop();value=pop();name=target['symbol']['name'];line=f'{"var" if op==13 else "strvar"}[{name!r}] = {value["text"]}';stack.append(value if op==13 else target)
   elif op in binaryops:
    right=pop();left=pop();stack.append(expr(f'({left["text"]} {binaryops[op]} {right["text"]})'))
   elif op in (19,21,29):
    val=pop();label={19:'negate',21:'random_integer_1_to_n',29:'not'}[op];stack.append(expr(f'{label}({val["text"]})'))
   elif op==40:
    right=pop();left=pop();stack.append(expr(f'compare_ignore_case({left["text"]}, {right["text"]})'))
   elif op in calls:
    name,params=calls[op];values=list(reversed([pop() for _ in params]));args=dict(zip(params,values));line=name+'('+', '.join(f'{k}={v["text"]}' for k,v in args.items())+')';detail={'call':name,'arguments':args}
    if op==62:
     sound=args['sound'];literal=sound['literal'];candidates=[]
     if literal is not None:candidates=[{'archive':m['archive'],'id':m['id'],'name':m['name'],'sha256':m['sha256'],'path':m['extracted_path']} for m in idx['members'] if m['type']=='WAVE' and m['name'].lower()==literal.lower()]
     cues.append({'archive':d['member']['archive'],'script_id':d['member']['id'],'script_name':d['member']['name'],'instruction_offset':off,'absolute_archive_offset':d['member']['offset']+off,'arguments':args,'possible_assets':candidates,'native_path':['0x459cf0','0x45b200','0x456560','0x44c2a0'],'reachability':'not-established; static authored call','observed_playback':'not-tested'})
    if op in (93,96):events.append({'archive':d['member']['archive'],'script_id':d['member']['id'],'script_name':d['member']['name'],'instruction_offset':off,'opcode':op,'call':name,'arguments':args})
   else:raise ValueError(f'Unknown decompiler semantics for opcode {op}')
   if line:statements.append({'offset':off,'text':line,'handler':ins['handler_address'],'details':detail})
   maxdepth=max(maxdepth,len(stack))
  valid={i['offset'] for i in d['instructions']}|{d['symbol_table_offset']}
  invalid=[br for br in branches if br['to'] not in valid]
  if invalid:
   if d['member']['sha256'] in ('10ce39de94cd9422386e468ac1c57d1bd414b5b6101dba286598cf86b8ba96f7','6345289b31efe7a25d972e2e7641f5629f5b0879a7fcfcb4a87f93d9a14fb8b7') and invalid==[{'from':114,'to':0}]:
    anomaly={'path':str(p.relative_to(ROOT)),'source_sha256':d['member']['sha256'],'branch':invalid[0],'status':'original-bytecode-anomaly; decoded exactly, not repaired','evidence':'At member offset 0x6e opcode 2 pushes int16 zero; opcode 9 at 0x72 jumps to member offset 0 (the v5 header), not code offset 8. Native 0x459cf0 uses member-base-relative jumps. The header then supplies opcode 5 and unknown opcode 0; its default branch terminates execution. Native 0x432880 and 0x4331e0 start this script with nonzero delay; detailed runtime reachability remains unobserved.'}
    anomalies.append(anomaly);source_anomalies.append(anomaly)
   else:raise ValueError(f'Invalid branch destinations {invalid}')
  if stack:raise ValueError(f'Unconsumed stack at code end: {stack}')
 except Exception as e:errors.append({'path':str(p.relative_to(ROOT)),'offset':off,'error':str(e)})
 lines=[f'Reconstructed HC script {d["member"]["name"]!r} (analysis pseudocode)',f'Source: {d["member"]["archive"]} SCR/{d["member"]["id"]}; SHA-256 {d["member"]["sha256"]}','Types/branch targets derive from original v5 bytecode. Actions link to native handlers.','Reachability and playback are not established by this disassembly.','']
 # Keep every instruction label, because branches frequently target a push which
 # only contributes to a later reconstructed expression statement.
 byoffset={s['offset']:s for s in statements};targets={br['to'] for br in branches}
 for ins in d['instructions']:
  if ins['offset'] in targets:lines.append(f'L{ins["offset"]:04x}:')
  if ins['offset'] in byoffset:
   st=byoffset[ins['offset']];lines.append(f'  {st["text"]}  # opcode @{st["offset"]:04x}, native {st["handler"]}')
 if d['symbol_table_offset'] in targets:lines.append(f'L{d["symbol_table_offset"]:04x}:')
 lines.append('  END')
 for anomaly in anomalies:lines.extend(['','SOURCE ANOMALY (preserved): '+anomaly['evidence']])
 p.with_suffix('.hc.txt').write_text('\n'.join(lines)+'\n');p.with_suffix('.hc.json').write_text(json.dumps({'source':d['member'],'statements':statements,'branches':branches,'source_anomalies':anomalies,'max_linear_expression_stack':maxdepth,'analysis_status':'static expression reconstruction; no runtime execution'},ensure_ascii=False,indent=2)+'\n')
 summaries.append({'archive':d['member']['archive'],'id':d['member']['id'],'name':d['member']['name'],'statements':len(statements),'branches':len(branches),'path':str(p.with_suffix('.hc.txt').relative_to(ROOT))})
summary={'scripts':len(summaries),'script_audio_calls':len(cues),'owner_events_or_application_commands':len(events),'errors':errors,'source_anomalies':source_anomalies}
(BASE/(prefix+'-reconstruction.json')).write_text(json.dumps({'summary':summary,'scripts':summaries},indent=2)+'\n')
(BASE/(prefix+'-audio-cues.json')).write_text(json.dumps({'scope':'unindexed residual scripts only; not active game cues' if cli.residuals else 'all static HC v5 opcode62 calls; native owner event audio separate','cues':cues},ensure_ascii=False,indent=2)+'\n')
(BASE/(prefix+'-events.json')).write_text(json.dumps(events,ensure_ascii=False,indent=2)+'\n');print(json.dumps(summary,indent=2))
