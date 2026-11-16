// Correct the independently verified returning CRT helper and partial-instruction bodies.
// Args: <audit.tsv>. Applies only to the known brc.exe input; no original bytes change.
// @category Barbie.Decompile
import ghidra.app.script.GhidraScript;
import ghidra.program.model.address.*;
import ghidra.program.model.listing.*;
import ghidra.program.model.symbol.Reference;
import ghidra.app.cmd.function.CreateFunctionCmd;
import java.nio.file.*;
import java.nio.charset.StandardCharsets;
import java.util.*;

public class RepairCoverageMetadata extends GhidraScript {
    @Override public void run() throws Exception {
        if (!currentProgram.getExecutableSHA256().equals("8ee045a381892bb0d9777b55aacd5e5894ef8110fad609204d6450d70e604782"))
            throw new IllegalArgumentException("wrong input");
        List<String> audit = new ArrayList<>();
        audit.add("kind\taddress\tdetails");
        FunctionManager fm = currentProgram.getFunctionManager();
        Function helper = fm.getFunctionAt(toAddr(0x7e2865));
        if (helper == null) throw new IllegalStateException("missing helper");
        helper.setNoReturn(false);
        helper.setComment("Analysis correction: __fload_withFB returns at 007e2876 and 007e28a7; both branches load an FP value and RET. Original bytes unchanged.");
        audit.add("returning-helper\t007e2865\tRET at007e2876 and007e28a7; false noreturn removed");
        for (Reference ref : currentProgram.getReferenceManager().getReferencesTo(helper.getEntryPoint())) {
            Instruction call = currentProgram.getListing().getInstructionAt(ref.getFromAddress());
            if (call != null && call.getFlowType().isCall()) {
                String before = call.getFlowType().toString() + "/" + call.getFlowOverride();
                call.setFlowOverride(FlowOverride.NONE);
                call.clearFallThroughOverride();
                audit.add("returning-call\t" + call.getAddress() + "\t" + before + " -> " + call.getFlowType());
            }
        }
        for (long a : new long[]{0x7de982,0x7e676c,0x7e67b8,0x7e686c,0x7e68b8}) {
            Function f = fm.getFunctionAt(toAddr(a));
            if (f != null) {
                boolean fixed = CreateFunctionCmd.fixupFunctionBody(currentProgram, f, monitor);
                audit.add("flow-body\t" + f.getEntryPoint() + "\tfixup=" + fixed);
            }
        }
        FunctionIterator fi = fm.getFunctions(true);
        List<Function> fs = new ArrayList<>();
        while (fi.hasNext()) fs.add(fi.next());
        for (Function f : fs) {
            if (f.isExternal()) continue;
            AddressSet body = new AddressSet(f.getBody());
            long before = body.getNumAddresses();
            InstructionIterator ii = currentProgram.getListing().getInstructions(f.getBody(), true);
            while (ii.hasNext()) {
                Instruction i = ii.next();
                if (f.getBody().contains(i.getAddress())) body.add(i.getMinAddress(), i.getMaxAddress());
            }
            if (body.getNumAddresses() != before) {
                f.setBody(body);
                audit.add("complete-instruction\t" + f.getEntryPoint() + "\tadded=" + (body.getNumAddresses()-before));
            }
        }
        Files.write(Paths.get(getScriptArgs()[0]), audit, StandardCharsets.UTF_8);
    }
}
