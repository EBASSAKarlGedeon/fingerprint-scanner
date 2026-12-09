package com.dactyl.scanner;

import android.util.Log;

/**
 * Temporary instrument for the live-capture lifetime defect.
 *
 * <p>The SDK closes the capture screen through {@code a.Z0()}, which has a dozen callers:
 * cancel dialogs, back presses, and (claimed) automatic timeouts. Logging the stack at entry
 * tells us which one fires when the screen closes by itself, so the fix targets that path
 * instead of gating every exit and breaking Cancel.</p>
 */
public final class DactylDiag {

    private static final String TAG = "DactylCapture";

    private DactylDiag() {
    }

    public static void markExit() {
        Log.i(TAG, "Z0 entry\n" + Log.getStackTraceString(new Throwable()));
    }
}
