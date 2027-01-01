#### ExportFunctionToC.java

```java
// Decompiles every function and writes each one to its own .c file.
// Also writes index.csv listing address, name, size, file and status.
//@category Export

import java.io.File;
import java.io.PrintWriter;
import java.nio.charset.StandardCharsets;

import ghidra.app.decompiler.DecompInterface;
import ghidra.app.decompiler.DecompileOptions;
import ghidra.app.decompiler.DecompileResults;
import ghidra.app.script.GhidraScript;
import ghidra.program.model.listing.Function;

public class ExportFunctionsToC extends GhidraScript {

    private static final int TIMEOUT_SECONDS = 60;

    @Override
    public void run() throws Exception {
        if (currentProgram == null) {
            printerr("Open a program first.");
            return;
        }
        String[] args = getScriptArgs();   // headless: pass the output folder
        File folder = args.length > 0 ? new File(args[0]) : askDirectory("Output folder for .c files", "Export");
        if (!folder.isDirectory() && !folder.mkdirs()) {
            printerr("Cannot create " + folder);
            return;
        }

        DecompInterface decompiler = new DecompInterface();
        DecompileOptions options = new DecompileOptions();
        options.grabFromProgram(currentProgram);
        decompiler.setOptions(options);

        int written = 0, failed = 0;
        try (PrintWriter index = new PrintWriter(new File(folder, "index.csv"), StandardCharsets.UTF_8.name())) {
            if (!decompiler.openProgram(currentProgram)) {
                printerr("Decompiler failed to start: " + decompiler.getLastMessage());
                return;
            }
            index.println("address,name,bytes,file,status");
            monitor.initialize(currentProgram.getFunctionManager().getFunctionCount());

            for (Function f : currentProgram.getFunctionManager().getFunctions(true)) {
                if (monitor.isCancelled()) {
                    break;
                }
                monitor.incrementProgress(1);
                String name = f.getName(true);   // includes namespace or class
                monitor.setMessage("Decompiling " + name);

                String address = f.getEntryPoint().toString().replace(':', '_');
                String safe = name.replaceAll("[^A-Za-z0-9_.-]", "_");
                if (safe.length() > 80) {
                    safe = safe.substring(0, 80);
                }
                String fileName = address + "_" + safe + ".c";   // the address keeps names unique

                DecompileResults result = decompiler.decompileFunction(f, TIMEOUT_SECONDS, monitor);
                String status = "ok";
                if (result.decompileCompleted() && result.getDecompiledFunction() != null) {
                    try (PrintWriter out = new PrintWriter(new File(folder, fileName), StandardCharsets.UTF_8.name())) {
                        out.println("// " + name + " at " + f.getEntryPoint());
                        out.print(result.getDecompiledFunction().getC());
                    }
                    written++;
                } else {
                    status = "failed";
                    fileName = "";
                    failed++;
                    printerr(name + " at " + f.getEntryPoint() + ": " + result.getErrorMessage());
                }
                index.println(f.getEntryPoint() + ",\"" + name.replace("\"", "\"\"") + "\","
                        + f.getBody().getNumAddresses() + "," + fileName + "," + status);
            }
        } finally {
            decompiler.dispose();
        }
        println("Wrote " + written + " files to " + folder + " (" + failed + " failed)"
                + (monitor.isCancelled() ? ", cancelled early" : ""));
    }
}
```
