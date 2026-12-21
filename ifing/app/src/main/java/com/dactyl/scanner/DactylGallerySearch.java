package com.dactyl.scanner;

import java.io.File;
import java.io.IOException;
import java.util.ArrayList;
import java.util.Collections;
import java.util.Comparator;
import java.util.List;

/** Profile discovery and score ranking for the offline Matcher. */
public final class DactylGallerySearch {
    private static final int VISIBLE_CANDIDATES = 5;
    private static final String TAG_EXTENSION = ".tag";
    private static final Comparator<Candidate> RANK = Comparator
            .comparingDouble((Candidate candidate) -> candidate.score).reversed()
            .thenComparing(candidate -> candidate.profile);

    public static List<String> profiles(File directory) throws IOException {
        File[] tags = directory.listFiles(file -> file.isFile()
                && file.getName().endsWith(TAG_EXTENSION) && file.getName().length() > TAG_EXTENSION.length());
        if (tags == null) throw new IOException("Profile directory unavailable");
        List<String> names = new ArrayList<>(tags.length);
        for (File tag : tags) {
            String name = tag.getName();
            names.add(name.substring(0, name.length() - TAG_EXTENSION.length()));
        }
        return names;
    }

    public static final class Candidate {
        final String profile;
        final double score;

        Candidate(String profile, double score) {
            this.profile = profile;
            this.score = score;
        }
    }

    private final double threshold;
    private final List<Candidate> ranked = new ArrayList<>(VISIBLE_CANDIDATES + 1);
    private Double best;
    private int compared;
    private int matches;

    public DactylGallerySearch(double threshold) {
        this.threshold = threshold;
    }

    public void record(String profile, double score) {
        if (Double.isNaN(score) || Double.isInfinite(score)) return;
        compared++;
        if (best == null || score > best) best = score;
        if (score < threshold) return;
        matches++;
        ranked.add(new Candidate(profile, score));
        ranked.sort(RANK);
        if (ranked.size() > VISIBLE_CANDIDATES) ranked.remove(VISIBLE_CANDIDATES);
    }

    public Double bestScore() {
        return best;
    }

    public int compared() {
        return compared;
    }

    public int matches() {
        return matches;
    }

    public List<Candidate> candidates() {
        return Collections.unmodifiableList(ranked);
    }
}
