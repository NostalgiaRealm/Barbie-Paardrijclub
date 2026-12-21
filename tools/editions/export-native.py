#!/usr/bin/env python3
"""Compare the non-Dutch players. Each output gets a separate analysis project.
The two DLLs and authored scripts have exact matches in the Dutch decompilation.
"""
import argparse, json, os, subprocess, hashlib
from pathlib import Path
ROOT = Path(__file__).resolve().parents[2]
DEC = ROOT/'original-game-decompiled'

def run(code, out):
    edition = DEC/'editions'/code
    source = json.loads((ROOT/'game-inputs/inventory.json').read_text())[code]
    game = edition/'original/disc'/source['name']
    digest = hashlib.sha256(game.read_bytes()).hexdigest()
    assert digest == source['modules'][0]
    scripts = DEC/'scripts/ghidra'
    project, report = out/'project',out/'export'
    project.mkdir(parents=True)
    report.mkdir()
    cmd = [os.getenv('BARBIE_GHIDRA_HEADLESS','ghidra-headless'),str(project),'analysis',
           '-import',str(game),'-scriptPath',str(scripts),'-preScript','ConfigureAnalysis.java','deep',
           '-max-cpu','2','-postScript','RecoverGaps.java',str(report),'1',
           '-postScript','ExportModule.java',str(report),'0','2']
    env = dict(os.environ,GHIDRA_HEADLESS_MAXMEM='4G',JAVA_TOOL_OPTIONS='-XX:ActiveProcessorCount=2')
    subprocess.run(cmd, check=True, env=env)
    stats = json.loads((report/'summary.json').read_text())
    if not stats['decompiled'] or not (project/'analysis.gpr').is_file():
        raise ValueError('Missing decompilation')
    (report/'INPUT.sha256').write_text(f'{digest}  {source["name"]}\n')
    print(json.dumps(stats))

if __name__ == '__main__':
    args = argparse.ArgumentParser()
    args.add_argument('code',choices=['en','fr','es'])
    args.add_argument('out', type=Path)
    opt = args.parse_args()
    run(opt.code,opt.out.resolve())
