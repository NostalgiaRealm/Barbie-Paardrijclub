#!/usr/bin/env python3
"""Validate corrected auxiliary call/return behavior against saved original native evidence."""
from pathlib import Path
import csv,hashlib,json
import pefile
from capstone import Cs,CS_ARCH_X86,CS_MODE_32
R=Path(__file__).resolve().parents[1];O=R/'inventory/auxiliary-output-abis';mods=json.loads((R/'inventory/modules.json').read_text());cs=Cs(CS_ARCH_X86,CS_MODE_32)
checks=[
 ('dpwsockx_dll__35ab9668eb50','700232f0',['&local_','0xf4'],['Removing unreachable']),
 ('dpwsockx_dll__35ab9668eb50','700233d0',['&local_','0xf4'],['Removing unreachable']),
 ('dsound_dll__1d535bcbbd64','beb013d0',['FUN_beb05c70','local_10 != 0'],['Removing unreachable']),
 ('dsound_dll__1d535bcbbd64','beb014f0',['FUN_beb05c70','local_c != 0'],['Removing unreachable']),
 ('ddraw_dll__6b01b98490cc','baaaeea0',['FUN_baaaeff0','local_c4 != 0','0x10 < local_d0','FUN_baac8b80(local_dc)'],['Removing unreachable']),
 ('dxsetup_exe__b898b864fea6','00401320',['VerQueryValueA','param_2[1]','uVar2 = 1'],['Removing unreachable']),
 ('dxsetup_exe__b898b864fea6','004013c0',['0x2c','0x16c'],['Removing unreachable']),
 ('dxsetup_exe__b898b864fea6','00401770',['0x10','0x60'],['Removing unreachable']),
 ('dplayx_dll__d31af8884552','7004ea70',['FUN_70057c00'],['Removing unreachable block (ram,0x7004ec97)']),
 ('dxtool_exe__585a37e08678','00402f80',['VerQueryValueA'],['Removing unreachable']),
 ('dpmodemx_dll__576dc305a96c','70031c20',['WaitCommEvent'],['Removing unreachable'])]
reports=[]
for mid,entry,required,forbidden in checks:
 m=next(m for m in mods if m['id']==mid);d=R/'decompiled'/mid;f=next(x for x in csv.DictReader((d/'functions.csv').open()) if x['address']==entry);c=(d/f['per_function_file']).read_text()
 assert all(s in c for s in required),(mid,entry,'required',required)
 assert not any(s in c for s in forbidden),(mid,entry,'forbidden')
 p=pefile.PE(str(R/m['primary_location']));base=p.OPTIONAL_HEADER.ImageBase;asm=[]
 for span in f['body_ranges'].split(';'):
  a,b=(int(x,16) for x in span.split('-'));asm.extend(f'{i.address:08x} {i.bytes.hex():24s} {i.mnemonic} {i.op_str}' for i in cs.disasm(p.get_data(a-base,b-a+1),a))
 fn=O/(mid+'-'+entry+'-current-original.asm');fn.write_text('\n'.join(asm)+'\n');reports.append(dict(module=mid,entry=entry,input_sha256=m['sha256'],required_C_fragments=required,forbidden_C_diagnostics=forbidden,c_sha256=hashlib.sha256(c.encode()).hexdigest(),native_assembly=str(fn.relative_to(R))))
for mid in ['00009204-unpacked_exe__0bd343e4e215','unins000_exe__1644f90662a6']:
 m=next(m for m in mods if m['id']==mid);d=R/'decompiled'/mid;p=pefile.PE(str(R/m['primary_location']));base=p.OPTIONAL_HEADER.ImageBase
 proof=p.get_data(0x402f04-base,0x2f);assert proof[0x1b]==0x5a and proof[-2:]==bytes.fromhex('ffe2')
 saved=p.get_data(0x402bac-base,0x3c);seq=list(cs.disasm(saved,0x402bac));assert any(i.mnemonic=='push' and i.op_str=='edx' for i in seq) and any(i.mnemonic=='pop' and i.op_str=='edx' for i in seq)
 calls=[x for x in csv.DictReader((d/'calls.csv').open()) if x['target']=='00402f04'];assert len(calls)==9 and all(x['flow_type']=='UNCONDITIONAL_CALL' for x in calls)
 fn=O/(mid+'-returning-original.asm');fn.write_text('\n'.join(f'{i.address:08x} {i.bytes.hex():24s} {i.mnemonic} {i.op_str}' for a,b in [(0x402f04,0x402f32),(0x402bac,0x402be7)] for i in cs.disasm(p.get_data(a-base,b-a+1),a))+'\n')
 reports.append(dict(module=mid,entry='00402f04',input_sha256=m['sha256'],native_assembly=str(fn.relative_to(R)),resumed_original_calls=calls,proof='POP EDX preserves CALL return; helper restores ESP/FS/EBP; nested 402bac preserves EDX across optional RaiseException; JMP EDX resumes original caller. All nine CALL_TERMINATOR overrides removed.'))
(O/'recovery-verification.json').write_text(json.dumps(dict(checks=reports,passed=True,note='Checks verify specified restored branches and preserve original instructions. They do not assert inferred C types are authored or globally exact.'),indent=2)+'\n');print('Verified',len(reports),'auxiliary ABI/return recovery cases')
