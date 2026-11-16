// Correct proven returning/resuming helpers and all actual call fallthroughs.
// Args helpers.tsv (address TAB evidence), audit.tsv. Original bytes remain unchanged.
// @category Barbie.Decompile
import ghidra.app.script.GhidraScript;
import ghidra.app.cmd.function.CreateFunctionCmd;
import ghidra.program.model.listing.*;
import ghidra.program.model.symbol.*;
import java.nio.file.*;
import java.util.*;
public class RepairReturningHelpers extends GhidraScript {
 public void run() throws Exception {
  List<String> audit=new ArrayList<>();audit.add("helper\tcall\tcaller\told_flow\tevidence");FunctionManager fm=currentProgram.getFunctionManager();
  for(String l:Files.readAllLines(Paths.get(getScriptArgs()[0]))) {
   if(l.isBlank()||l.startsWith("address\t"))continue;String[] c=l.split("\t",2);if(c.length!=2||c[1].isBlank())throw new IllegalArgumentException(l);Function helper=fm.getFunctionAt(toAddr(Long.parseUnsignedLong(c[0],16)));if(helper==null)throw new IllegalStateException("missing helper");helper.setNoReturn(false);helper.setComment("Verified return/resumption semantics: "+c[1]);
   List<Reference> refs=new ArrayList<>();for(Reference rr:currentProgram.getReferenceManager().getReferencesTo(helper.getEntryPoint()))refs.add(rr);
   for(Reference ref:refs){Instruction call=getInstructionAt(ref.getFromAddress());if(call==null||!call.getFlowType().isCall())continue;Function owner=fm.getFunctionContaining(call.getAddress());String flow=call.getFlowType()+"/"+call.getFlowOverride();call.setFlowOverride(FlowOverride.NONE);call.clearFallThroughOverride();disassemble(call.getMaxAddress().next());if(owner!=null){CreateFunctionCmd.fixupFunctionBody(currentProgram,owner,monitor);InstructionIterator ii=currentProgram.getListing().getInstructions(owner.getBody(),true);while(ii.hasNext()){if(ii.next().getMnemonicString().equals("RET")){owner.setNoReturn(false);break;}}}audit.add(c[0]+"\t"+call.getAddress()+"\t"+(owner==null?"":owner.getEntryPoint())+"\t"+flow+"\t"+c[1]);}
  }Files.write(Paths.get(getScriptArgs()[1]),audit);
 }
}
