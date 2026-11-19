// SetTailCalls: with -noanalysis no "Shared Return Calls" analysis ran, so the decompiler follows a tail JMP into the
// next function and prints that function's code inline. Mark unconditional JMPs from game functions to the entry of
// another function as CALL_RETURN (= tail call), like Ghidra's SharedReturnAnalyzer would.
// args: <game_rvas.txt (decimal)> <out affected rva list (decimal)>
// @category Recovery
import ghidra.app.script.GhidraScript;
import ghidra.program.model.address.*;
import ghidra.program.model.listing.*;
import ghidra.program.model.symbol.FlowType;
import java.nio.file.*;
import java.nio.charset.StandardCharsets;
import java.util.*;

public class SetTailCalls extends GhidraScript {
  public void run() throws Exception {
    String[] a = getScriptArgs();
    FunctionManager fm = currentProgram.getFunctionManager(); Listing listing = currentProgram.getListing();
    long base = currentProgram.getImageBase().getOffset();
    StringBuilder lst = new StringBuilder(); int nfun = 0, njmp = 0, ncond = 0, already = 0;
    Set<Address> doneEntries = new HashSet<>();
    for (String line : Files.readAllLines(Paths.get(a[0]))) {
      line = line.trim(); if (line.isEmpty()) continue;
      long rva = Long.parseLong(line); Address entry = toAddr(base + rva);
      Function f = fm.getFunctionAt(entry); if (f == null || !doneEntries.add(entry)) continue;
      boolean changed = false;
      InstructionIterator it = listing.getInstructions(f.getBody(), true);
      while (it.hasNext()) {
        Instruction ins = it.next(); FlowType ft = ins.getFlowType();
        if (!ft.isJump() || ft.isComputed()) continue;
        Address[] fl = ins.getFlows(); if (fl.length != 1) continue;
        Address t = fl[0];
        if (t.equals(entry) || fm.getFunctionAt(t) == null) continue;
        if (!ft.isUnConditional()) { ncond++; continue; }
        if (ins.getFlowOverride() == FlowOverride.CALL_RETURN) { already++; continue; }
        ins.setFlowOverride(FlowOverride.CALL_RETURN); njmp++; changed = true;
      }
      if (changed) { nfun++; lst.append(rva).append('\n'); }
    }
    println("tail JMPs marked " + njmp + " in functions " + nfun + " (already " + already + ", conditional-to-function left " + ncond + ")");
    Files.write(Paths.get(a[1]), lst.toString().getBytes(StandardCharsets.UTF_8));
  }
}
