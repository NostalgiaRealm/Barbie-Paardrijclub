// Restore a verified single function split by analysis into case/padding fragments.
// Args ranges.tsv (start,end inclusive,owner,evidence), audit.tsv. Existing instruction/data definitions retained.
// @category Barbie.Decompile
import ghidra.app.script.GhidraScript;
import ghidra.program.model.address.*;
import ghidra.program.model.listing.*;
import ghidra.program.model.symbol.*;
import java.nio.file.*;
import java.util.*;
public class JoinKnownFragments extends GhidraScript {
 public void run() throws Exception {
  List<String> audit=new ArrayList<>();audit.add("start\tend\towner\tjoined_entries\tevidence");FunctionManager fm=currentProgram.getFunctionManager();
  for(String l:Files.readAllLines(Paths.get(getScriptArgs()[0]))) {
   if(l.isBlank()||l.startsWith("start\t"))continue;String[] c=l.split("\t",4);if(c.length!=4||c[3].isBlank())throw new IllegalArgumentException(l);
   Address start=toAddr(Long.parseUnsignedLong(c[0],16)),end=toAddr(Long.parseUnsignedLong(c[1],16)),entry=toAddr(Long.parseUnsignedLong(c[2],16));AddressSet range=new AddressSet(start,end);Function owner=fm.getFunctionAt(entry);if(owner==null)throw new IllegalStateException("missing owner");
   List<Function> others=new ArrayList<>();FunctionIterator fs=fm.getFunctions(range,true);while(fs.hasNext()){Function f=fs.next();if(!f.getEntryPoint().equals(entry))others.add(f);}
   for(Function f:others){ReferenceIterator refs=currentProgram.getReferenceManager().getReferencesTo(f.getEntryPoint());while(refs.hasNext()){Reference ref=refs.next();if(ref.getReferenceType().isCall()&&!range.contains(ref.getFromAddress()))throw new IllegalStateException("external call to interior entry: "+f.getEntryPoint());}}
   List<String> removed=new ArrayList<>();for(Function f:others){removed.add(f.getEntryPoint().toString());fm.removeFunction(f.getEntryPoint());}
   AddressSet body=new AddressSet(owner.getBody());InstructionIterator ii=currentProgram.getListing().getInstructions(range,true);while(ii.hasNext()){Instruction i=ii.next();body.add(i.getMinAddress(),i.getMaxAddress());}owner.setBody(body);owner.setComment("Restored original bounded function from analysis fragments. Evidence: "+c[3]);audit.add(c[0]+"\t"+c[1]+"\t"+c[2]+"\t"+String.join(",",removed)+"\t"+c[3]);
  }Files.write(Paths.get(getScriptArgs()[1]),audit);
 }
}
