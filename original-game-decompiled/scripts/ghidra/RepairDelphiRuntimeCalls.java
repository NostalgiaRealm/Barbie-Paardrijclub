// Exact engine-only native call boundaries and COM ABI, with retained evidence.
// Args: evidence file path, audit TSV. Does not alter any original input bytes.
// @category Barbie.Decompile
import ghidra.app.script.GhidraScript;
import ghidra.program.model.address.*;
import ghidra.program.model.data.*;
import ghidra.program.model.listing.*;
import ghidra.program.model.pcode.HighFunctionDBUtil;
import ghidra.program.model.symbol.SourceType;
import java.nio.file.*;
import java.util.*;
public class RepairDelphiRuntimeCalls extends GhidraScript {
 private void comCall(Function owner,long address,String name,DataType... argumentTypes) throws Exception {
  Address site=toAddr(address);Instruction i=getInstructionAt(site);
  if(i==null||!i.getFlowType().isCall()||!i.getFlowType().isComputed())throw new IllegalStateException("COM site mismatch "+site);
  FunctionDefinitionDataType sig=new FunctionDefinitionDataType(name,currentProgram.getDataTypeManager());sig.setReturnType(IntegerDataType.dataType);sig.setCallingConvention("__stdcall");
  ParameterDefinition[] args=new ParameterDefinition[argumentTypes.length];for(int n=0;n<args.length;n++)args[n]=new ParameterDefinitionImpl(n==0?"this":"arg"+n,argumentTypes[n],"Original stack argument and SDK interface slot");sig.setArguments(args);HighFunctionDBUtil.writeOverride(owner,site,sig);
 }
 public void run() throws Exception {
  String evidence=getScriptArgs()[0]; if(!Files.isRegularFile(Paths.get(evidence)))throw new IllegalArgumentException("evidence missing");
  FunctionManager fm=currentProgram.getFunctionManager();
  Address call=toAddr(0x409c7c),entry=toAddr(0x409c95),end=toAddr(0x409cd9);
  if(!Arrays.equals(getBytes(call,5),new byte[]{(byte)0xe8,0x14,0,0,0}) || getByte(end)!=(byte)0xc3)throw new IllegalStateException("native digit call/return changed");
  Function caller=fm.getFunctionAt(toAddr(0x409c74));if(caller==null)throw new IllegalStateException("digit caller missing");
  AddressSet shared=new AddressSet(entry,end);caller.setBody(new AddressSet(caller.getBody()).subtract(shared));
  Function helper=fm.getFunctionAt(entry);if(helper==null)helper=fm.createFunction("DelphiEmitFormattedDigit",entry,shared,SourceType.USER_DEFINED);
  helper.setNoReturn(false);helper.setInline(false);helper.setComment("Actual CALL target with RET; shared register/frame state is visible in native assembly and the explicit returning helper. "+evidence);
  Instruction ci=getInstructionAt(call);ci.setFlowOverride(FlowOverride.NONE);ci.clearFallThroughOverride();
  // QueryInterface has HRESULT __stdcall(this, REFIID, void **out).
  Address site=toAddr(0x4573ba);Function owner=fm.getFunctionAt(toAddr(0x4572cc));Instruction qi=getInstructionAt(site);
  if(owner==null || qi==null || !qi.getFlowType().isCall() || !qi.getFlowType().isComputed())throw new IllegalStateException("QueryInterface site mismatch");
  DataType ptr=new PointerDataType(VoidDataType.dataType,4),pptr=new PointerDataType(ptr,4);
  FunctionDefinitionDataType sig=new FunctionDefinitionDataType("IUnknown_QueryInterface_native",currentProgram.getDataTypeManager());
  sig.setReturnType(IntegerDataType.dataType);sig.setCallingConvention("__stdcall");
  sig.setArguments(new ParameterDefinitionImpl("this",ptr,"original interface pointer"),new ParameterDefinitionImpl("riid",ptr,"original IID constant"),new ParameterDefinitionImpl("out_object",pptr,"original writable output pointer"));
  HighFunctionDBUtil.writeOverride(owner,site,sig);
  DataType ansi=new PointerDataType(CharDataType.dataType,4),wide=new PointerDataType(WideChar16DataType.dataType,4),integer=IntegerDataType.dataType;
  comCall(owner,0x457331,"IShellLinkA_SetPath",ptr,ansi);
  comCall(owner,0x457343,"IShellLinkA_SetArguments",ptr,ansi);
  comCall(owner,0x457358,"IShellLinkA_SetWorkingDirectory",ptr,ansi);
  comCall(owner,0x457371,"IShellLinkA_SetIconLocation",ptr,ansi,integer);
  comCall(owner,0x45737e,"IShellLinkA_SetShowCmd",ptr,integer);
  comCall(owner,0x457393,"IShellLinkA_SetDescription",ptr,ansi);
  comCall(owner,0x4573a8,"IShellLinkA_SetHotkey",ptr,UnsignedShortDataType.dataType);
  comCall(owner,0x4573e3,"IPersistFile_Save",ptr,wide,integer);
  comCall(owner,0x457416,"IPersistFile_Release",ptr);
  comCall(owner,0x45741f,"IShellLinkA_Release",ptr);
  Files.write(Paths.get(getScriptArgs()[1]),List.of("site\tchange\tevidence","00409c7c\tactual returning shared callee00409c95 separated as explicit callable boundary\t"+evidence,"004573ba\tHRESULT __stdcall QueryInterface(void*,void*,void**) call-site signature\t"+evidence));
 }
}
