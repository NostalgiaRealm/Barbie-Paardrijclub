#!/usr/bin/env python3
"""Disassemble HC v5 scripts against the supplied game's native dispatch tables.

No port/runtime implementation. An unnamed opcode retains its native handler
address instead of guessing an operation from strings or another game's VM.
"""
from pathlib import Path
import argparse,collections,json,re,struct
ROOT=Path(__file__).resolve().parents[2];BASE=ROOT/'original-game-decompiled/authored-content'
ap=argparse.ArgumentParser();ap.add_argument('--residuals',action='store_true');args=ap.parse_args()
scriptroot=BASE/('residual-scripts' if args.residuals else 'archives');prefix='hc-residual-script' if args.residuals else 'hc-script'
binary=(ROOT/'original-game-decompiled/original/disc/brc.exe').read_bytes()
# VA to file-offset mapping checked in this exact PE: .text raw/RVA both 0x1000.
# Each table range and its lower bound is read from native cmp/lea/jmp dispatch.
tables=[(1,11,0x459f14,0x459cf0),(13,21,0x45a514,0x459f40),(36,5,0x45a850,0x45a570),(43,15,0x45aef4,0x45a870),(60,10,0x45b534,0x45b200),(72,10,0x45b1d8,0x45af30),(84,18,0x45ba64,0x45b560)]
handlers={}
labels={1:'PUSH_FLOAT32',2:'PUSH_INT16',3:'PUSH_SYMBOL_INDEX',4:'LOAD_SYMBOL_FLOAT',5:'POP_FLOAT',6:'NO_OPERATION_6',7:'NO_OPERATION_7',8:'JUMP_IF_ZERO_FROM_STACK',9:'JUMP_FROM_STACK',10:'POP_FLOAT_10',11:'POP_INT16',13:'ASSIGN_SYMBOL_FLOAT',14:'ADD_FLOAT',15:'SUBTRACT_FLOAT'}
labels.update({16:'MULTIPLY_FLOAT',17:'DIVIDE_FLOAT',18:'INTEGER_REMAINDER',19:'NEGATE_FLOAT',20:'NATIVE_MATH_007de960',21:'RANDOM_INTEGER_1_TO_N',22:'SINE',23:'COSINE',24:'SQRT',25:'EQUAL',26:'NOT_EQUAL',27:'LOGICAL_OR',28:'LOGICAL_AND',29:'LOGICAL_NOT',30:'GREATER_THAN',31:'GREATER_OR_EQUAL',32:'LESS_THAN',33:'LESS_OR_EQUAL',36:'ASSIGN_STRING',37:'CONCATENATE_STRINGS',38:'FORMAT_NUMBER',39:'COMPARE_STRINGS',40:'COMPARE_STRINGS_IGNORE_CASE',43:'START_ANIMATION_SEQUENCE',44:'START_ANIMATION_AT_POSITION',49:'WAIT_FOR_ANIMATION',50:'HIDE_ANIMATION',51:'REMOVE_ANIMATION',56:'ANIMATION_TRANSFORM_VTABLE_08',62:'PLAY_SOUND',63:'WAIT_FOR_SOUND',87:'WAIT_FOR_SCRIPT',93:'SEND_EVENT_TO_OWNER',95:'DELAY_MILLISECONDS',96:'APPLICATION_COMMAND_AND_YIELD'})
for first,count,table,function in tables:
 for i in range(count):
  op=first+i;handler=struct.unpack_from('<I',binary,table-0x400000+i*4)[0]
  handlers[op]={'opcode':op,'label':labels.get(op,f'NATIVE_OP_{op}'),'handler_address':hex(handler),'dispatch_function':hex(function),'table_address':hex(table),'operand_bytes':{1:4,2:2,3:2,4:2}.get(op,0),'semantics_status':'named-from-native-instructions' if op in labels else 'native-handler-linked; semantic-name-pending'}
counts=collections.Counter();scripts=[];errors=[]
for p in sorted(scriptroot.glob('*/scripts/*.json')):
 if not re.fullmatch(r'[0-9a-f]{8}',p.stem):continue
 d=json.loads(p.read_text());b=(ROOT/d['member']['extracted_path']).read_bytes();q=8;out=[];lookup={s['index']:s for s in d['symbols']}
 while q<d['symbol_table_offset']:
  op=struct.unpack_from('<H',b,q)[0];ins={'offset':q,'opcode':op};counts[op]+=1
  if op not in handlers:errors.append({'script':str(p),'offset':q,'unknown_opcode':op});break
  h=handlers[op];ins.update(h);q+=2
  if op==1:ins['float32']=struct.unpack_from('<f',b,q)[0]
  if op in (2,3,4):ins['int16']=struct.unpack_from('<h',b,q)[0]
  if op in (3,4):
   ins['symbol']=lookup.get(ins['int16'])
   if op==3 and ins['int16']==-1:ins['symbol']={'index':-1,'type':'null-sentinel','name':'NULL (optional callback; native 0x45abb8)'}
   if ins['symbol'] is None:errors.append({'script':str(p),'offset':q-2,'unknown_symbol':ins['int16']})
  q+=h['operand_bytes'];ins['raw_hex']=b[ins['offset']:q].hex();out.append(ins)
 if q!=d['symbol_table_offset']:errors.append({'script':str(p),'instruction_end':q,'symbol_table_offset':d['symbol_table_offset']})
 d['instructions']=out;d.pop('code_words',None);d['status']='all-opcode-boundaries-and-native-handlers-recovered; see native handlers for exact behavior'
 p.write_text(json.dumps(d,ensure_ascii=False,indent=2)+'\n')
 lines=[f'HC script v{d["version"]}: {d["member"]["name"]!r}',f'Source: {d["member"]["archive"]} SCR / {d["member"]["id"]}, offset {d["member"]["offset"]:#x}',f'SHA-256: {d["member"]["sha256"]}','Reconstructed bytecode disassembly. Native opcode names are analyst labels.','']
 for ins in out:
  arg=''
  if 'float32' in ins:arg=f' {ins["float32"]:g}'
  elif ins.get('symbol') is not None:arg=f' {ins["int16"]} ({ins["symbol"]["name"]!r}, type {ins["symbol"]["type"]})'
  elif 'int16' in ins:arg=f' {ins["int16"]}'
  lines.append(f'{ins["offset"]:04x}: {ins["label"]}{arg} ; handler {ins["handler_address"]} in {ins["dispatch_function"]}')
 lines+=['','SYMBOL TABLE']+[f'{s["index"]:3}: type={s["type"]} name={s["name"]!r}' for s in sorted(d['symbols'],key=lambda s:s['index'])]
 lines+=['',f'Bytes after parsed symbol table: {d["trailing_bytes"]}; preserved in JSON/raw member, not executed as part of declared bytecode.']
 p.with_suffix('.txt').write_text('\n'.join(lines)+'\n')
 scripts.append({'archive':d['member']['archive'],'id':d['member']['id'],'name':d['member']['name'],'instructions':len(out),'parsed_bytes':d['parsed_bytes'],'trailing_bytes':d['trailing_bytes'],'path':str(p.relative_to(ROOT))})
summary={'script_count':len(scripts),'instruction_count':sum(counts.values()),'opcode_counts':dict(sorted(counts.items())),'validation_errors':errors,'unnamed_reachable_opcodes':[op for op in sorted(counts) if op not in labels]}
(BASE/(prefix+'-opcodes.json')).write_text(json.dumps({'summary':summary,'handlers':list(handlers.values()),'scripts':scripts},indent=2)+'\n');print(json.dumps(summary,indent=2))
