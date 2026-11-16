// Evidence-backed indirect call prototypes. Args TSV(owner,site,convention,result,args,evidence), audit.
// Supported scalar type tokens: void,u32,u16,u8,p32,p16,p8.
// @category Barbie.Decompile
import ghidra.app.script.GhidraScript;
import ghidra.program.model.address.*;
import ghidra.program.model.listing.*;
import ghidra.program.model.data.*;
import ghidra.program.model.pcode.HighFunctionDBUtil;
import java.nio.file.*;
import java.util.*;
public class DefineCallPrototypes extends GhidraScript {
 DataType type(String name) {
  switch(name) {
   case "void":return VoidDataType.dataType;
   case "u32":return UnsignedIntegerDataType.dataType;
   case "u16":return UnsignedShortDataType.dataType;
   case "u8":return UnsignedCharDataType.dataType;
   case "p32":return new PointerDataType(UnsignedIntegerDataType.dataType,4);
   case "p16":return new PointerDataType(UnsignedShortDataType.dataType,4);
   case "p8":return new PointerDataType(UnsignedCharDataType.dataType,4);
   default:throw new IllegalArgumentException(name);
  }
 }
 public void run() throws Exception {
  List<String> audit=new ArrayList<>();audit.add("owner\tsite\tconvention\tresult\targs\tevidence");
  for(String line:Files.readAllLines(Paths.get(getScriptArgs()[0]))) {
   if(line.isBlank()||line.startsWith("owner\t"))continue;String[] c=line.split("\t",6);
   Address entry=toAddr(Long.parseUnsignedLong(c[0],16)),site=toAddr(Long.parseUnsignedLong(c[1],16));Function f=getFunctionAt(entry);Instruction ins=getInstructionAt(site);
   if(c.length!=6||c[5].isBlank()||f==null||ins==null||!f.getBody().contains(site)||!ins.getFlowType().isCall())throw new IllegalStateException(line);
   FunctionDefinitionDataType sig=new FunctionDefinitionDataType("verified_call_"+site,currentProgram.getDataTypeManager());sig.setCallingConvention(c[2]);sig.setReturnType(type(c[3]));
   String[] names=c[4].equals("-")?new String[0]:c[4].split(",");ParameterDefinition[] args=new ParameterDefinition[names.length];
   for(int i=0;i<names.length;i++)args[i]=new ParameterDefinitionImpl("arg"+i,type(names[i]),null);
   sig.setArguments(args);HighFunctionDBUtil.writeOverride(f,site,sig);ins.setComment(CodeUnit.PRE_COMMENT,"Native call prototype recovered from actual argument pushes, callee RET cleanup, and vtable: "+c[5]);audit.add(line);
  }
  Files.write(Paths.get(getScriptArgs()[1]),audit);
 }
}
