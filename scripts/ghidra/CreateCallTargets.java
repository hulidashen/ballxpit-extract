// For the listed functions, create functions at direct CALL/JMP targets that have none; report target usage counts.
// args: <rva list file> <report tsv>
// @category Recovery
import ghidra.app.script.GhidraScript;
import ghidra.app.cmd.disassemble.DisassembleCommand;
import ghidra.app.cmd.function.CreateFunctionCmd;
import ghidra.program.model.address.*;
import ghidra.program.model.listing.*;
import ghidra.program.model.symbol.*;
import ghidra.util.task.TaskMonitor;
import java.nio.file.*;
import java.nio.charset.StandardCharsets;
import java.util.*;

public class CreateCallTargets extends GhidraScript {
  public void run() throws Exception {
    String[] a = getScriptArgs();
    Address base = currentProgram.getImageBase();
    FunctionManager fm = currentProgram.getFunctionManager(); Listing listing = currentProgram.getListing();
    Map<Address, Integer> counts = new HashMap<>();
    int scanned = 0;
    for (String line : Files.readAllLines(Paths.get(a[0]))) {
      line = line.trim(); if (line.isEmpty()) continue;
      Function f = fm.getFunctionAt(base.add(Long.parseLong(line))); if (f == null) continue;
      scanned++;
      InstructionIterator it = listing.getInstructions(f.getBody(), true);
      while (it.hasNext()) {
        Instruction ins = it.next();
        if (!ins.getFlowType().isCall() && !ins.getFlowType().isJump()) continue;
        for (Address t : ins.getFlows()) {
          if (f.getBody().contains(t)) continue;
          counts.merge(t, 1, Integer::sum);
        }
      }
    }
    println("SCANNED=" + scanned + " distinctTargets=" + counts.size());
    int created = 0, existing = 0, failed = 0;
    List<Map.Entry<Address, Integer>> es = new ArrayList<>(counts.entrySet());
    es.sort((x, y) -> y.getValue() - x.getValue());
    StringBuilder sb = new StringBuilder();
    for (Map.Entry<Address, Integer> e : es) {
      Address t = e.getKey();
      Function g = fm.getFunctionAt(t);
      if (g == null) {
        if (fm.getFunctionContaining(t) != null) { sb.append(t).append('\t').append(e.getValue()).append("\tINSIDE:").append(fm.getFunctionContaining(t).getName()).append('\n'); continue; }
        if (listing.getInstructionAt(t) == null) new DisassembleCommand(t, null, true).applyTo(currentProgram, TaskMonitor.DUMMY);
        CreateFunctionCmd cf = new CreateFunctionCmd(null, t, null, SourceType.DEFAULT);
        if (cf.applyTo(currentProgram, TaskMonitor.DUMMY)) { created++; g = fm.getFunctionAt(t); } else failed++;
      } else existing++;
      sb.append(t).append('\t').append(e.getValue()).append('\t').append(g == null ? "FAILED" : g.getName()).append('\n');
    }
    Files.writeString(Paths.get(a[1]), sb.toString(), StandardCharsets.UTF_8);
    println("CALLTARGETS_DONE created=" + created + " existing=" + existing + " failed=" + failed);
  }
}
