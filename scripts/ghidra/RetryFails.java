// RetryFails: re-decompile functions that hit decompiler-internal errors (e.g. "Symbol offset is incompatible with
// VariableGroup"), relaxing the applied signature step by step. Changes are in-memory only: run with -readOnly.
// args: <rva list (decimal)> <out dir> <timeout seconds>
// @category Recovery
import ghidra.app.script.GhidraScript;
import ghidra.app.decompiler.*;
import ghidra.program.model.address.*;
import ghidra.program.model.data.*;
import ghidra.program.model.listing.*;
import ghidra.program.model.symbol.SourceType;
import ghidra.util.task.TaskMonitor;
import com.google.gson.*;
import java.io.*;
import java.nio.file.*;
import java.nio.charset.StandardCharsets;
import java.util.*;

public class RetryFails extends GhidraScript {
  DecompInterface open() {
    DecompInterface dec = new DecompInterface();
    DecompileOptions opts = new DecompileOptions();
    opts.grabFromProgram(currentProgram);
    dec.setOptions(opts); dec.toggleCCode(true); dec.toggleSyntaxTree(false); dec.setSimplificationStyle("decompile");
    if (!dec.openProgram(currentProgram)) throw new RuntimeException("openProgram failed: " + dec.getLastMessage());
    return dec;
  }
  static DataType base(DataType dt) { while (dt instanceof TypeDef) dt = ((TypeDef) dt).getBaseDataType(); return dt; }
  public void run() throws Exception {
    String[] a = getScriptArgs();
    Path out = Paths.get(a[1]); Files.createDirectories(out); int timeout = Integer.parseInt(a[2]);
    Address base = currentProgram.getImageBase(); FunctionManager fm = currentProgram.getFunctionManager();
    String[] notes = { null, "删除局部变量定义后重新反编译",
        "原签名中按值传递的结构体参数/返回值改为 undefined 后重新反编译（参数类型需对照上面的 C# 声明）",
        "去掉签名、由 Ghidra 自动推断参数后重新反编译（参数名/类型需对照上面的 C# 声明）" };
    try (BufferedWriter w = Files.newBufferedWriter(out.resolve("part_retry.jsonl"), StandardCharsets.UTF_8)) {
      for (String line : Files.readAllLines(Paths.get(a[0]))) {
        line = line.trim(); if (line.isEmpty()) continue;
        long rva = Long.parseLong(line);
        Function f = fm.getFunctionAt(base.add(rva)); if (f == null) continue;
        JsonObject row = new JsonObject(); row.addProperty("rva", rva); row.addProperty("name", f.getName());
        long s = System.currentTimeMillis(); String c = null, err = null; int used = -1;
        for (int at = 0; at < 4 && c == null; at++) {
          try {
            if (at == 1) { for (Variable v : f.getLocalVariables()) f.removeVariable(v); }
            if (at == 2) {
              List<Variable> ps = new ArrayList<>();
              for (Parameter p : f.getParameters()) {
                DataType dt = p.getDataType();
                if (base(dt) instanceof Structure) dt = Undefined.getUndefinedDataType(Math.min(8, Math.max(1, dt.getLength())));
                ps.add(new ParameterImpl(p.getName(), dt, currentProgram));
              }
              f.replaceParameters(ps, Function.FunctionUpdateType.DYNAMIC_STORAGE_ALL_PARAMS, true, SourceType.USER_DEFINED);
              DataType rt = f.getReturnType();
              if (base(rt) instanceof Structure) f.setReturnType(Undefined8DataType.dataType, SourceType.USER_DEFINED);
            }
            if (at == 3) {
              f.replaceParameters(new ArrayList<Variable>(), Function.FunctionUpdateType.DYNAMIC_STORAGE_ALL_PARAMS, true, SourceType.DEFAULT);
              f.setReturnType(Undefined8DataType.dataType, SourceType.DEFAULT);
              f.setSignatureSource(SourceType.DEFAULT);
            }
          } catch (Exception e) { err = "modify: " + e; continue; }
          DecompInterface dec = open();
          try {
            DecompileResults r = dec.decompileFunction(f, timeout, TaskMonitor.DUMMY);
            if (r != null && r.decompileCompleted() && r.getDecompiledFunction() != null) { c = r.getDecompiledFunction().getC(); used = at; }
            else err = r == null ? "null" : r.getErrorMessage();
          } catch (Exception e) { err = e.toString(); }
          finally { dec.dispose(); }
          println(f.getName() + " attempt " + at + (c != null ? " OK" : " failed: " + err));
          if (c == null && err != null && err.contains("timeout")) break;
        }
        if (c != null) {
          row.addProperty("ok", true);
          row.addProperty("c", used > 0 ? "/* 注意: Ghidra 按原签名反编译时内部出错，" + notes[used] + " */\n" + c : c);
          if (used > 0) row.addProperty("note", notes[used]);
        } else { row.addProperty("ok", false); row.addProperty("err", err); }
        row.addProperty("ms", System.currentTimeMillis() - s);
        w.write(row.toString()); w.write('\n'); w.flush();
      }
    }
    println("RETRY_FINISHED");
  }
}
