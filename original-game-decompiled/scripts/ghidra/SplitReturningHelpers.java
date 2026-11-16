// Preserve actual shared returning callees that Ghidra mistook for PIC branches.
// TSV owner,start,end inclusive,name,evidence. No native bytes are changed.
// @category Barbie.Decompile
import ghidra.app.script.GhidraScript;
import ghidra.program.model.address.*;
import ghidra.program.model.listing.*;
import ghidra.program.model.symbol.SourceType;
import java.nio.file.*;
import java.util.*;
public class SplitReturningHelpers extends GhidraScript {
 public void run() throws Exception {
  List<String> audit=new ArrayList<>();audit.add("owner\tstart\tend\tname\tevidence");FunctionManager fm=currentProgram.getFunctionManager();
  for(String line:Files.readAllLines(Paths.get(getScriptArgs()[0]))) {
   if(line.isBlank()||line.startsWith("owner\t"))continue;String[] c=line.split("\t",5);if(c.length!=5||c[4].isBlank())throw new IllegalArgumentException(line);
   Address ownerAddress=toAddr(Long.parseUnsignedLong(c[0],16)),start=toAddr(Long.parseUnsignedLong(c[1],16)),end=toAddr(Long.parseUnsignedLong(c[2],16));Function owner=fm.getFunctionAt(ownerAddress);
   Instruction last=getInstructionAt(end);if(owner==null||getInstructionAt(start)==null||last==null||!last.getMnemonicString().equals("RET"))throw new IllegalStateException("verified helper boundary missing "+line);
   AddressSet range=new AddressSet(start,end);owner.setBody(new AddressSet(owner.getBody()).subtract(range));Function helper=fm.getFunctionAt(start);
   if(helper==null)helper=fm.createFunction(c[3],start,range,SourceType.USER_DEFINED);helper.setNoReturn(false);helper.setInline(false);helper.setComment("Actual native CALL target with returning shared tail. Evidence: "+c[4]);audit.add(line);
  }Files.write(Paths.get(getScriptArgs()[1]),audit);
 }
}
