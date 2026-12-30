// Exports what ghidra2c.py otherwise has to guess: global types, and functions whose
// register arguments have been recovered. Run from Window > Script Manager.
//
// For best results first run Analysis > One Shot > Decompiler Parameter ID.
//@category Recompile

import ghidra.app.decompiler.DecompInterface;
import ghidra.app.decompiler.DecompileResults;
import ghidra.app.script.GhidraScript;
import ghidra.program.model.listing.Data;
import ghidra.program.model.listing.Function;
import ghidra.program.model.symbol.Symbol;

import java.io.File;
import java.io.PrintWriter;

public class ExportForRecompile extends GhidraScript {
    @Override
    public void run() throws Exception {
        File root = askDirectory("Choose an output folder", "Export");
        File functions = new File(root, "functions");
        functions.mkdirs();

        try (PrintWriter out = new PrintWriter(new File(root, "globals.csv"), "UTF-8")) {
            out.println("address,name,type,length");
            for (Data d : currentProgram.getListing().getDefinedData(true)) {
                monitor.checkCancelled();
                Symbol s = d.getPrimarySymbol();
                if (s == null) continue;
                out.println(d.getAddress() + "," + s.getName().replace(',', '_') + ","
                        + d.getDataType().getDisplayName().replace(',', '_') + "," + d.getLength());
            }
        }

        DecompInterface decompiler = new DecompInterface();
        decompiler.openProgram(currentProgram);
        try (PrintWriter failed = new PrintWriter(new File(root, "failed.txt"), "UTF-8")) {
            for (Function f : currentProgram.getFunctionManager().getFunctions(true)) {
                monitor.checkCancelled();
                DecompileResults r = decompiler.decompileFunction(f, 60, monitor);
                if (!r.decompileCompleted()) {
                    failed.println(f.getEntryPoint() + " " + f.getName() + ": " + r.getErrorMessage());
                    continue;
                }
                // same file naming as the existing GhidraExports folder
                String safe = f.getName().replaceAll("[^A-Za-z0-9_]", "_");
                if (safe.length() > 80) safe = safe.substring(0, 80);
                File file = new File(functions, f.getEntryPoint() + "_" + safe + ".c");
                try (PrintWriter out = new PrintWriter(file, "UTF-8")) {
                    out.println("// " + f.getName() + " at " + f.getEntryPoint());
                    out.print(r.getDecompiledFunction().getC());
                }
            }
        } finally {
            decompiler.dispose();
        }
        println("Exported to " + root);
    }
}
