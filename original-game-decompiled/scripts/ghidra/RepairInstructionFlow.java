// Fix independently proven instruction misalignment, then follow native control flow.
// Args ranges.tsv (start,end inclusive,owner/new,evidence), audit.tsv. No input bytes changed.
// @category Barbie.Decompile
import ghidra.app.script.GhidraScript;
import ghidra.app.cmd.disassemble.DisassembleCommand;
import ghidra.app.cmd.function.CreateFunctionCmd;
import ghidra.program.model.address.*;
import ghidra.program.model.listing.*;
import java.nio.file.*;
import java.util.*;
public class RepairInstructionFlow extends GhidraScript {
 public void run() throws Exception {
  List<String> audit=new ArrayList<>();audit.add("start\tend\towner\tremoved_false_entries\tevidence");FunctionManager fm=currentProgram.getFunctionManager();
  for(String l:Files.readAllLines(Paths.get(getScriptArgs()[0]))) {
   if(l.isBlank()||l.startsWith("start\t"))continue;String[] c=l.split("\t",4);if(c.length!=4||c[3].isBlank())throw new IllegalArgumentException(l);
   Address start=toAddr(Long.parseUnsignedLong(c[0],16)),end=toAddr(Long.parseUnsignedLong(c[1],16));AddressSet range=new AddressSet(start,end);Function owner=c[2].equals("new")?null:fm.getFunctionAt(toAddr(Long.parseUnsignedLong(c[2],16)));if(!c[2].equals("new")&&owner==null)throw new IllegalStateException("owner missing "+l);
   List<Function> bad=new ArrayList<>();FunctionIterator fs=fm.getFunctions(range,true);while(fs.hasNext()){Function f=fs.next();if(f!=owner)bad.add(f);}List<String> removed=new ArrayList<>();for(Function f:bad){removed.add(f.getEntryPoint().toString());fm.removeFunction(f.getEntryPoint());}
   currentProgram.getListing().clearCodeUnits(start,end,false);DisassembleCommand dc=new DisassembleCommand(start,null,true);dc.applyTo(currentProgram,monitor);
   if(owner==null)owner=createFunction(start,"recovered_verified_entry_"+start);if(owner==null)throw new IllegalStateException("no recovered owner "+l);
   CreateFunctionCmd.fixupFunctionBody(currentProgram,owner,monitor);owner.setComment("Original instruction-boundary correction with independent raw-byte evidence: "+c[3]);audit.add(c[0]+"\t"+c[1]+"\t"+owner.getEntryPoint()+"\t"+String.join(",",removed)+"\t"+c[3]);
  }Files.write(Paths.get(getScriptArgs()[1]),audit);
 }
}
