// Evidence-led reconciliation of small NE executable-segment gaps.
// @category Barbie.Analysis
import ghidra.app.script.GhidraScript;
import ghidra.app.cmd.disassemble.DisassembleCommand;
import ghidra.program.model.address.*;
import ghidra.program.model.listing.*;
import ghidra.program.model.data.*;
import com.google.gson.*;
import java.nio.file.*;
public class legacy_native_ne_annotations extends GhidraScript {
 @Override public void run() throws Exception {
  Path p=Paths.get(getScriptArgs()[0]);if(!Files.exists(p))return;
  JsonObject config=JsonParser.parseString(Files.readString(p)).getAsJsonObject();
  for(JsonElement e:config.getAsJsonArray("data")){
   JsonObject x=e.getAsJsonObject();Address a=toAddr(x.get("start").getAsString());int n=x.get("size").getAsInt();
   clearListing(a,a.add(n-1));createData(a,new ArrayDataType(ByteDataType.dataType,n,1));setPreComment(a,x.get("evidence").getAsString());
  }
  for(JsonElement e:config.getAsJsonArray("code")){
   JsonObject x=e.getAsJsonObject();Address a=toAddr(x.get("start").getAsString());
   if(x.has("remove_function"))currentProgram.getFunctionManager().removeFunction(toAddr(x.get("remove_function").getAsString()));
   if(x.has("clear_end"))clearListing(a,toAddr(x.get("clear_end").getAsString()));
   new DisassembleCommand(a,null,true).applyTo(currentProgram,monitor);
   Function f=getFunctionAt(a);if(f==null)f=createFunction(a,x.get("name").getAsString());
   setPreComment(a,x.get("evidence").getAsString());if(f!=null)f.setComment(x.get("evidence").getAsString()+". Analyst recovery name; not an authored symbol.");
  }
 }
}
