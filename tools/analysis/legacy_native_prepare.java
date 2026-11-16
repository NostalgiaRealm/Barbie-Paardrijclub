// Independently validates every loaded LE object and seeds native DDB entrypoints.
// @category Barbie.Analysis
import ghidra.app.script.GhidraScript;
import ghidra.app.cmd.disassemble.DisassembleCommand;
import ghidra.program.model.address.*;
import ghidra.program.model.listing.*;
import ghidra.program.model.mem.*;
import ghidra.program.model.symbol.*;
import ghidra.program.model.data.*;
import com.google.gson.*;
import java.nio.file.*;
import java.math.BigInteger;
import java.util.*;
import java.io.*;

public class legacy_native_prepare extends GhidraScript {
    @Override public void run() throws Exception {
        Path out=Paths.get(getScriptArgs()[0]);
        JsonObject root=JsonParser.parseString(Files.readString(out.resolve("load-image.json"))).getAsJsonObject();
        JsonObject flow=JsonParser.parseString(Files.readString(out.resolve("flow-discovery.json"))).getAsJsonObject();
        JsonArray initialErrors=new JsonArray();
        Iterator<Bookmark> initial=currentProgram.getBookmarkManager().getBookmarksIterator("Error");
        while(initial.hasNext()){
            Bookmark b=initial.next();JsonObject entry=new JsonObject();
            entry.addProperty("address",b.getAddress().toString());entry.addProperty("category",b.getCategory());entry.addProperty("comment",b.getComment());initialErrors.add(entry);
        }
        Files.writeString(out.resolve("pre-preparation-errors.json"),new GsonBuilder().setPrettyPrinting().create().toJson(initialErrors)+"\n");
        // These bookmarks describe the loader's discarded initial disassembly.
        // New errors produced by the corrected analysis remain in the final export.
        if(currentProgram.getBookmarkManager().hasBookmarks("Error"))currentProgram.getBookmarkManager().removeBookmarks("Error");
        try (PrintWriter w=new PrintWriter(Files.newBufferedWriter(out.resolve("load-image-verification.csv")))) {
            w.println("object,start,size,bytes_identical,bits,relocation_count");
            for (JsonElement item:root.getAsJsonArray("objects")) {
                JsonObject o=item.getAsJsonObject();int num=o.get("number").getAsInt(),size=o.get("size").getAsInt();
                Address start=toAddr(o.get("analysis_base").getAsLong());
                MemoryBlock block=currentProgram.getMemory().getBlock(start);
                if(block==null || block.getSize()!=size) throw new IOException("Object memory mismatch "+num);
                byte[] expected=Files.readAllBytes(out.resolve(String.format("object-%02d.analysis.bin",num))),actual=new byte[size];
                currentProgram.getMemory().getBytes(start,actual);
                Files.write(out.resolve(String.format("object-%02d.ghidra.bin",num)),actual);
                boolean match=Arrays.equals(expected,actual);
                if(!match)throw new IOException("Object relocated bytes differ "+num);
                int flags=o.get("flags").getAsInt(),bits=o.get("bits").getAsInt();
                block.setRead((flags&1)!=0);block.setWrite((flags&2)!=0);block.setExecute((flags&4)!=0);
                // A fresh LE load can already contain speculative entry disassembly.
                // Inline VxD operands must be marked before any flow is followed.
                if(block.isExecute()) clearListing(block.getStart(),block.getEnd());
                if(bits==16){
                    currentProgram.getProgramContext().setValue(currentProgram.getRegister("opsize"),start,block.getEnd(),BigInteger.ZERO);
                    currentProgram.getProgramContext().setValue(currentProgram.getRegister("addrsize"),start,block.getEnd(),BigInteger.ZERO);
                }
                int n=0; for(JsonElement f:root.getAsJsonArray("fixups")) if(f.getAsJsonObject().get("object").getAsInt()==num)n++;
                w.println(num+","+start+","+size+","+match+","+bits+","+n);
            }
        }
        ArrayList<Address> oldFunctions=new ArrayList<>();
        for(Function f:currentProgram.getFunctionManager().getFunctions(true)) oldFunctions.add(f.getEntryPoint());
        for(Address a:oldFunctions)currentProgram.getFunctionManager().removeFunction(a);
        JsonObject ddb=root.getAsJsonObject("ddb");
        Address ddbAt=toAddr(ddb.get("address").getAsLong());
        clearListing(ddbAt,ddbAt.add(79));
        createData(ddbAt,new ArrayDataType(ByteDataType.dataType,80,1));
        createLabel(ddbAt,"VxD_DDB",true);
        long services=ddb.get("services").getAsLong();int count=ddb.get("service_count").getAsInt();
        if(services>0&&count>0){
            Address table=toAddr(services);clearListing(table,table.add(count*4-1));
            createData(table,new ArrayDataType(PointerDataType.dataType,count,4));createLabel(table,"VxD_service_table",true);
        }
        Path annotations=out.resolve("le-annotations.json");
        if(Files.exists(annotations))for(JsonElement item:JsonParser.parseString(Files.readString(annotations)).getAsJsonObject().getAsJsonArray("data")){
            JsonObject x=item.getAsJsonObject();long first=x.get("start").getAsLong(),end=first+x.get("size").getAsInt();
            AddressSet pieces=new AddressSet(toAddr(first),toAddr(end-1));
            pieces.delete(ddbAt,ddbAt.add(79));if(services>0&&count>0)pieces.delete(toAddr(services),toAddr(services+count*4-1));
            for(AddressRange range:pieces){Address a=range.getMinAddress();int size=(int)range.getLength();clearListing(a,range.getMaxAddress());createData(a,new ArrayDataType(ByteDataType.dataType,size,1));}
            setPreComment(toAddr(first),x.get("evidence").getAsString());
        }
        for(JsonElement item:flow.getAsJsonArray("services")){
            JsonObject svc=item.getAsJsonObject();Address at=toAddr(svc.get("address").getAsLong());
            clearListing(at,at.add(5));
            createData(at.add(2),DWordDataType.dataType);
            setPreComment(at,String.format("VxD %s device=%04x service=%04x; four following bytes are inline operands, not x86 instructions",svc.get("is_jump").getAsBoolean()?"JMP":"CALL",svc.get("device").getAsInt(),svc.get("service").getAsInt()));
        }
        // Decode only each two-byte INT first, with flow following disabled. All
        // service-data boundaries and flow overrides then exist before traversal.
        for(JsonElement item:flow.getAsJsonArray("services")){
            JsonObject svc=item.getAsJsonObject();Address at=toAddr(svc.get("address").getAsLong());
            new DisassembleCommand(at,new AddressSet(at,at.add(1)),false).applyTo(currentProgram,monitor);
            Instruction inst=getInstructionAt(at);
            if(inst==null)throw new IOException("Cannot decode VxD service at "+at);
            if(svc.get("is_jump").getAsBoolean()) {inst.setFlowOverride(FlowOverride.RETURN);inst.setFallThrough(null);}
            else {inst.setFlowOverride(FlowOverride.CALL);inst.setFallThrough(at.add(6));}
        }
        for(JsonElement item:flow.getAsJsonArray("services")){
            JsonObject svc=item.getAsJsonObject();
            if(!svc.get("is_jump").getAsBoolean())disassemble(toAddr(svc.get("address").getAsLong()).add(6));
        }
        for(JsonElement item:flow.getAsJsonArray("discovered_roots")){
            JsonObject seed=item.getAsJsonObject();Address a=toAddr(seed.get("address").getAsLong());
            createLabel(a,seed.get("name").getAsString(),true);
            currentProgram.getSymbolTable().addExternalEntryPoint(a);
            setPreComment(a,seed.get("evidence").getAsString()+"; reconstructed synthetic analysis address");
            disassemble(a);createFunction(a,seed.get("name").getAsString());
        }
        println("Validated all LE mapped bytes and seeded DDB procedures");
    }
}
