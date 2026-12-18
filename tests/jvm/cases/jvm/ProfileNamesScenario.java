package dactyl.test;

import com.dactyl.scanner.DactylProfileNames;
import java.nio.file.Files;
import java.nio.file.Path;

public class ProfileNamesScenario extends TestBase {
    public void testLowestFreeNameAndDeleteAll() throws Exception {
        Path root = Files.createTempDirectory("dactyl-profiles");
        try {
            String dir = root.toString();
            Shots.expect("empty", "Dactyl0001", DactylProfileNames.next(dir));
            Files.createFile(root.resolve("Dactyl0003.tag"));
            Files.createFile(root.resolve("Dactyl0001.tag"));
            Files.createFile(root.resolve("Dactyl0002.tag"));
            Shots.expect("append", "Dactyl0004", DactylProfileNames.next(dir));
            Files.delete(root.resolve("Dactyl0002.tag"));
            Shots.expect("middle gap", "Dactyl0002", DactylProfileNames.next(dir));
            Files.delete(root.resolve("Dactyl0001.tag"));
            Shots.expect("leading gap", "Dactyl0001", DactylProfileNames.next(dir));
            Files.delete(root.resolve("Dactyl0003.tag"));
            Shots.expect("reset", "Dactyl0001", DactylProfileNames.next(dir));
        } finally {
            for (java.io.File file : root.toFile().listFiles()) Files.delete(file.toPath());
            Files.delete(root);
        }
        Shots.expect("missing storage", null, DactylProfileNames.next(root.toString()));
    }

    public void testLeftoverCapturesReserveTheirNames() throws Exception {
        Path root = Files.createTempDirectory("dactyl-captures");
        String[] names = {"dactyl0001.tag", "Dactyl0002_12.wsq", "Dactyl0003_10.encrypted",
                "Dactyl0004_1.bak.encrypted", "Dactyl0005_2.jpg", "Dactyl0006_3.bak",
                "Dactyl0007_notes.tag", "Dactyl0007.tag.old", "Dactyl999999999999999999999.tag"};
        try {
            for (String name : names) Files.createFile(root.resolve(name));
            Shots.expect("only scanner files count", "Dactyl0007", DactylProfileNames.next(root.toString()));
        } finally {
            for (String name : names) Files.deleteIfExists(root.resolve(name));
            Files.delete(root);
        }
    }

    public void testMoreThanFourDigits() {
        String[] names = new String[9999];
        for (int i = 0; i < names.length; i++) {
            names[i] = String.format(java.util.Locale.US, "Dactyl%04d.tag", i + 1);
        }
        Shots.expect("five digits", "Dactyl10000", DactylProfileNames.firstFree(names));
    }
}
