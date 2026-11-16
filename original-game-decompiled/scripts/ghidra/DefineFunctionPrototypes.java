// Exact native function ABI signatures. TSV address,convention,result,args,evidence.
// @category Barbie.Decompile
import ghidra.app.script.GhidraScript;
import ghidra.app.cmd.function.ApplyFunctionSignatureCmd;
import ghidra.program.model.address.*;
import ghidra.program.model.listing.*;
import ghidra.program.model.data.*;
import ghidra.program.model.symbol.SourceType;
import java.nio.file.*;
import java.util.*;
public class DefineFunctionPrototypes extends GhidraScript {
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
  List<String> audit=new ArrayList<>();audit.add("address\tconvention\tresult\targs\tevidence");
  for(String line:Files.readAllLines(Paths.get(getScriptArgs()[0]))) {
   if(line.isBlank()||line.startsWith("address\t"))continue;String[] c=line.split("\t",5);
   Address address=toAddr(Long.parseUnsignedLong(c[0],16));Function f=getFunctionAt(address);
   if(c.length!=5||c[4].isBlank()||f==null)throw new IllegalStateException(line);
   FunctionDefinitionDataType sig=new FunctionDefinitionDataType(f.getName(),currentProgram.getDataTypeManager());sig.setCallingConvention(c[1]);sig.setReturnType(type(c[2]));
   String[] names=c[3].equals("-")?new String[0]:c[3].split(",");ParameterDefinition[] args=new ParameterDefinition[names.length];
   for(int i=0;i<names.length;i++)args[i]=new ParameterDefinitionImpl("arg"+i,type(names[i]),null);
   sig.setArguments(args);ApplyFunctionSignatureCmd cmd=new ApplyFunctionSignatureCmd(address,sig,SourceType.USER_DEFINED);
   if(!cmd.applyTo(currentProgram,monitor))throw new IllegalStateException(cmd.getStatusMsg());
   f.setComment("Native ABI from original argument pushes/RET and documented output references: "+c[4]);audit.add(line);
  }Files.write(Paths.get(getScriptArgs()[1]),audit);
 }
}
