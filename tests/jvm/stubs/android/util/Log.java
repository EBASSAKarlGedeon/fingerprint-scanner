package android.util;

import java.util.ArrayList;
import java.util.HashMap;
import java.util.List;
import java.util.Map;

/** Platform stub that records log lines so tests can assert on what the app reports. */
public final class Log {

    public static final int VERBOSE = 2;
    public static final int DEBUG = 3;
    public static final int INFO = 4;
    public static final int WARN = 5;
    public static final int ERROR = 6;

    private static final List<String> LINES = new ArrayList<>();
    private static final Map<String, String> EARLIEST = new HashMap<>();

    private Log() {
    }

    public static int i(String tag, String msg) {
        record(tag, "I", msg, null);
        return 0;
    }

    public static int w(String tag, String msg) {
        record(tag, "W", msg, null);
        return 0;
    }

    public static int w(String tag, String msg, Throwable tr) {
        record(tag, "W", msg, tr);
        return 0;
    }

    public static int e(String tag, String msg) {
        record(tag, "E", msg, null);
        return 0;
    }

    public static int e(String tag, String msg, Throwable tr) {
        record(tag, "E", msg, tr);
        return 0;
    }

    public static int d(String tag, String msg) {
        record(tag, "D", msg, null);
        return 0;
    }

    private static void record(String tag, String level, String msg, Throwable tr) {
        String line = level + "/" + tag + ": " + msg + (tr == null ? "" : " (" + tr + ")");
        synchronized (LINES) {
            LINES.add(line);
            EARLIEST.putIfAbsent(level + "|" + msg, line);
        }
    }

    /** Every line logged since the process started. */
    public static List<String> lines() {
        synchronized (LINES) {
            return new ArrayList<>(LINES);
        }
    }

    public static void clear() {
        synchronized (LINES) {
            LINES.clear();
            EARLIEST.clear();
        }
    }

    /** True when any line logged so far contains {@code fragment}. */
    public static boolean contains(String fragment) {
        for (String line : lines()) {
            if (line.contains(fragment)) {
                return true;
            }
        }
        return false;
    }

    /** The first line logged with exactly {@code msg}, or null. */
    public static String earliestLogged(String msg) {
        synchronized (LINES) {
            for (Map.Entry<String, String> entry : EARLIEST.entrySet()) {
                if (entry.getKey().endsWith("|" + msg)) {
                    return entry.getValue();
                }
            }
            return null;
        }
    }
}
