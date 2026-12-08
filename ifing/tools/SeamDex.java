import brut.androlib.smali.SmaliBuilder;
import com.android.tools.smali.dexlib2.Opcodes;
import com.android.tools.smali.dexlib2.writer.builder.DexBuilder;
import com.android.tools.smali.dexlib2.writer.io.FileDataStore;
import java.io.File;

/**
 * Builds one dex from a tree of smali files using the smali assembler that
 * ships inside apktool. Used to turn the reconstruction seam (the classes
 * javac cannot express) back into bytecode.
 *
 * usage: java -cp apktool.jar:. SeamDex <smali-root> <out.dex> [apiLevel]
 */
public final class SeamDex {
    public static void main(String[] args) throws Exception {
        if (args.length < 2) {
            System.err.println("usage: SeamDex <smali-root> <out.dex> [apiLevel]");
            System.exit(2);
        }
        File in = new File(args[0]);
        File out = new File(args[1]);
        int api = args.length > 2 ? Integer.parseInt(args[2]) : 28;
        if (!in.isDirectory()) {
            System.err.println("not a directory: " + in);
            System.exit(2);
        }
        if (out.exists() && !out.delete()) {
            System.err.println("cannot delete: " + out);
            System.exit(2);
        }
        DexBuilder builder = new DexBuilder(new Opcodes(api));
        SmaliBuilder smali = new SmaliBuilder(api);
        int[] seen = new int[2];
        walk(in, smali, builder, seen);
        System.out.println("assembled " + seen[0] + " files, " + seen[1] + " failures");
        if (seen[1] != 0) {
            System.exit(1);
        }
        builder.writeTo(new FileDataStore(out));
        System.out.println("wrote " + out + " (" + out.length() + " bytes)");
    }

    private static void walk(File dir, SmaliBuilder smali, DexBuilder builder, int[] seen) {
        File[] kids = dir.listFiles();
        if (kids == null) {
            return;
        }
        java.util.Arrays.sort(kids);
        for (File kid : kids) {
            if (kid.isDirectory()) {
                walk(kid, smali, builder, seen);
            } else if (kid.getName().endsWith(".smali")) {
                seen[0]++;
                if (!smali.buildFile(kid, builder)) {
                    seen[1]++;
                    System.err.println("failed: " + kid);
                }
            }
        }
    }
}