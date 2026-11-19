// Rename functions from a TSV file: <hex_rva>\t<name>. Creates the function if missing.
// args: <tsv path>
// @category Recovery
import ghidra.app.script.GhidraScript;
import ghidra.app.cmd.disassemble.DisassembleCommand;
import ghidra.app.cmd.function.CreateFunctionCmd;
import ghidra.program.model.address.*;
import ghidra.program.model.listing.*;
import ghidra.program.model.symbol.SourceType;
import ghidra.util.task.TaskMonitor;
import java.nio.file.*;
import java.nio.charset.StandardCharsets;
import java.util.*;

public class RenameFromTsv extends GhidraScript {
  public void run() throws Exception {
    Path p = Paths.get(getScriptArgs()[0]);
    Address base = currentProgram.getImageBase();
    FunctionManager fm = currentProgram.getFunctionManager();
    Listing listing = currentProgram.getListing();
    int renamed = 0, created = 0, failed = 0;
    for (String line : Files.readAllLines(p, StandardCharsets.UTF_8)) {
      line = line.trim(); if (line.isEmpty() || line.startsWith("#")) continue;
      String[] parts = line.split("\t");
      if (parts.length < 2) continue;
      long rva = Long.parseLong(parts[0], 16);
      Address a = base.add(rva);
      Function f = fm.getFunctionAt(a);
      if (f == null) {
        if (listing.getInstructionAt(a) == null) new DisassembleCommand(a, null, true).applyTo(currentProgram, TaskMonitor.DUMMY);
        CreateFunctionCmd cf = new CreateFunctionCmd(parts[1], a, null, SourceType.USER_DEFINED);
        if (cf.applyTo(currentProgram, TaskMonitor.DUMMY)) { created++; f = fm.getFunctionAt(a); }
        else { failed++; println("RENAME_FAIL " + parts[0] + " " + parts[1] + " " + cf.getStatusMsg()); continue; }
      } else {
        f.setName(parts[1], SourceType.USER_DEFINED); renamed++;
      }
    }
    println("RENAME_DONE renamed=" + renamed + " created=" + created + " failed=" + failed);
  }
}
