// Disassemble only independently verified entry addresses and create retained functions.
// Args: seeds.tsv (address TAB name TAB evidence), audit.tsv. No heuristic scan.
// @category Barbie.Decompile
import ghidra.app.script.GhidraScript;
import ghidra.program.model.address.*;
import ghidra.program.model.listing.*;
import java.nio.file.*;
import java.util.*;
public class AddCodeSeeds extends GhidraScript {
 public void run() throws Exception {
  List<String> audit=new ArrayList<>();audit.add("address\tname\tresult\tevidence");
  for(String l:Files.readAllLines(Paths.get(getScriptArgs()[0]))) {
   if(l.isBlank()||l.startsWith("#")||l.startsWith("address\t"))continue;
   String[] c=l.split("\t",3);if(c.length!=3||c[2].isBlank())throw new IllegalArgumentException(l);
   Address at=toAddr(Long.parseUnsignedLong(c[0],16));
   disassemble(at);Function f=getFunctionAt(at);if(f==null)f=createFunction(at,c[1]);
   if(f==null)throw new IllegalStateException("No function at verified seed "+l);
   f.setComment("Independently verified entry; input bytes unchanged. Evidence: "+c[2]);
   audit.add(c[0]+"\t"+c[1]+"\t"+f.getEntryPoint()+"\t"+c[2]);
  }
  Files.write(Paths.get(getScriptArgs()[1]),audit);
 }
}
