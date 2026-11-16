// Recover exact instruction ranges independently checked against original machine code.
// Args: <ranges.tsv> <audit.tsv>. Columns: start,end,owner (function address or new),evidence.
// @category Barbie.Decompile
import ghidra.app.script.GhidraScript;
import ghidra.app.cmd.disassemble.DisassembleCommand;
import ghidra.program.model.address.*;
import ghidra.program.model.listing.*;
import java.nio.file.*;
import java.nio.charset.StandardCharsets;
import java.util.*;

public class RepairKnownCode extends GhidraScript {
    @Override public void run() throws Exception {
        String[] args = getScriptArgs();
        List<String> audit = new ArrayList<>();
        audit.add("start\tend\towner\tdecoded_bytes\tremoved_spurious_entries\tevidence");
        FunctionManager fm = currentProgram.getFunctionManager();
        for (String line : Files.readAllLines(Paths.get(args[0]), StandardCharsets.UTF_8)) {
            if (line.isBlank() || line.startsWith("start\t") || line.startsWith("#")) continue;
            String[] c = line.split("\t", 4);
            if (c.length != 4 || c[3].isBlank()) throw new IllegalArgumentException("missing evidence: " + line);
            Address start = toAddr(Long.parseUnsignedLong(c[0], 16));
            Address end = toAddr(Long.parseUnsignedLong(c[1], 16));
            AddressSet range = new AddressSet(start, end);
            Function owner = c[2].equals("new") ? null : fm.getFunctionAt(toAddr(Long.parseUnsignedLong(c[2], 16)));
            if (!c[2].equals("new") && owner == null) throw new IllegalArgumentException("owner not found: " + line);
            List<Function> removed = new ArrayList<>();
            FunctionIterator fi = fm.getFunctions(true);
            while (fi.hasNext()) {
                Function f = fi.next();
                if (f != owner && range.contains(f.getEntryPoint())) removed.add(f);
            }
            List<String> entries = new ArrayList<>();
            for (Function f : removed) { entries.add(f.getEntryPoint().toString()); fm.removeFunction(f.getEntryPoint()); }
            currentProgram.getListing().clearCodeUnits(start, end, false);
            DisassembleCommand cmd = new DisassembleCommand(start, range, true);
            cmd.applyTo(currentProgram, monitor);
            AddressSetView decoded = cmd.getDisassembledAddressSet();
            if (decoded == null || decoded.isEmpty()) throw new IllegalStateException("nothing decoded: " + line);
            if (owner == null) owner = createFunction(start, "recovered_code_" + start);
            if (owner == null) throw new IllegalStateException("no containing function: " + line);
            owner.setBody(new AddressSet(owner.getBody()).union(decoded));
            owner.setComment("Analyst-recovered code range " + start + "-" + end + "; original bytes unchanged. Evidence: " + c[3]);
            audit.add(String.join("\t", c[0], c[1], owner.getEntryPoint().toString(), Long.toString(decoded.getNumAddresses()), String.join(",", entries), c[3]));
            println("RECOVERED CODE " + start + "-" + end + " owner=" + owner.getEntryPoint());
        }
        Files.write(Paths.get(args[1]), audit, StandardCharsets.UTF_8);
    }
}
