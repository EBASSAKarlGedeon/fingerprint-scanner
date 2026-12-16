package dactyl.test;

import android.os.Scheduler;

/**
 * What survives a reset: the files the captured prints live in. A run that is stopped or that
 * ends leaves the scanner showing the thumbnails it saved; the next run must see them.
 */
public final class Program {

    /** One flag per finger tile: true once that finger holds a print. */
    public final boolean[] filled = new boolean[CaptureAccess.slots().length];

    /** The camera session ordinal each finger of the current session was captured at. */
    public final int[] ordinal = new int[CaptureAccess.slots().length];

    /** How many fingers the current session position has captured. */
    public int position;

    public void clear() {
        java.util.Arrays.fill(filled, false);
        java.util.Arrays.fill(ordinal, -1);
        position = 0;
    }

    /** Run posted work for {@code ms} of virtual time, longest delays first. */
    public void advance(long ms) {
        Scheduler.post(Program::noop, ms);
    }

    private static void noop() {
    }
}
