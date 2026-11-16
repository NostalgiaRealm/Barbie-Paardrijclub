#!/usr/bin/env python3
"""Read-only native-address to reconstructed C token/source correspondence."""
from pathlib import Path
import csv,fcntl,json,subprocess

ROOT=Path(__file__).resolve().parents[2];R=ROOT/'original-game-decompiled'
O=R/'authored-content/native-evidence';T=O/'expanded-tools';OUT=O/'expanded-source-context'
T.mkdir(exist_ok=True);OUT.mkdir(exist_ok=True)
calls=json.loads((O/'expanded-native-calls.json').read_text())['calls']
entries=OUT/'entries.txt';entries.write_text('\n'.join(sorted({r['caller'] for r in calls}))+'\n')
java=r'''// Read-only address-keyed audio call context. @category Barbie.Audio
import ghidra.app.script.GhidraScript;
import ghidra.app.decompiler.*;
import ghidra.program.model.listing.*;
import java.nio.file.*;
import java.util.*;
public class ExportAudioCueContext extends GhidraScript {
 public void run() throws Exception {
  Path out=Paths.get(getScriptArgs()[1]);Files.createDirectories(out);
  DecompInterface di=new DecompInterface();DecompileOptions opts=new DecompileOptions();
  opts.setEliminateUnreachable(false);di.setOptions(opts);di.openProgram(currentProgram);
  List<String> rows=new ArrayList<>();rows.add("caller\tsite\tline\tcharacter\ttoken\tfile");
  for(String address:Files.readAllLines(Paths.get(getScriptArgs()[0]))) {
   if(address.isBlank())continue;Function f=getFunctionAt(toAddr(Long.parseUnsignedLong(address,16)));
   if(f==null)throw new IllegalStateException(address);
   DecompileResults result=di.decompileFunction(f,120,monitor);
   if(!result.decompileCompleted())throw new IllegalStateException(address+":"+result.getErrorMessage());
   List<ClangNode> tokens=new ArrayList<>();result.getCCodeMarkup().flatten(tokens);
   StringBuilder text=new StringBuilder();int line=1;
   for(ClangNode node:tokens) {
    if(node instanceof ClangBreak) {text.append('\n');line++;text.append(" ".repeat(((ClangBreak)node).getIndent()));continue;}
    if(node instanceof ClangToken) {
     ClangToken token=(ClangToken)node;
     if(token instanceof ClangFuncNameToken && token.getPcodeOp()!=null)
      rows.add(address+"\t"+token.getMinAddress()+"\t"+line+"\t"+text.length()+"\t"+token.getText()+"\t"+address+".c");
     text.append(token.getText());
    }
   }
   Files.writeString(out.resolve(address+".c"),text.toString());
  }
  di.dispose();Files.write(out.resolve("call-tokens.tsv"),rows);
 }
}
'''
(T/'ExportAudioCueContext.java').write_text(java)
mid='brc_exe__8ee045a38189'
cmd=['systemd-run','--user','--scope','-q','-p','MemoryMax=7G','-p','MemorySwapMax=0','env','GHIDRA_HEADLESS_MAXMEM=4G','/home/rick/.local/bin/ghidra-headless',str(R/'analysis-projects'/mid),'analysis','-process','brc.exe','-readOnly','-noanalysis','-scriptPath',str(T),'-postScript','ExportAudioCueContext.java',str(entries),str(OUT)]
(OUT/'command.json').write_text(json.dumps(cmd,indent=2)+'\n')
with (R/'logs/ghidra'/f'{mid}.lock').open('a') as lock:
    fcntl.flock(lock,fcntl.LOCK_EX)
    with (OUT/'export.log').open('w') as log:subprocess.run(cmd,stdout=log,stderr=subprocess.STDOUT,check=True)
assert (OUT/'call-tokens.tsv').exists(),'Ghidra script did not complete'
tokens=list(csv.DictReader((OUT/'call-tokens.tsv').open(),delimiter='\t'))
known={(r['caller'],r['call_site']) for r in calls};exported={(r['caller'],r['site']) for r in tokens}
result=dict(requested=len(known),mapped=len(known&exported),missing=sorted(known-exported))
(OUT/'coverage.json').write_text(json.dumps(result,indent=2)+'\n');print(json.dumps(result))
