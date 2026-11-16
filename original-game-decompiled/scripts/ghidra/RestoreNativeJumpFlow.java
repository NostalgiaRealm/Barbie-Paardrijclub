// Remove stale inferred tail-call overrides at independently proven native JMP sites.
// TSV owner,site,bytes,evidence. Does not change instructions or function ownership.
// @category Barbie.Decompile
import ghidra.app.script.GhidraScript;
import ghidra.program.model.listing.*;
import ghidra.program.model.address.*;
import java.nio.file.*;
import java.util.*;
public class RestoreNativeJumpFlow extends GhidraScript {
 public void run() throws Exception {
  List<String> audit=new ArrayList<>();audit.add("owner\tsite\tprior_override\tevidence");
  for(String l:Files.readAllLines(Paths.get(getScriptArgs()[0]))) {
   if(l.isBlank()||l.startsWith("owner\t"))continue;String[] c=l.split("\t",4);
   Address a=toAddr(Long.parseUnsignedLong(c[1],16));Instruction i=getInstructionAt(a);Function f=getFunctionAt(toAddr(Long.parseUnsignedLong(c[0],16)));
   if(c.length!=4||c[3].isBlank()||i==null||f==null||!f.getBody().contains(a)||!i.getMnemonicString().equals("JMP"))throw new IllegalStateException(l);
   String bytes=HexFormat.of().formatHex(i.getBytes());if(!bytes.equals(c[2]))throw new IllegalStateException("byte mismatch "+l);
   String previous=i.getFlowOverride().toString();i.setFlowOverride(FlowOverride.NONE);audit.add(c[0]+"\t"+c[1]+"\t"+previous+"\t"+c[3]);
  }Files.write(Paths.get(getScriptArgs()[1]),audit);
 }
}
