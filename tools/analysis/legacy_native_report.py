#!/usr/bin/env python3
"""Reconcile legacy module hashes, real mappings, functions and remaining uncertainty."""
import csv,hashlib,json,pathlib,re
ROOT=pathlib.Path(__file__).resolve().parents[2];DEC=ROOT/'original-game-decompiled';OUT=DEC/'legacy-native'
def sha(p):return hashlib.sha256(p.read_bytes()).hexdigest()
report={'schema':1,'status':'all inventoried NE/LE images imported and exported; uncertainty retained','modules':[],'limitations':[
 'Function recovery is a static-analysis estimate, not a proof of original function identities or a buildable source tree.',
 'Ghidra output counts include synthetic NE import thunks; mapped and synthetic counts are separated below.',
 'VxD operating-system services, port I/O, register-based return conventions and overlapping instructions are not fully modeled as ordinary C.',
 'LE addresses are deterministic analysis addresses. They are not a captured Windows 9x runtime layout.',
 'Independent LE byte verification covers object loading and applied internal fixups, not all runtime behavior.'
]}
for m in json.loads((DEC/'inventory/modules.json').read_text()):
 if m['format'] not in ('NE','LE'):continue
 p=OUT/m['id'];ex=p/'exports';s=json.loads((ex/'summary.json').read_text());a=json.loads((p/'mapped-audit.json').read_text());fns=list(csv.DictReader((ex/'functions.csv').open()));idx={f['per_function_file'] for f in fns if f['per_function_file']};removed=[]
 for old in (ex/'functions').glob('*.c'):
  if old.relative_to(ex).as_posix() not in idx:removed.append(old.name);old.unlink()
 warnings=[]
 for f in fns:
  if not f['per_function_file']:continue
  content=(ex/f['per_function_file']).read_text()
  patterns=['halt_baddata','Bad instruction','bad instruction','Unable to track','Could not recover','unimplemented','unaff_','in_CF']
  hits=[x for x in patterns if x in content]
  if hits:warnings.append({'address':f['address'],'name':f['name'],'markers':hits,'file':f['per_function_file']})
 native=[x for x in a['functions'] if not x['synthetic_external']];synthetic=[x for x in a['functions'] if x['synthetic_external']]
 src=DEC/m['primary_location'];assert sha(src)==m['sha256']; assert len(fns)==s['functions']==len(a['functions'])
 row=dict(id=m['id'],format=m['format'],original_sha256=m['sha256'],source=m['primary_location'],source_verified_unchanged=True,project=f'legacy-native/projects/{m["id"]}.gpr',exports=f'legacy-native/{m["id"]}/exports',summary=s,mapped_functions=len(native),synthetic_external_functions=len(synthetic),function_artifact_count=len(idx),semantic_warning_functions=warnings,analysis_errors=a['error_bookmarks'],unindexed_generated_functions_removed=removed)
 if m['format']=='LE':
  load=json.loads((p/'load-image.json').read_text());flow=json.loads((p/'flow-discovery.json').read_text());checks=list(csv.DictReader((p/'load-image-verification.csv').open()));assert all(x['bytes_identical']=='true' for x in checks)
  row.update(mapped_object_count=len(load['objects']),mapped_bytes=sum(o['size'] for o in load['objects']),internal_fixup_sites=len(load['fixups']),all_loaded_bytes_verified=True,flow_discovered_instructions=len(flow['instructions']),vxd_service_sites=len(flow['services']),unresolved_indirect_flows=flow['unresolved'],ddb=load['ddb'])
 report['modules'].append(row)
report['totals']={k:sum(x[k] for x in report['modules']) for k in ['mapped_functions','synthetic_external_functions','function_artifact_count']}
report['totals'].update(modules=len(report['modules']),functions=sum(x['summary']['functions'] for x in report['modules']),pseudocode=sum(x['summary']['decompiled'] for x in report['modules']),assembly_only=sum(x['summary']['assembly_only'] for x in report['modules']),ambiguous_executable_bytes=sum(x['summary']['gap_ambiguous_bytes'] for x in report['modules']),analysis_error_bookmarks=sum(x['summary']['error_bookmarks'] for x in report['modules']))
(OUT/'coverage.json').write_text(json.dumps(report,indent=2)+'\n')
lines=['| Module | Format | Mapped functions | Synthetic import thunks | C output | Ambiguous bytes | Error bookmarks |','|---|---|---:|---:|---:|---:|---:|']
for x in report['modules']:s=x['summary'];lines.append(f'| {s["program"]} | {x["format"]} | {x["mapped_functions"]} | {x["synthetic_external_functions"]} | {s["decompiled"]}/{s["functions"]} | {s["gap_ambiguous_bytes"]} | {s["error_bookmarks"]} |')
(OUT/'coverage-table.md').write_text('\n'.join(lines)+'\n')
manifest={str(p.relative_to(ROOT)):sha(p) for p in (ROOT/'tools/analysis').glob('legacy_native*') if p.is_file()}
for p in (DEC/'scripts/ghidra').glob('*.java'):manifest[str(p.relative_to(ROOT))]=sha(p)
(OUT/'analysis-tool-sha256.json').write_text(json.dumps(manifest,indent=2)+'\n')
print(json.dumps(report['totals'],indent=2))
