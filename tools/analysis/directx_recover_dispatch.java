// Recover native dispatch targets justified by indirect branches and original HIGHLOW relocation records.
// Args: <evidence.json> <audit.json>. No original byte changes.
// @category Barbie.Analysis
import ghidra.app.script.GhidraScript;
import ghidra.app.cmd.disassemble.DisassembleCommand;
import ghidra.app.cmd.function.CreateFunctionCmd;
import ghidra.program.model.address.*;
import ghidra.program.model.listing.*;
import ghidra.program.model.symbol.*;
import ghidra.program.model.data.*;
import ghidra.program.model.pcode.JumpTable;
import com.google.gson.*;
import java.nio.file.*;
import java.util.*;
public class directx_recover_dispatch extends GhidraScript {
 @Override public void run() throws Exception {
  JsonObject evidence=JsonParser.parseString(Files.readString(Paths.get(getScriptArgs()[0]))).getAsJsonObject();JsonArray audit=new JsonArray();FunctionManager fm=currentProgram.getFunctionManager();Set<Function> fixBodies=new HashSet<>();
  for(JsonElement e:evidence.getAsJsonArray("tables")){
   JsonObject table=e.getAsJsonObject();Address start=toAddr(table.get("address").getAsLong());int count=table.get("count").getAsInt();Address end=start.add(count*4-1);AddressSet range=new AddressSet(start,end);ArrayList<Address> targets=new ArrayList<>();
   for(JsonElement value:table.getAsJsonArray("targets"))targets.add(toAddr(value.getAsLong()));
   for(int i=0;i<count;i++)if(Integer.toUnsignedLong(getInt(start.add(i*4)))!=targets.get(i).getOffset())throw new IllegalStateException("Original pointer bytes do not match evidence at "+start.add(i*4));
   ArrayList<Function> affected=new ArrayList<>();for(Function f:fm.getFunctions(true))if(f.getBody().intersects(range))affected.add(f);
   for(Function f:affected)if(range.contains(f.getEntryPoint()))fm.removeFunction(f.getEntryPoint());else f.setBody(new AddressSet(f.getBody()).subtract(range));
   clearListing(start,end);createData(start,new ArrayDataType(new PointerDataType(null,4),count,4));createLabel(start,"native_dispatch_table_"+start,true);setPlateComment(start,"Observed contiguous native HIGHLOW-relocated code pointers, referenced by indexed indirect branch. Evidence: "+getScriptArgs()[0]);
   boolean called=table.get("called").getAsBoolean();JsonObject change=new JsonObject();change.addProperty("table",start.toString());JsonArray decoded=new JsonArray(),created=new JsonArray();
   for(JsonElement site:table.getAsJsonArray("sites")){
    JsonObject x=site.getAsJsonObject();Address at=toAddr(x.get("address").getAsLong());Instruction i=getInstructionAt(at);if(i==null)throw new IllegalStateException("Indirect site not an existing instruction: "+at);boolean isCall=x.get("mnemonic").getAsString().equals("call");
    for(Address t:targets)if(t.getOffset()!=0)currentProgram.getReferenceManager().addMemoryReference(at,t,isCall?RefType.COMPUTED_CALL:RefType.COMPUTED_JUMP,SourceType.USER_DEFINED,0);
    Function owner=fm.getFunctionContaining(at);if(owner!=null)fixBodies.add(owner);
    if(!isCall&&!called&&owner!=null&&x.has("index_bound")&&!x.get("index_bound").isJsonNull())new JumpTable(at,targets,true,0).writeOverride(owner);
    setPreComment(at,"Native dispatch targets from observed relocated table "+start+"; "+(x.has("index_bound")&&!x.get("index_bound").isJsonNull()?"index0..6 proved by three pairwise CMP/ADC comparisons":"physical pointer extent retained; runtime index bound not inferred"));
   }
   for(Address t:new LinkedHashSet<>(targets)){
    if(t.getOffset()==0)continue;
    Instruction inside=currentProgram.getListing().getInstructionContaining(t);if(inside!=null&&!inside.getAddress().equals(t))throw new IllegalStateException("Target overlaps existing instruction at "+t);
    if(getInstructionAt(t)==null){Data d=getDataContaining(t);if(d!=null&&d.isDefined())clearListing(d.getMinAddress(),d.getMaxAddress());DisassembleCommand cmd=new DisassembleCommand(t,null,true);cmd.enableCodeAnalysis(false);cmd.applyTo(currentProgram,monitor);if(getInstructionAt(t)==null)throw new IllegalStateException("Target did not decode: "+t);decoded.add(t.toString());}
    if(called){Function f=fm.getFunctionAt(t);if(f==null){f=createFunction(t,"dispatch_target_"+t);if(f!=null){created.add(t.toString());f.setComment("Callable target from original relocated dispatch table "+start+". Analyst name; original boundary inferred from CALL table.");}}if(f!=null)fixBodies.add(f);}
   }
   change.add("newly_decoded_targets",decoded);change.add("new_callable_functions",created);audit.add(change);
  }
  for(Function f:fixBodies)CreateFunctionCmd.fixupFunctionBody(currentProgram,f,monitor);
  Files.writeString(Paths.get(getScriptArgs()[1]),new GsonBuilder().setPrettyPrinting().create().toJson(audit)+"\n");
 }
}
