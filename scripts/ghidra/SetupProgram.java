// Create functions/labels/types/signatures from Il2CppDumper data (pre-processed jsonl files).
// @category Recovery
import ghidra.app.script.GhidraScript;
import ghidra.app.cmd.disassemble.DisassembleCommand;
import ghidra.app.cmd.function.CreateFunctionCmd;
import ghidra.app.cmd.function.ApplyFunctionSignatureCmd;
import ghidra.app.cmd.function.FunctionRenameOption;
import ghidra.app.util.cparser.C.CParserUtils;
import ghidra.app.services.DataTypeManagerService;
import ghidra.program.model.address.*;
import ghidra.program.model.data.*;
import ghidra.program.model.listing.*;
import ghidra.program.model.symbol.*;
import ghidra.util.task.TaskMonitor;
import com.google.gson.*;
import java.nio.file.*;
import java.nio.charset.StandardCharsets;
import java.util.*;
import java.util.regex.*;

public class SetupProgram extends GhidraScript {
  Address base;
  DataTypeManager dtm;
  long t0;
  void log(String s) { println(String.format("[%6ds] %s", (System.currentTimeMillis() - t0) / 1000, s)); }
  Address va(long rva) { return base.add(rva); }
  String clean(String n) {
    n = n.replace(' ', '-');
    if (n.length() > 1500) n = n.substring(0, 1500) + "_trunc" + Integer.toHexString(n.hashCode());
    return n;
  }
  DataType findType(String t) {
    t = t.trim(); int ptr = 0;
    while (t.endsWith("*")) { ptr++; t = t.substring(0, t.length() - 1).trim(); }
    if (t.startsWith("const ")) t = t.substring(6).trim();
    if (t.startsWith("struct ")) t = t.substring(7).trim();
    List<DataType> l = new ArrayList<>(); dtm.findDataTypes(t, l);
    if (l.isEmpty()) return null;
    DataType dt = l.get(0);
    for (int i = 0; i < ptr; i++) dt = dtm.getPointer(dt);
    return dt;
  }
  public void run() throws Exception {
    t0 = System.currentTimeMillis();
    Path work = Paths.get(getScriptArgs()[0]);
    String phases = getScriptArgs().length > 1 ? getScriptArgs()[1] : "FLSMS";
    base = currentProgram.getImageBase(); dtm = currentProgram.getDataTypeManager();
    Listing listing = currentProgram.getListing(); FunctionManager fm = currentProgram.getFunctionManager();
    SymbolTable st = currentProgram.getSymbolTable();
    // ---- read function names/signatures
    Map<Long, JsonObject> fn = new HashMap<>();
    for (String line : Files.readAllLines(work.resolve("functions.jsonl"), StandardCharsets.UTF_8)) {
      JsonObject o = JsonParser.parseString(line).getAsJsonObject(); fn.put(o.get("rva").getAsLong(), o);
    }
    long[] addrs = Files.readAllLines(work.resolve("addresses.txt")).stream().mapToLong(Long::parseLong).sorted().toArray();
    log("loaded functions=" + fn.size() + " addresses=" + addrs.length);
    log("LAST_TYPE_CHECK LevelInfo_Fields=" + (findType("LevelInfo_Fields") != null) + " LevelInfo_o=" + (findType("LevelInfo_o") != null) + " LevelInfo_c=" + (findType("LevelInfo_c") != null));
    if (phases.contains("F")) {
      int created = 0, failed = 0;
      for (int i = 0; i < addrs.length - 1; i++) {
        if (i % 5000 == 0) { monitor.checkCancelled(); log("functions " + i + "/" + addrs.length + " created=" + created + " failed=" + failed); }
        Address a = va(addrs[i]); Address end = va(addrs[i + 1]).subtract(1);
        if (fm.getFunctionAt(a) != null) continue;
        if (listing.getInstructionAt(a) == null) {
          DisassembleCommand dc = new DisassembleCommand(a, new AddressSet(a, end), true);
          dc.applyTo(currentProgram, TaskMonitor.DUMMY);
        }
        JsonObject o = fn.get(addrs[i]);
        String name = o != null ? clean(o.get("name").getAsString()) : null;
        CreateFunctionCmd cf = new CreateFunctionCmd(name, a, null, SourceType.USER_DEFINED);
        if (cf.applyTo(currentProgram, TaskMonitor.DUMMY)) created++; else { failed++; if (failed < 30) log("CREATE_FAIL " + a + " " + name + " " + cf.getStatusMsg()); }
      }
      // functions listed in ScriptMethod but not in Addresses
      for (long r : fn.keySet()) {
        Address a = va(r);
        if (fm.getFunctionAt(a) != null) continue;
        if (listing.getInstructionAt(a) == null) new DisassembleCommand(a, null, true).applyTo(currentProgram, TaskMonitor.DUMMY);
        CreateFunctionCmd cf = new CreateFunctionCmd(clean(fn.get(r).get("name").getAsString()), a, null, SourceType.USER_DEFINED);
        if (cf.applyTo(currentProgram, TaskMonitor.DUMMY)) created++; else failed++;
      }
      log("FUNCTIONS_DONE created=" + created + " failed=" + failed + " total=" + fm.getFunctionCount());
    }
    if (phases.contains("L")) {
      DataType strPtr = findType("System_String_o*");
      int n = 0, bad = 0;
      for (String line : Files.readAllLines(work.resolve("strings.jsonl"), StandardCharsets.UTF_8)) {
        JsonObject o = JsonParser.parseString(line).getAsJsonObject(); Address a = va(o.get("rva").getAsLong());
        try {
          st.createLabel(a, o.get("name").getAsString(), SourceType.USER_DEFINED).setPrimary();
          if (strPtr != null && listing.getDefinedDataAt(a) == null) { listing.clearCodeUnits(a, a.add(7), false); listing.createData(a, strPtr); }
          n++;
        } catch (Exception e) { if (bad++ < 10) log("STR_FAIL " + a + " " + e); }
      }
      log("STRINGS_DONE " + n + " bad=" + bad);
      n = 0; bad = 0; int notype = 0;
      Map<String, DataType> cache = new HashMap<>();
      for (String line : Files.readAllLines(work.resolve("metadata.jsonl"), StandardCharsets.UTF_8)) {
        JsonObject o = JsonParser.parseString(line).getAsJsonObject(); Address a = va(o.get("rva").getAsLong());
        String sig = o.get("sig").getAsString();
        try {
          st.createLabel(a, clean(o.get("name").getAsString()), SourceType.USER_DEFINED).setPrimary();
          if (!sig.isEmpty()) {
            DataType dt = cache.computeIfAbsent(sig, this::findType);
            if (dt != null) { if (listing.getDefinedDataAt(a) == null) { listing.clearCodeUnits(a, a.add(7), false); listing.createData(a, dt); } }
            else if (notype++ < 10) log("NO_TYPE " + sig);
          }
          n++;
        } catch (Exception e) { if (bad++ < 10) log("META_FAIL " + a + " " + e); }
        if (n % 20000 == 0) log("metadata " + n);
      }
      log("METADATA_DONE " + n + " bad=" + bad + " notype=" + notype);
    }
    if (phases.contains("S")) {
      int ok = 0, parseFail = 0, applyFail = 0, i = 0;
      Pattern unnamed = Pattern.compile("([\\w\\*]) ,");
      for (Map.Entry<Long, JsonObject> e : fn.entrySet()) {
        if (++i % 10000 == 0) { monitor.checkCancelled(); log("signatures " + i + " ok=" + ok + " parseFail=" + parseFail + " applyFail=" + applyFail); }
        Address a = va(e.getKey()); Function f = fm.getFunctionAt(a); if (f == null) continue;
        String sig = e.getValue().get("sig").getAsString().trim();
        if (sig.endsWith(";")) sig = sig.substring(0, sig.length() - 1);
        FunctionDefinitionDataType def = null;
        try { def = CParserUtils.parseSignature((DataTypeManagerService) null, currentProgram, sig, false); } catch (Exception ex) { def = null; }
        if (def == null) {
          // name unnamed parameters and retry
          int[] k = {0};
          String s2 = sig;
          Matcher m = Pattern.compile("([\\w\\*]+) (,|\\))").matcher(s2);
          StringBuffer sb = new StringBuffer();
          while (m.find()) { m.appendReplacement(sb, Matcher.quoteReplacement(m.group(1) + " p" + (k[0]++) + m.group(2))); }
          m.appendTail(sb);
          try { def = CParserUtils.parseSignature((DataTypeManagerService) null, currentProgram, sb.toString(), false); } catch (Exception ex) { def = null; }
          if (def == null) { if (parseFail++ < 20) log("SIG_PARSE_FAIL " + sig); continue; }
        }
        ApplyFunctionSignatureCmd cmd = new ApplyFunctionSignatureCmd(a, def, SourceType.USER_DEFINED, false, false, DataTypeConflictHandler.DEFAULT_HANDLER, FunctionRenameOption.NO_CHANGE);
        if (cmd.applyTo(currentProgram, TaskMonitor.DUMMY)) { ok++; continue; }
        int li = sig.lastIndexOf("const MethodInfo* method)");
        if (li >= 0) {
          String s3 = sig.substring(0, li) + "const MethodInfo* __method)" + sig.substring(li + "const MethodInfo* method)".length());
          FunctionDefinitionDataType def3 = null;
          try { def3 = CParserUtils.parseSignature((DataTypeManagerService) null, currentProgram, s3, false); } catch (Exception ex) { def3 = null; }
          if (def3 != null && new ApplyFunctionSignatureCmd(a, def3, SourceType.USER_DEFINED, false, false, DataTypeConflictHandler.DEFAULT_HANDLER, FunctionRenameOption.NO_CHANGE).applyTo(currentProgram, TaskMonitor.DUMMY)) { ok++; continue; }
        }
        if (applyFail++ < 20) log("SIG_APPLY_FAIL " + sig + " " + cmd.getStatusMsg());
      }
      log("SIGNATURES_DONE ok=" + ok + " parseFail=" + parseFail + " applyFail=" + applyFail);
    }
    log("SETUP_FINISHED");
  }
}
