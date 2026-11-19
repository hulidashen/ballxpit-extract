// Decompile a list of functions (RVA per line) in parallel; output JSONL parts (resumable).
// args: <rva list file> <out dir> <threads> <timeout seconds>
// @category Recovery
import ghidra.app.script.GhidraScript;
import ghidra.app.decompiler.*;
import ghidra.program.model.address.*;
import ghidra.program.model.listing.*;
import ghidra.util.task.TaskMonitor;
import com.google.gson.*;
import java.io.*;
import java.nio.file.*;
import java.nio.charset.StandardCharsets;
import java.util.*;
import java.util.concurrent.*;
import java.util.concurrent.atomic.*;

public class DecompileList extends GhidraScript {
  DecompInterface open() {
    DecompInterface dec = new DecompInterface();
    DecompileOptions opts = new DecompileOptions();
    opts.grabFromProgram(currentProgram);
    dec.setOptions(opts); dec.toggleCCode(true); dec.toggleSyntaxTree(false); dec.setSimplificationStyle("decompile");
    if (!dec.openProgram(currentProgram)) throw new RuntimeException("openProgram failed: " + dec.getLastMessage());
    return dec;
  }
  public void run() throws Exception {
    String[] a = getScriptArgs();
    Path list = Paths.get(a[0]); Path outDir = Paths.get(a[1]); int threads = Integer.parseInt(a[2]); int timeout = Integer.parseInt(a[3]);
    Files.createDirectories(outDir);
    Address base = currentProgram.getImageBase();
    FunctionManager fm = currentProgram.getFunctionManager();
    Set<Long> doneSet = new HashSet<>();
    try (DirectoryStream<Path> ds = Files.newDirectoryStream(outDir, "part*.jsonl")) {
      for (Path p : ds) for (String line : Files.readAllLines(p, StandardCharsets.UTF_8)) {
        try { JsonObject o = JsonParser.parseString(line).getAsJsonObject(); if (o.get("ok").getAsBoolean()) doneSet.add(o.get("rva").getAsLong()); } catch (Exception e) { }
      }
    }
    List<Function> funcs = new ArrayList<>(); int missing = 0;
    for (String line : Files.readAllLines(list)) {
      line = line.trim(); if (line.isEmpty()) continue;
      long rva = Long.parseLong(line); if (doneSet.contains(rva)) continue;
      Function f = fm.getFunctionAt(base.add(rva)); if (f == null) { missing++; continue; }
      funcs.add(f);
    }
    funcs.sort((x, y) -> Long.compare(y.getBody().getNumAddresses(), x.getBody().getNumAddresses()));
    println("TODO=" + funcs.size() + " alreadyDone=" + doneSet.size() + " missingFunction=" + missing);
    ConcurrentLinkedQueue<Function> q = new ConcurrentLinkedQueue<>(funcs);
    AtomicInteger done = new AtomicInteger(), fail = new AtomicInteger();
    long t0 = System.currentTimeMillis();
    String stamp = Long.toString(t0 % 100000);
    ExecutorService ex = Executors.newFixedThreadPool(threads);
    List<Future<?>> fs = new ArrayList<>();
    for (int t = 0; t < threads; t++) {
      final int ti = t;
      fs.add(ex.submit(() -> {
        DecompInterface dec = open();
        try (BufferedWriter w = Files.newBufferedWriter(outDir.resolve("part" + stamp + "_" + ti + ".jsonl"), StandardCharsets.UTF_8)) {
          Function f; int k = 0;
          while ((f = q.poll()) != null) {
            if (monitor.isCancelled()) break;
            JsonObject row = new JsonObject();
            row.addProperty("rva", f.getEntryPoint().subtract(base));
            row.addProperty("name", f.getName());
            long s = System.currentTimeMillis();
            try {
              DecompileResults r = dec.decompileFunction(f, timeout, TaskMonitor.DUMMY);
              if (r != null && r.decompileCompleted() && r.getDecompiledFunction() != null) {
                row.addProperty("ok", true); row.addProperty("c", r.getDecompiledFunction().getC());
              } else {
                row.addProperty("ok", false); row.addProperty("err", r == null ? "null" : r.getErrorMessage()); fail.incrementAndGet();
                dec.dispose(); dec = open();
              }
            } catch (Exception e) {
              row.addProperty("ok", false); row.addProperty("err", e.toString()); fail.incrementAndGet();
              try { dec.dispose(); } catch (Exception e2) { } dec = open();
            }
            row.addProperty("ms", System.currentTimeMillis() - s);
            w.write(row.toString()); w.write('\n');
            if (++k % 10 == 0) w.flush();
            if (k % 1500 == 0) { dec.dispose(); dec = open(); }
            int d = done.incrementAndGet();
            if (d % 250 == 0) println("PROGRESS " + d + "/" + funcs.size() + " fail=" + fail.get() + " elapsed=" + (System.currentTimeMillis() - t0) / 1000 + "s");
          }
        } catch (IOException e) { println("IO " + e); }
        finally { dec.dispose(); }
      }));
    }
    for (Future<?> f : fs) f.get();
    ex.shutdown();
    println("DECOMPILE_FINISHED done=" + done.get() + " fail=" + fail.get() + " seconds=" + (System.currentTimeMillis() - t0) / 1000);
  }
}
