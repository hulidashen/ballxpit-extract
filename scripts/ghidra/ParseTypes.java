// Parse the Il2CppDumper header (Ghidra-adapted) into the program data type manager.
// @category Recovery
import ghidra.app.script.GhidraScript;
import ghidra.app.util.cparser.C.CParser;
import ghidra.program.model.data.*;
import java.io.*;
public class ParseTypes extends GhidraScript {
  public void run() throws Exception {
    String path = getScriptArgs()[0];
    long t = System.currentTimeMillis();
    DataTypeManager dtm = currentProgram.getDataTypeManager();
    CParser p = new CParser(dtm, true, null);
    p.setParseFileName(path);
    p.setMonitor(monitor);
    try (InputStream in = new BufferedInputStream(new FileInputStream(path), 1 << 20)) {
      p.parse(in);
    } catch (Exception e) {
      println("PARSE_EXCEPTION " + e.getMessage());
    }
    println("PARSE_SUCCEEDED=" + p.didParseSucceed() + " seconds=" + (System.currentTimeMillis() - t) / 1000);
    String msg = p.getParseMessages();
    if (msg != null) println("MESSAGES(" + msg.length() + "): " + msg.substring(0, Math.min(msg.length(), 3000)));
    println("DT_COUNT=" + dtm.getDataTypeCount(true));
  }
}
