// Restore exact disjoint native instruction ranges to one original entry.
// Args TSV(owner,start,end inclusive,evidence), audit. All groups validate first.
// @category Barbie.Decompile
import ghidra.app.script.GhidraScript;
import ghidra.program.model.address.*;
import ghidra.program.model.listing.*;
import ghidra.program.model.symbol.*;
import java.nio.file.*;
import java.util.*;
public class RestoreFunctionGraph extends GhidraScript {
 public void run() throws Exception {
  Map<Address,AddressSet> bodies=new LinkedHashMap<>();Map<Address,String> reasons=new HashMap<>();
  for(String line:Files.readAllLines(Paths.get(getScriptArgs()[0]))) {
   if(line.isBlank()||line.startsWith("owner\t"))continue;String[] c=line.split("\t",4);
   if(c.length!=4||c[3].isBlank())throw new IllegalArgumentException(line);
   Address owner=toAddr(Long.parseUnsignedLong(c[0],16)),a=toAddr(Long.parseUnsignedLong(c[1],16)),b=toAddr(Long.parseUnsignedLong(c[2],16));
   bodies.computeIfAbsent(owner,k->new AddressSet()).add(a,b);reasons.put(owner,c[3]);
  }
  List<String> audit=new ArrayList<>();audit.add("owner\tbytes\tabsorbed_entries\tevidence");FunctionManager fm=currentProgram.getFunctionManager();
  for(Address entry:bodies.keySet()) {
   Function owner=fm.getFunctionAt(entry);if(owner==null)throw new IllegalStateException("Missing original entry "+entry);
   AddressSet body=bodies.get(entry);AddressSet decoded=new AddressSet();InstructionIterator ii=currentProgram.getListing().getInstructions(body,true);
   while(ii.hasNext()){Instruction i=ii.next();decoded.add(i.getMinAddress(),i.getMaxAddress());}
   if(!body.equals(decoded)||!body.contains(entry))throw new IllegalStateException("Graph is not exact instruction union "+entry);
   List<Function> removed=new ArrayList<>();FunctionIterator fi=fm.getFunctions(body,true);
   while(fi.hasNext()){Function f=fi.next();if(f.getEntryPoint().equals(entry))continue;
    ReferenceIterator ri=currentProgram.getReferenceManager().getReferencesTo(f.getEntryPoint());
    while(ri.hasNext()){Reference ref=ri.next();if(ref.getReferenceType().isCall()&&!body.contains(ref.getFromAddress()))throw new IllegalStateException("External call to proposed interior "+f.getEntryPoint()+" from "+ref.getFromAddress());}
    removed.add(f);
   }
   List<String> names=new ArrayList<>();for(Function f:removed){names.add(f.getEntryPoint().toString());fm.removeFunction(f.getEntryPoint());}
   // Remove overlap in a surrounding speculative fragment whose entry lies
   // outside the exact graph. The original bytes and remaining body survive.
   Iterator<Function> overlap=fm.getFunctionsOverlapping(body);
   List<Function> trims=new ArrayList<>();while(overlap.hasNext()){Function f=overlap.next();if(f!=owner)trims.add(f);}
   for(Function f:trims){AddressSet remain=new AddressSet(f.getBody());remain.delete(body);if(remain.isEmpty())throw new IllegalStateException("Unexpected empty neighboring entry "+f.getEntryPoint());f.setBody(remain);}
   owner.setBody(body);owner.setComment("Recovered original instruction graph from explicit native branches and dispatch writes. "+reasons.get(entry));
   audit.add(entry+"\t"+body.getNumAddresses()+"\t"+String.join(",",names)+"\t"+reasons.get(entry));
  }
  Files.write(Paths.get(getScriptArgs()[1]),audit);
 }
}
