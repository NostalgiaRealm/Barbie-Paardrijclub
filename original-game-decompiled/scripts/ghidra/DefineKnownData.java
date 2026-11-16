// Apply evidence-backed data classifications to an existing analysis, never input bytes.
// Args: <ranges.tsv> <audit.tsv>. Input columns: start,end,kind,label,evidence (tabs; ends inclusive).
// kind=pointer32 or bytes. Every range must be justified independently in the evidence column.
// @category Barbie.Decompile
import ghidra.app.script.GhidraScript;
import ghidra.program.model.address.*;
import ghidra.program.model.listing.*;
import ghidra.program.model.data.*;
import ghidra.program.model.symbol.SourceType;
import java.nio.file.*;
import java.nio.charset.StandardCharsets;
import java.util.*;

public class DefineKnownData extends GhidraScript {
    @Override public void run() throws Exception {
        String[] args = getScriptArgs();
        List<String> audit = new ArrayList<>();
        audit.add("start\tend\tkind\tlabel\tremoved_functions\ttrimmed_functions\tevidence");
        FunctionManager fm = currentProgram.getFunctionManager();
        for (String line : Files.readAllLines(Paths.get(args[0]), StandardCharsets.UTF_8)) {
            if (line.isBlank() || line.startsWith("start\t") || line.startsWith("#")) continue;
            String[] c = line.split("\t", 5);
            if (c.length != 5 || c[4].isBlank()) throw new IllegalArgumentException("missing evidence: " + line);
            Address start = toAddr(Long.parseUnsignedLong(c[0].replace("0x", ""), 16));
            Address end = toAddr(Long.parseUnsignedLong(c[1].replace("0x", ""), 16));
            AddressSet range = new AddressSet(start, end);
            long n = end.subtract(start) + 1;
            if (n <= 0 || n > 1000000 || !currentProgram.getMemory().contains(start) || !currentProgram.getMemory().contains(end)) {
                throw new IllegalArgumentException("invalid mapped range: " + line);
            }
            DataType type;
            if (c[2].equals("pointer32")) {
                if (n % 4 != 0) throw new IllegalArgumentException("unaligned pointer range: " + line);
                type = new ArrayDataType(new PointerDataType(null, 4), (int)n / 4, 4);
            } else if (c[2].equals("bytes")) {
                type = new ArrayDataType(ByteDataType.dataType, (int)n, 1);
            } else throw new IllegalArgumentException("unknown kind: " + c[2]);
            List<Function> affected = new ArrayList<>();
            Iterator<Function> fi = fm.getFunctionsOverlapping(range);
            while (fi.hasNext()) affected.add(fi.next());
            List<String> removed = new ArrayList<>(), trimmed = new ArrayList<>();
            for (Function f : affected) {
                if (range.contains(f.getEntryPoint())) {
                    removed.add(f.getEntryPoint().toString());
                    fm.removeFunction(f.getEntryPoint());
                } else {
                    AddressSet remaining = new AddressSet(f.getBody()).subtract(range);
                    f.setBody(remaining);
                    trimmed.add(f.getEntryPoint().toString());
                }
            }
            currentProgram.getListing().clearCodeUnits(start, end, false);
            createData(start, type);
            createLabel(start, c[3], true, SourceType.USER_DEFINED);
            setPlateComment(start, "Analyst data classification; original bytes unchanged. Evidence: " + c[4]);
            audit.add(String.join("\t", c[0], c[1], c[2], c[3], String.join(",", removed), String.join(",", trimmed), c[4]));
            println("DEFINED DATA " + start + "-" + end + " " + c[3]);
        }
        Files.write(Paths.get(args[1]), audit, StandardCharsets.UTF_8);
    }
}
