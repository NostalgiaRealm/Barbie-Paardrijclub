// Supplement canonical pseudocode without discarding native unreachable blocks.
// Args function-entry list (one hex address per line), output directory.
// Read-only analysis: no program changes.
// @category Barbie.Decompile
import ghidra.app.script.GhidraScript;
import ghidra.app.decompiler.*;
import ghidra.program.model.listing.*;
import java.nio.file.*;
import java.util.*;
public class ExportUnsimplifiedWarnings extends GhidraScript {
 public void run() throws Exception {
  Path out=Paths.get(getScriptArgs()[1]);Files.createDirectories(out);List<String> audit=new ArrayList<>();audit.add("entry\tstatus\tfile\tmessage");
  DecompInterface d=new DecompInterface();DecompileOptions o=new DecompileOptions();o.grabFromProgram(currentProgram);o.setEliminateUnreachable(false);d.setOptions(o);d.toggleCCode(true);d.toggleSyntaxTree(true);d.setSimplificationStyle("decompile");
  if(!d.openProgram(currentProgram))throw new IllegalStateException(d.getLastMessage());
  for(String entry:Files.readAllLines(Paths.get(getScriptArgs()[0]))) {
   if(entry.isBlank())continue;Function f=getFunctionAt(toAddr(Long.parseUnsignedLong(entry,16)));if(f==null)throw new IllegalStateException(entry);
   DecompileResults x=d.decompileFunction(f,90,monitor);String file=entry+".c",msg=x.getErrorMessage().replace('\t',' ').replace('\n',' ');
   if(!x.decompileCompleted()||x.getDecompiledFunction()==null)throw new IllegalStateException(entry+" "+msg);
   String header="/* Supplemental reconstructed pseudocode for "+f.getName()+" at "+entry+".\n * Unreachable-block elimination is disabled; original assembly is authoritative.\n * Native function body: "+f.getBody()+"\n */\n";
   Files.writeString(out.resolve(file),header+x.getDecompiledFunction().getC());audit.add(entry+"\tdecompiled\t"+file+"\t"+msg);
  }
  d.dispose();Files.write(out.resolve("index.tsv"),audit);
 }
}
