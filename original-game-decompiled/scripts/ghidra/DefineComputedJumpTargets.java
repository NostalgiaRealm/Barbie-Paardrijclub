// Persist evidence-backed executable destinations for computed jumps.
// Args: TSV(owner,site,targets comma-separated,evidence), audit TSV.
// @category Barbie.Decompile
import ghidra.app.script.GhidraScript;
import ghidra.program.model.address.*;
import ghidra.program.model.listing.*;
import ghidra.program.model.pcode.JumpTable;
import ghidra.program.model.symbol.*;
import java.nio.file.*;
import java.util.*;
public class DefineComputedJumpTargets extends GhidraScript {
 public void run() throws Exception {
  List<String> audit=new ArrayList<>();audit.add("owner\tsite\ttargets\tevidence");
  for(String line:Files.readAllLines(Paths.get(getScriptArgs()[0]))) {
   if(line.isBlank()||line.startsWith("owner\t"))continue;
   String[] c=line.split("\t",4);if(c.length!=4||c[3].isBlank())throw new IllegalArgumentException(line);
   Address entry=toAddr(Long.parseUnsignedLong(c[0],16)),site=toAddr(Long.parseUnsignedLong(c[1],16));
   Function f=currentProgram.getFunctionManager().getFunctionAt(entry);
   Instruction ins=currentProgram.getListing().getInstructionAt(site);
   if(ins!=null&&ins.getMnemonicString().equals("JMP"))ins.setFlowOverride(FlowOverride.NONE);
   if(f==null||ins==null||!f.getBody().contains(site)||!ins.getFlowType().isComputed()||!ins.getFlowType().isJump())throw new IllegalStateException("Not an owned computed jump: "+line);
   ArrayList<Address> dests=new ArrayList<>();
   for(String s:c[2].split(",")) {
    Address a=toAddr(Long.parseUnsignedLong(s,16));
    if(!f.getBody().contains(a)||currentProgram.getListing().getInstructionAt(a)==null)throw new IllegalStateException("Target is not an instruction of owner: "+s);
    dests.add(a);
    currentProgram.getReferenceManager().addMemoryReference(site,a,RefType.COMPUTED_JUMP,SourceType.USER_DEFINED,0);
   }
   new JumpTable(site,dests,true,0).writeOverride(f);
   ins.setComment(CodeUnit.PRE_COMMENT,"Exact executable destinations recovered from original dispatch cells / continuation assignments: "+c[3]);
   audit.add(line);
  }
  Files.write(Paths.get(getScriptArgs()[1]),audit);
 }
}
