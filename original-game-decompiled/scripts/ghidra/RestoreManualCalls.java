// Recover exact PUSH return-address; JMP helper idiom as analysis call flow.
// Original instruction bytes are untouched. Args site,target,return,evidence TSV; audit.
// @category Barbie.Decompile
import ghidra.app.script.GhidraScript;
import ghidra.program.model.address.*;
import ghidra.program.model.listing.*;
import java.nio.file.*;
import java.util.*;
public class RestoreManualCalls extends GhidraScript {
 public void run() throws Exception {
  List<String> audit=new ArrayList<>();audit.add("site\ttarget\treturn\tevidence");
  for(String line:Files.readAllLines(Paths.get(getScriptArgs()[0]))) {
   if(line.isBlank()||line.startsWith("site\t"))continue;String[] c=line.split("\t",4);
   Address site=toAddr(Long.parseUnsignedLong(c[0],16)),target=toAddr(Long.parseUnsignedLong(c[1],16)),ret=toAddr(Long.parseUnsignedLong(c[2],16));
   Instruction ins=getInstructionAt(site),push=getInstructionBefore(site);
   if(ins==null||push==null||!push.getMaxAddress().next().equals(site)||!push.getMnemonicString().equals("PUSH")||push.getScalar(0)==null||push.getScalar(0).getUnsignedValue()!=ret.getOffset()||!ins.getMnemonicString().equals("JMP")||ins.getAddress(0)==null||!ins.getAddress(0).equals(target)||getInstructionAt(ret)==null)throw new IllegalStateException("Not exact push-return/jump idiom "+line);
   ins.setFlowOverride(FlowOverride.CALL);ins.setFallThrough(ret);
   ins.setComment(CodeUnit.PRE_COMMENT,"Original manual call: preceding PUSH supplies return address "+ret+"; "+c[3]);audit.add(line);
  }
  Files.write(Paths.get(getScriptArgs()[1]),audit);
 }
}
