// Retain mapped images, function provenance, and unresolved bookmark evidence.
// @category Barbie.Analysis
import ghidra.app.script.GhidraScript;
import ghidra.program.model.address.*;
import ghidra.program.model.listing.*;
import ghidra.program.model.mem.*;
import com.google.gson.*;
import java.nio.file.*;
import java.util.*;
public class legacy_native_audit extends GhidraScript {
 @Override public void run() throws Exception {
  Path out=Paths.get(getScriptArgs()[0]);JsonObject root=new JsonObject();JsonArray sections=new JsonArray(),functions=new JsonArray(),errors=new JsonArray();
  for(MemoryBlock b:currentProgram.getMemory().getBlocks()){
   JsonObject s=new JsonObject();s.addProperty("name",b.getName());s.addProperty("start",b.getStart().toString());s.addProperty("end",b.getEnd().toString());s.addProperty("size",b.getSize());s.addProperty("initialized",b.isInitialized());s.addProperty("executable",b.isExecute());s.addProperty("synthetic_external",b.getName().equals("EXTERNAL"));
   if(b.isInitialized()){byte[] bytes=new byte[(int)b.getSize()];currentProgram.getMemory().getBytes(b.getStart(),bytes);String filename="mapped-"+b.getName().replaceAll("[^a-zA-Z0-9_-]","_")+".bin";Files.write(out.resolve(filename),bytes);s.addProperty("file",filename);}
   sections.add(s);
  }
  for(Function f:currentProgram.getFunctionManager().getFunctions(true)){
   MemoryBlock b=currentProgram.getMemory().getBlock(f.getEntryPoint());JsonObject x=new JsonObject();x.addProperty("address",f.getEntryPoint().toString());x.addProperty("name",f.getName());x.addProperty("block",b==null?null:b.getName());x.addProperty("synthetic_external",f.isExternal()||b==null||b.getName().equals("EXTERNAL"));x.addProperty("body_bytes",f.getBody().getNumAddresses());functions.add(x);
  }
  Iterator<Bookmark> it=currentProgram.getBookmarkManager().getBookmarksIterator("Error");
  while(it.hasNext()){Bookmark b=it.next();JsonObject x=new JsonObject();x.addProperty("address",b.getAddress().toString());x.addProperty("category",b.getCategory());x.addProperty("comment",b.getComment());Instruction i=getInstructionAt(b.getAddress());x.addProperty("current_instruction",i==null?null:i.toString());errors.add(x);}
  root.add("sections",sections);root.add("functions",functions);root.add("error_bookmarks",errors);
  Files.writeString(out.resolve("mapped-audit.json"),new GsonBuilder().setPrettyPrinting().create().toJson(root)+"\n");
 }
}
