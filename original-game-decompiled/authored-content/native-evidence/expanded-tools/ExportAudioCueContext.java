// Read-only address-keyed audio call context. @category Barbie.Audio
import ghidra.app.script.GhidraScript;
import ghidra.app.decompiler.*;
import ghidra.program.model.listing.*;
import java.nio.file.*;
import java.util.*;
public class ExportAudioCueContext extends GhidraScript {
 public void run() throws Exception {
  Path out=Paths.get(getScriptArgs()[1]);Files.createDirectories(out);
  DecompInterface di=new DecompInterface();DecompileOptions opts=new DecompileOptions();
  opts.setEliminateUnreachable(false);di.setOptions(opts);di.openProgram(currentProgram);
  List<String> rows=new ArrayList<>();rows.add("caller\tsite\tline\tcharacter\ttoken\tfile");
  for(String address:Files.readAllLines(Paths.get(getScriptArgs()[0]))) {
   if(address.isBlank())continue;Function f=getFunctionAt(toAddr(Long.parseUnsignedLong(address,16)));
   if(f==null)throw new IllegalStateException(address);
   DecompileResults result=di.decompileFunction(f,120,monitor);
   if(!result.decompileCompleted())throw new IllegalStateException(address+":"+result.getErrorMessage());
   List<ClangNode> tokens=new ArrayList<>();result.getCCodeMarkup().flatten(tokens);
   StringBuilder text=new StringBuilder();int line=1;
   for(ClangNode node:tokens) {
    if(node instanceof ClangBreak) {text.append('\n');line++;text.append(" ".repeat(((ClangBreak)node).getIndent()));continue;}
    if(node instanceof ClangToken) {
     ClangToken token=(ClangToken)node;
     if(token instanceof ClangFuncNameToken && token.getPcodeOp()!=null)
      rows.add(address+"\t"+token.getMinAddress()+"\t"+line+"\t"+text.length()+"\t"+token.getText()+"\t"+address+".c");
     text.append(token.getText());
    }
   }
   Files.writeString(out.resolve(address+".c"),text.toString());
  }
  di.dispose();Files.write(out.resolve("call-tokens.tsv"),rows);
 }
}
