package com.dactyl.scanner;

import java.util.Objects;
import java.io.IOException;
import java.nio.file.Files;
import java.nio.file.Path;
import java.util.Collections;

public class GallerySearchScenario {
    private static void expect(String label, Object expected, Object actual) {
        if (!Objects.equals(expected, actual)) {
            throw new AssertionError(label + ": expected " + expected + ", got " + actual);
        }
    }

    public void testThresholdAndCoverage() {
        DactylGallerySearch search = new DactylGallerySearch(40);
        expect("no comparable prints", null, search.bestScore());
        search.record("invalid", Double.NaN);
        search.record("invalid", Double.POSITIVE_INFINITY);
        search.record("below threshold", 39.99);
        expect("compared", 1, search.compared());
        expect("highest rejected score", 39.99, search.bestScore());
        expect("no candidates", 0, search.matches());
        search.record("at threshold", 40);
        expect("inclusive cutoff", 1, search.matches());
        expect("candidate", "at threshold", search.candidates().get(0).profile);
    }

    public void testRanksMultipleMatchesAndCountsBeyondDisplayLimit() {
        DactylGallerySearch search = new DactylGallerySearch(40);
        for (int i = 0; i < 5; i++) search.record("lower " + i, 40 + i);
        search.record("Zulu", 80);
        search.record("Alpha", 80);
        expect("all candidates counted", 7, search.matches());
        expect("display limit", 5, search.candidates().size());
        expect("highest score", 80.0, search.bestScore());
        expect("stable first tied name", "Alpha", search.candidates().get(0).profile);
        expect("stable second tied name", "Zulu", search.candidates().get(1).profile);
        expect("next highest", 44.0, search.candidates().get(2).score);
    }

    public void testListsOnlyProfileTagsAndReportsUnavailableDirectory() throws Exception {
        Path root = Files.createTempDirectory("matcher-gallery");
        try {
            expect("empty gallery", Collections.emptyList(), DactylGallerySearch.profiles(root.toFile()));
            Files.createFile(root.resolve("Existing profile.tag"));
            Files.createFile(root.resolve("Orphan_2.encrypted"));
            Files.createFile(root.resolve("Backup.tag.old"));
            Files.createDirectory(root.resolve("Directory.tag"));
            expect("only real tags", Collections.singletonList("Existing profile"),
                    DactylGallerySearch.profiles(root.toFile()));
            try {
                DactylGallerySearch.profiles(root.resolve("missing").toFile());
                throw new AssertionError("Unavailable storage should not look like an empty gallery");
            } catch (IOException expected) {
                // The UI can now report a storage failure instead of an empty gallery.
            }
        } finally {
            for (java.io.File file : root.toFile().listFiles()) Files.delete(file.toPath());
            Files.delete(root);
        }
    }
}
