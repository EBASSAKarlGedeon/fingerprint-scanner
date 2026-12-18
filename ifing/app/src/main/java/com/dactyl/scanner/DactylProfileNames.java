package com.dactyl.scanner;

import java.io.File;
import java.util.HashSet;
import java.util.Locale;
import java.util.Set;
import java.util.regex.Matcher;
import java.util.regex.Pattern;

/** Automatic names share a filesystem namespace with the scanner's M2/N2/P2/Q2 files. */
public final class DactylProfileNames {
    private DactylProfileNames() {}

    private static final Pattern PROFILE = Pattern.compile(
            "(Dactyl[0-9]{4,})(?:[.]tag|_(?:[1-9]|1[0-2])[.](?:bak(?:[.]encrypted)?|encrypted|jpg|wsq))",
            Pattern.CASE_INSENSITIVE);

    // A failed listing must never be mistaken for an empty profile directory.
    public static String next(String directory) {
        if (directory == null || directory.isEmpty()) return null;
        try {
            String[] names = new File(directory).list();
            return names == null ? null : firstFree(names);
        } catch (SecurityException denied) {
            return null;
        }
    }

    public static String firstFree(String[] names) {
        Set<String> occupied = new HashSet<>();
        for (String name : names) {
            Matcher match = PROFILE.matcher(name);
            if (match.matches()) occupied.add(match.group(1).toLowerCase(Locale.ROOT));
        }
        for (int n = 1; ; n++) {
            String digits = Integer.toString(n);
            String suffix = "0000".substring(Math.min(4, digits.length())) + digits;
            if (!occupied.contains("dactyl" + suffix)) return "Dactyl" + suffix;
        }
    }
}
