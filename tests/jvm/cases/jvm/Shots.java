package dactyl.test;

import java.nio.charset.StandardCharsets;

/**
 * The canned screenshots of the harness: a text line per screenshot, read by
 * {@code tests/jvm/run.py} as the output of one JUnit test. Tests fail by throwing; the
 * assertion helpers below name the value that differed.
 */
final class Shots {

    /**
     * Which window is in front, and what its AUTO control says: the shipped app prints this
     * every time the run changes step, and it is all a screenshot of the phone would show.
     */
    static void sequence(String... steps) {
        for (String step : steps) {
            line(step);
        }
    }

    static void line(String text) {
        System.out.println(text);
        System.out.flush();
    }

    static void expect(String what, Object want, Object got) {
        if (want == null ? got != null : !want.equals(got)) {
            throw new AssertionError(what + ": want " + show(want) + ", got " + show(got));
        }
    }

    static void expectTrue(String what, boolean value) {
        if (!value) {
            throw new AssertionError(what);
        }
    }

    static void expectFalse(String what, boolean value) {
        if (value) {
            throw new AssertionError(what);
        }
    }

    private static String show(Object value) {
        if (value instanceof byte[]) {
            return "jpeg(" + new String((byte[]) value, StandardCharsets.ISO_8859_1) + ")";
        }
        if (value instanceof int[]) {
            return java.util.Arrays.toString((int[]) value);
        }
        return String.valueOf(value);
    }
}
