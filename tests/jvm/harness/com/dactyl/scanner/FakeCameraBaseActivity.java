package com.dactyl.scanner;

/**
 * Stand-in for the seam's finger camera base. The shipped class is original bytecode in the
 * seam dex; this subclass has the same simple name the flow's
 * {@code endsWith("DactylFingerCameraActivity")} check recognises it, and it carries the fields
 * and methods the flow reaches by name ({@code y1}, {@code K1}, {@code Z0}, {@code o0}).
 */
public abstract class FakeCameraBaseActivity extends androidx.activity.ComponentActivity {

    /** Set by the seam's own back handling when a queued session is being left by Cancel. */
    protected boolean queuedCancel;

    public FakeCameraBaseActivity() {
        super();
    }
}

