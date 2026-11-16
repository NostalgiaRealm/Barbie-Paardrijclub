#!/usr/bin/env python3
"""One-at-a-time NE/LE analysis. References and original inputs remain unchanged."""
import argparse, hashlib, json, os, pathlib, subprocess

ROOT = pathlib.Path(__file__).resolve().parents[2]
DEC = ROOT / 'original-game-decompiled'
OUT = DEC / 'legacy-native'
GHIDRA = pathlib.Path('/home/rick/Documents/dgVoodoo2_87_5_Decompiled/tools/ghidra_12.1.4_PUBLIC')
EXT = ROOT / 'tools/analysis/legacy_native_lx_loader'

def build_loader():
    classes = EXT / 'build/classes'
    classes.mkdir(parents=True, exist_ok=True)
    cp = ':'.join(map(str, GHIDRA.rglob('*.jar'))) + ':' + str(EXT/'lib/file-formats.jar')
    subprocess.run(['javac', '-cp', cp, '-d', str(classes), *map(str, (EXT/'src/main/java').rglob('*.java'))], check=True)
    subprocess.run(['jar', 'cf', str(EXT/'lib/legacy_native_lx_loader.jar'), '-C', str(classes), '.'], check=True)

def command(module, process=False, audit_only=False):
    dest = OUT/module['id']; dest.mkdir(parents=True, exist_ok=True)
    base = ['java', '-Xmx1G', '-XX:ParallelGCThreads=2', '-XX:CICompilerCount=2',
      '-Djava.awt.headless=true', '-Djava.system.class.loader=ghidra.GhidraClassLoader', '-Dghidra.external.modules='+str(EXT),
      '-Dapplication.settingsdir='+str(OUT/'settings'), '-Dapplication.cachedir='+str(OUT/'cache'),
      '-Djava.util.prefs.userRoot='+str(OUT/'java-prefs'),
      '-cp', str(GHIDRA/'Ghidra/Framework/Utility/lib/Utility.jar'),
      'ghidra.Ghidra', 'ghidra.app.util.headless.AnalyzeHeadless', str(OUT/'projects'), module['id']]
    src = DEC/module['primary_location']
    assert hashlib.sha256(src.read_bytes()).hexdigest() == module['sha256']
    if process or audit_only: base += ['-process', src.name]
    else: base += ['-import', str(src), '-overwrite']
    if module['format']=='LE' and not process:
        base += ['-loader', 'VxDLoader', '-processor', 'x86:LE:32:default', '-cspec', 'gcc']
    base += ['-scriptPath', str(DEC/'scripts/ghidra')+';'+str(ROOT/'tools/analysis')]
    if audit_only:
        base += ['-noanalysis','-postScript','legacy_native_audit.java',str(dest),'-log',str(dest/'audit-ghidra.log')]
        return base,dest
    if module['format']=='LE': base += ['-preScript','legacy_native_prepare.java',str(dest)]
    if module['format']=='NE': base += ['-postScript','legacy_native_ne_annotations.java',str(dest/'ne-gap-annotations.json')]
    recovery='legacy_native_recover_ne.java' if module['format']=='NE' else 'RecoverGaps.java'
    base += ['-postScript', recovery, str(dest/'exports'), '0',
             '-postScript', 'ExportModule.java', str(dest/'exports'), '1', '1',
             '-postScript', 'legacy_native_audit.java', str(dest),
             '-max-cpu', '1', '-analysisTimeoutPerFile', '600', '-log', str(dest/'ghidra.log')]
    return base, dest

def main():
    a=argparse.ArgumentParser(); a.add_argument('--id'); a.add_argument('--format', choices=['NE','LE']); a.add_argument('--build-loader',action='store_true'); a.add_argument('--process',action='store_true'); a.add_argument('--audit-only',action='store_true'); args=a.parse_args()
    OUT.mkdir(parents=True,exist_ok=True); (OUT/'projects').mkdir(exist_ok=True)
    if args.build_loader: build_loader()
    for m in json.loads((DEC/'inventory/modules.json').read_text()):
        if m['format'] not in ('NE','LE') or (args.id and m['id']!=args.id) or (args.format and m['format']!=args.format): continue
        cmd,dest=command(m,args.process,args.audit_only)
        (dest/('audit-command.json' if args.audit_only else 'command.json')).write_text(json.dumps(cmd,indent=2)+'\n')
        print('Analyzing',m['id'],flush=True)
        logfile=dest/('audit.log' if args.audit_only else 'analysis.log')
        with logfile.open('w') as log:
            p=subprocess.run(cmd,stdout=log,stderr=subprocess.STDOUT)
        print('Completed',m['id'],'exit',p.returncode,flush=True)
        if p.returncode: raise SystemExit(p.returncode)
        logtext=logfile.read_text()
        if 'REPORT SCRIPT ERROR' in logtext or 'REPORT: Import failed' in logtext or not (dest/'exports/summary.json').exists():
            raise RuntimeError('Analysis/import script failed; see '+str(dest/'analysis.log'))

if __name__=='__main__': main()
