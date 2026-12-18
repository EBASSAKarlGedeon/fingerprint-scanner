package com.dactyl.scanner;

import android.app.Activity;
import android.app.AlertDialog;
import android.content.DialogInterface;
import android.content.Intent;
import android.graphics.Bitmap;
import android.graphics.Point;
import android.graphics.Rect;
import android.graphics.Typeface;
import android.graphics.drawable.Drawable;
import android.graphics.drawable.GradientDrawable;
import android.os.Handler;
import android.os.Looper;
import android.text.Editable;
import android.text.TextWatcher;
import android.util.Log;
import android.view.Gravity;
import android.view.View;
import android.view.ViewGroup;
import android.view.ViewTreeObserver;
import android.view.Window;
import android.view.WindowManager;
import android.widget.FrameLayout;
import android.widget.ImageView;
import android.widget.TextView;

import e2.m;

import java.io.ByteArrayOutputStream;
import java.io.File;
import java.io.IOException;
import java.lang.ref.WeakReference;
import java.lang.reflect.Field;
import java.lang.reflect.Method;
import java.nio.ByteBuffer;
import java.util.Arrays;
import java.util.List;
import java.util.UUID;

/**
 * Walks the ten finger tiles in order and files each verified record under its own finger.
 *
 * <p>Each camera visit starts with the app's own tile button:
 * the tile click is what fills in the side, the finger slot and the label before the camera is
 * started. The AUTO control lives in the grid header ({@link DactylAutoButton}); a press starts
 * the run, a press while a step is pending starts that step by hand, and a press and hold stops.</p>
 *
 * <p>Fingers that already hold a print are skipped without being pressed: an empty tile still
 * shows the "add" icon, a filled one shows its thumbnail, and the run only ever presses tiles
 * whose picture is still that icon. So a thumb captured by hand makes AUTO start at the index,
 * and fingers done out of order are passed over when the walk reaches them.</p>
 *
 * <p>Each SDK attempt takes one finger. By default AUTO opens a camera per attempt.
 * Keep open saves intermediate results before restarting the renderer in place.</p>
 */
public final class DactylSequence {
    /** MainActivity.O3 delegates only the display of its grid progress dialog. */
    public static void showGridWait(Activity host, AlertDialog dialog) {
        DactylTransition.showGridWait(host, dialog);
    }


    /** Tile buttons in capture order, with the short names the control shows (EN, then FR). */
    private static final String[][] SLOTS = {
            {"button_left_thumb_finger", "L thumb", "G pouce"},
            {"button_left_index_finger", "L index", "G index"},
            {"button_left_middle_finger", "L middle", "G majeur"},
            {"button_left_ring_finger", "L ring", "G annulaire"},
            {"button_left_little_finger", "L little", "G auriculaire"},
            {"button_right_thumb_finger", "R thumb", "D pouce"},
            {"button_right_index_finger", "R index", "D index"},
            {"button_right_middle_finger", "R middle", "D majeur"},
            {"button_right_ring_finger", "R ring", "D annulaire"},
            {"button_right_little_finger", "R little", "D auriculaire"},
    };

    /** Request codes the scanner activity uses for a capture. */
    private static final int REQUEST_CAPTURE_A = 1;
    private static final int REQUEST_CAPTURE_B = 2;
    private static final int REQUEST_AUTO_CAPTURE = 0x4d41;

    /** Delay between the saved print and the next tile press, so the grid settles first. */
    private static final long RELAUNCH_DELAY_MS = 900L;

    /** How often to check whether a tile press reached the camera or the viewer. */
    private static final long LAUNCH_POLL_MS = 350L;

    /** Attempts to find the grid tile before asking for the step by hand. */
    private static final int LAUNCH_POLL_ATTEMPTS = 12;

    /** Delay between retries while the finger grid is not back on screen yet. */
    private static final long TILE_WAIT_MS = 500L;

    /** Attempts to find the grid tile before asking for the step by hand. */
    private static final int TILE_WAIT_ATTEMPTS = 12;

    private static final Handler MAIN = new Handler(Looper.getMainLooper());

    private static final String TAG = "DactylCapture";

    /**
     * How long the camera window may stay untouchable before the capture is treated as
     * stalled. A normal capture holds the lock for about a second and a half; the limit
     * leaves room for four times that on a slow device.
     */
    private static final long TOUCH_LOCK_LIMIT_MS = 6000L;

    /** How often the stalled-capture safety net checks the camera window's touch flag. */
    private static final long TOUCH_LOCK_POLL_MS = 250L;

    /**
     * How often a held lock is reported while it is still within its limit, so a capture in
     * progress is distinguishable from an idle screen in the log without any lag.
     */
    private static final long TOUCH_LOCK_REPORT_MS = 1000L;

    private static boolean running;
    private static String runProfile;
    private static WeakReference<Activity> runOwner;
    private static boolean dispatchingTile;
    private static boolean cameraInFlight;
    private static int originalRequest;
    // The scanner can replace the task grid without recreating its activity.
    private static String completedTask;

    /** Profile names can be reused immediately after deletion. */
    public static void onProfileDeleted(String name) {
        if (name != null && name.equals(completedTask)) completedTask = null;
        if (name != null && name.equals(runProfile)) stop();
    }
    private static boolean manual;
    private static boolean awaiting;
    private static int index;
    private static int launchedFor = -1;
    private static int scheduledFor = -1;
    private static int tileWaits;

    /** The camera screen really opened for the current step. */
    private static boolean cameraSeen;

    /** The camera screen was closed by SKIP rather than by a capture or a cancel. */
    private static boolean skipRequested;

    /** Tag of the SKIP control added to the finger camera screen during a run. */
    private static final String SKIP_TAG = "dactyl_skip_button";

    /**
     * Slots an armed session will capture, in order (absolute indexes into {@link #SLOTS});
     * null while no session is armed. Armed by {@link #launch} just before the tile press,
     * read by the launch config ({@link #fastLaneCount}) and drained by {@link #saveQueue}.
     */
    private static volatile int[] queueSlots;
    // The SDK stops reporting tracking overlays after the first shutter on the S21 Ultra.
    // Bound each camera visit independently of the number of slots left in the walk.
    private static volatile int sessionSize;
    private static int firstSkipped = -1;

    /** In-session SKIP tapped: the patched capture dispatcher consumes it between fingers. */
    private static volatile boolean sessionSkip;

    /**
     * A skip was consumed inside the current session, so unsaved slots stay for a later run.
     * Written on the capture thread by {@link #consumeSessionSkip} and read on the main
     * thread by {@link #onResult}.
     */
    private static volatile boolean sessionSkipped;

    /** When the pending in-session skip was tapped, for the label poller's fallback. */
    private static long sessionSkipAt;

    /**
     * The last session ordinal the seam reported. The seam resets it to 0 when an attempt
     * ends without closing the camera (verification failed, no fingers, too few valid); a
     * reset after progress is that restart, not the start of a session.
     */
    private static volatile int lastOrdinal;
    private static volatile Activity activeCamera;
    private static volatile boolean layoutPending;
    private static volatile int skipOrdinal = -1;
    private static volatile int skippedCount;
    private static volatile boolean retrying;
    private static int launchGeneration;

    // The SDK can clear its list and reuse an ordinal during retry. A verdict belongs
    // to one record object from one processor, never to an ordinal or hand alone.
    private static final m[] freshRecords = new m[SLOTS.length];
    private static final byte[][] freshImages = new byte[SLOTS.length][];
    private static final m[] verifiedRecords = new m[SLOTS.length];
    private static Object verifyingProcessor;
    private static boolean verificationComplete;

    /** Tag of the finger-name label added over the finger camera during a session. */
    private static final String LABEL_TAG = "dactyl_finger_label";

    /** The queue the label poller is serving; a new session replaces it. */
    private static int[] labelQueue;

    private static WeakReference<Activity> host;

    private DactylSequence() {
    }

    static boolean isRunning() {
        return running;
    }

    private static String currentTask() {
        return profileOf(host == null ? null : host.get());
    }

    private static String profileOf(Activity activity) {
        try {
            return activity == null ? null : (String) fieldValue(activity, "m0");
        } catch (Exception unavailable) {
            return null;
        }
    }

    private static boolean ownsRun(Activity activity) {
        return running && runOwner != null && runOwner.get() == activity
                && runProfile != null && runProfile.equals(profileOf(activity));
    }

    /** What the AUTO control says: where the run is, or whether it can start. */
    static String autoLabel() {
        if (!ownsRun(host == null ? null : host.get())) {
            return completedTask != null && completedTask.equals(currentTask()) ? "AUTO \u2713" : "AUTO";
        }
        Activity activity = host != null ? host.get() : null;
        boolean french = activity != null && ThemeManager.isFrench(activity);
        String name = SLOTS[Math.min(index, SLOTS.length - 1)][french ? 2 : 1];
        String label = (index + 1) + "/" + SLOTS.length + " " + name;
        return manual ? label + " \u25B8" : label;
    }

    /** Called from the seam activity's {@code onResume}. */
    public static void onResumed(Activity activity) {
        if (activity == null) {
            return;
        }
        host = new WeakReference<>(activity);
        if (running && !ownsRun(activity)) stop();
        DactylAutoButton.attach(activity);
        DactylSettings.attach(activity);
        if (running && awaiting && !cameraInFlight && launchedFor == index && !cameraSeen
                && findTile(activity, index) == null) {
            // Back from a tile that had nothing to capture: the viewer opened, so move on.
            final Activity resumed = activity;
            final int slot = index;
            final int[] queue = queueSlots;
            MAIN.postDelayed(new Runnable() {
                @Override
                public void run() {
                    if (running && awaiting && launchedFor == slot && queue == queueSlots && !cameraSeen) {
                        awaiting = false;
                        advance(resumed);
                    }
                }
            }, 400L);
        } else if (running && !manual && scheduledFor != index && launchedFor != index) {
            scheduleLaunch(activity, 300L);
        }
        refresh();
    }

    /**
     * Called from the seam activity's {@code onActivityResult}. Returns true when the result
     * has been fully handled here (an armed fast-lane session saved its captures), in which
     * case the seam's own single-slot save must not run as well.
     */
    public static boolean onResult(Activity activity, int requestCode, int resultCode, int slot) {
        if (requestCode == REQUEST_AUTO_CAPTURE) {
            if (!cameraInFlight) return true;
            cameraInFlight = false;
            if (!ownsRun(activity) || queueSlots == null) {
                stop();
                refresh();
                return true;
            }
            requestCode = originalRequest;
        } else if (running && queueSlots != null) {
            // Only the dedicated AUTO request may consume this queue.
            return false;
        }
        if (requestCode != REQUEST_CAPTURE_A && requestCode != REQUEST_CAPTURE_B) {
            return false;
        }
        if (!running || queueSlots == null) {
            // A manual single-finger capture. The seam would save it in its own
            // onActivityResult; refuse that when the session's verification produced no
            // template for the captured finger. Returning true skips that save (the seam
            // still refreshes the grid on this path).
            boolean verified = !verificationComplete || verifiedRecords[0] != null;
            clearVerified();
            if (resultCode == Activity.RESULT_OK && !verified) {
                Log.w(TAG, "not filing unverified manual capture");
                return true;
            }
            return false;
        }
        DactylTransition.clear();
        if (reopening) {
            disarmQueue();
            awaiting = false;
            launchedFor = -1;
            refresh();
            showTransition(activity, index, false);
            scheduleLaunch(activity, RELAUNCH_DELAY_MS);
            return true;
        }
        if (skipRequested) {
            skipRequested = false;
            if (fastLaneCount() == 1) {
                if (firstSkipped < 0) {
                    firstSkipped = index;
                }
                int[] remaining = queueSlots;
                advance(activity);
                if (running && !manual && remaining.length > 1) {
                    showTransition(activity, remaining[1], true);
                }
                return true;
            }
            int[] queue = queueSlots;
            int ordinal = Math.min(lastOrdinal, queue.length - 1);
            int unsaved = saveQueue(activity);
            // A fallback close can only preserve completed, verified records. An empty
            // session must never show the completion checkmark or jump back into capture.
            if (ordinal + 1 >= queue.length || ordinal > skippedCount) {
                disarmQueue();
                awaiting = false;
                index = queue[Math.max(0, unsaved)];
                manual = true;
                refresh();
            } else {
                index = queue[ordinal];
                advance(activity);
            }
            return true;
        }
        if (resultCode == Activity.RESULT_OK) {
            // Save the completed visit before scheduling any remaining slots.
            // The focus heuristic is not required: a result that arrives before the first
            // focus poll used to fall through and lose the whole session.
            awaiting = false;
            int[] queue = queueSlots;
            int firstUnsaved = saveQueue(activity);
            boolean skipped = sessionSkipped;
            disarmQueue();
            // The original onActivityResult is bypassed for a fast-lane session, so its
            // success feedback (vibration, and the skip-tutorial flag on the first capture
            // request) has to be replayed here or AUTO sessions feel different from manual.
            if (firstUnsaved != -2) {
                captureFeedback(activity, requestCode);
            }
            if (firstUnsaved == -2) {
                // No progress. Wait for the user instead of reopening the same finger.
                index = queue[0];
                manual = true;
                refresh();
            } else if (firstUnsaved < 0) {
                index = queue[queue.length - 1];
                finish();
            } else if (skipped) {
                // Fingers were stepped past inside the session: wait at the first slot still
                // to do, where pressing AUTO captures it by hand.
                index = queue[firstUnsaved];
                manual = true;
                refresh();
            } else {
                // The next empty slot gets a new preview and verification session.
                index = queue[firstUnsaved];
                refresh();
                showTransition(activity, index, false);
                scheduleLaunch(activity, RELAUNCH_DELAY_MS);
            }
            return true;
        }
        // The in-activity viewer has no activity result. A cancellation here is a
        // camera cancellation even if it arrived before the focus watcher ran.
        saveQueue(activity);
        stop();
        refresh();
        return true;
    }

    /**
     * Called from the seam launch config while a tile press is being turned into a camera
     * intent: how many fingers the session should take. Zero leaves the single-capture
     * behaviour untouched (the manual tile taps never arm a queue).
     */
    public static int fastLaneCount() {
        int[] queue = queueSlots;
        return queue == null ? 0 : Math.min(sessionSize, queue.length);
    }

    /** The SDK shares one capture store. Keep a dispatched camera reserved until its result. */
    public static boolean cameraLaunchBlocked() {
        return cameraInFlight;
    }

    public static int launchCaptureCount() {
        return dispatchingTile ? fastLaneCount() : 0;
    }

    public static void startCapture(Activity activity, Intent intent, int requestCode) {
        boolean auto = dispatchingTile && ownsRun(activity);
        if (auto) {
            cameraInFlight = true;
            originalRequest = requestCode;
        } else if (running) {
            stop();
            refresh();
        }
        try {
            activity.startActivityForResult(intent, auto ? REQUEST_AUTO_CAPTURE : requestCode);
        } catch (RuntimeException error) {
            if (!auto) throw error;
            cameraInFlight = false;
            Log.w(TAG, "AUTO camera launch failed", error);
        }
    }

    /**
     * Called from the patched capture dispatcher at the top of every capture event, on the
     * engine thread: true once per in-session SKIP tap, abandoning the finger in progress.
     */
    public static synchronized boolean consumeSessionSkip() {
        if (!sessionSkip || skipOrdinal != lastOrdinal || lastOrdinal >= fastLaneCount()) {
            return false;
        }
        sessionSkip = false;
        sessionSkipped = true;
        skippedCount++;
        return true;
    }

    /**
     * Called from the patched ordinal setter ({@code a.p0(I)V}) at every capture boundary, on
     * the thread that finished the capture. The seam sets the session's expected finger once,
     * from the tile that opened it, and processes every capture of the session as that finger.
     * Re-point it at the finger this capture belongs to, doing what a tap in the seam's own
     * finger picker does: the activity's {@code m1} and the live preview's {@code setIndex},
     * which is the pipeline's copy. That write is the one capture processing reads, so it has
     * to happen here, before the next capture starts - not posted to another thread.
     *
     * <p>The capture that just finished is ALSO exported here, while its native handle is still
     * fresh. The raw handle expires after a few seconds; by the time the seam exports the
     * session at the end, the decoder refuses it and the seam JPEG-encodes the handle bytes
     * instead - the block of noise Dactyl0029 showed. Storing the fresh export now, and keeping
     * the first bytes stored for a slot, makes the late session-end export harmless.
     *
     * <p>In mode 1 the guide is relaid out for the next finger with the seam's own mode-1
     * formulas (ellipse/circle sizes scaled by the finger percentage, thumb tilt 45 degrees,
     * all others 10), so the overlay behaves like a sequence of single-finger sessions. A
     * manual session arms no queue, so this is a no-op for it.
     */
    public static synchronized void onStepOrdinal(Activity activity, int ordinal) {
        int[] queue = queueSlots;
        if (activity == null || activity.isDestroyed() || queue == null || ordinal < 0
                || ordinal > fastLaneCount() || (ordinal != 0 && ordinal < lastOrdinal)
                || (activeCamera != null && activeCamera != activity)) {
            return;
        }
        if (ordinal > 0 && pendingRestart != null) {
            Restart restart = pendingRestart;
            if (restart != null && restart.awaitingFrame) {
                MAIN.post(restart::ready);
            }
        }
        if (ordinal == 0 && lastOrdinal > 0) {
            if (activity.isFinishing()) {
                return;
            }
            restartSession();
        }
        int previous = lastOrdinal;
        boolean skippedStep = sessionSkipped && !sessionSkip && skipOrdinal == previous;
        if (ordinal > 0) {
            retrying = false;
        }
        if (ordinal != previous) {
            sessionSkip = false;
            skipOrdinal = -1;
        }
        lastOrdinal = ordinal;
        // Publish the next step before JPEG conversion. Keep native calls serial with
        // capture, but let the UI render the new name and geometry during conversion.
        if (ordinal < fastLaneCount()) {
            syncFinger(activity, queue, ordinal);
        } else {
            activity.runOnUiThread(() -> {
                if (queueSlots == queue && activeCamera == activity && lastOrdinal == ordinal) {
                    updateLabel(activity);
                }
            });
        }
        if (ordinal > previous && !skippedStep) {
            exportFreshCapture(activity, ordinal - 1);
        }
    }

    private static Object activePreview(Activity activity) throws Exception {
        boolean alternate = findField(activity.getClass(), "D").getInt(activity) == 1;
        Object preview = fieldValue(activity, alternate ? "E" : "F");
        return preview != null ? preview : fieldValue(activity, alternate ? "F" : "E");
    }

    /** A renderer can be replaced or reinitialized without a new capture boundary. */
    private static boolean needsSync(Activity activity, int finger) {
        if (layoutPending) {
            return true;
        }
        try {
            Object preview = activePreview(activity);
            if (preview == null || findField(activity.getClass(), "m1").getInt(activity) != finger) {
                return true;
            }
            return !matchesFinger(pipelineEngine(preview), finger);
        } catch (Exception e) {
            return true;
        }
    }

    private static synchronized void syncFinger(Activity activity, int[] queue, int ordinal) {
        if (queue != queueSlots || ordinal != lastOrdinal
                || (activeCamera != null && activeCamera != activity)) {
            return;
        }
        int finger = seamSlot(queue[ordinal]);
        int syncedM1 = -1;
        int syncedPipeline = -1;
        int syncedPosition = -1;
        boolean syncedPreview = false;
        try {
            findField(activity.getClass(), "m1").setInt(activity, finger);
            Object preview = activePreview(activity);
            if (preview != null) {
                call(preview, preview.getClass(), "setIndex", new Class<?>[]{int.class}, finger);
                // F.J (setIndex) writes r only. Reproduce the other half of F's
                // constructor before the next frame uses the finger size table.
                Object engine = pipelineEngine(preview);
                Field position = findField(engine.getClass(), "s");
                position.setInt(engine, fingerPosition(finger));
                syncedPosition = position.getInt(engine);
                syncedPipeline = findField(engine.getClass(), "r").getInt(engine);
                syncedPreview = matchesFinger(engine, finger);
            }
            syncedM1 = findField(activity.getClass(), "m1").getInt(activity);
        } catch (Exception e) {
            Log.w(TAG, "capture finger sync failed", e);
        }
        Log.i(TAG, "capture finger synced finger=" + finger + " m1=" + syncedM1
                + " pipeline=" + syncedPipeline + " position=" + syncedPosition
                + " preview=" + syncedPreview);
        layoutPending = false;
        relayoutGuide(activity, queue, ordinal, syncedPreview);
    }

    /**
     * The seam reset the session ordinal to 0 while the camera is still open. That is its
     * "this attempt failed, start the count again" reset: the completion callback found no
     * valid finger (or too few) and left the preview up. The whole session is redone, so
     * drop the captures stored for the abandoned attempt - the keep-first store would
     * otherwise discard every re-capture at the same ordinals. The seam's own record list
     * can stay: its freed-handle records are skipped on the next verification pass.
     */
    private static void restartSession() {
        Log.i(TAG, "session restarted after a failed attempt; clearing stored captures");
        clearVerified();
        try {
            Class<?> storeClass = Class.forName("f2.c");
            Object store = call(null, storeClass, "f", new Class<?>[0]);
            call(store, storeClass, "m", new Class<?>[0]);
        } catch (Exception e) {
            Log.w(TAG, "could not clear the fast-lane store", e);
        }
        sessionSkipped = false;
        skippedCount = 0;
        retrying = true;
        sessionSkip = false;
        skipOrdinal = -1;
        sessionSkipAt = 0L;
    }

    /**
     * The seam's own success feedback, skipped when the fast-lane branch bypasses the
     * original {@code onActivityResult}: the 300 ms success vibration and, for the first
     * capture request, the skip-tutorial preference. Both go through reflection: the
     * renamed vibration class has no typed presence in this tree, and the JVM harness
     * stubs neither.
     */
    private static void captureFeedback(Activity activity, int requestCode) {
        try {
            Class<?> vibration = Class.forName("com.dactyl.scanner.c");
            Method e0 = vibration.getDeclaredMethod("e0", int.class, int.class);
            e0.setAccessible(true);
            e0.invoke(null, 300, 80);
        } catch (Exception e) {
            Log.w(TAG, "success vibration unavailable", e);
        }
        if (requestCode == REQUEST_CAPTURE_A) {
            try {
                Class<?> prefs = Class.forName("f2.e");
                Method a = prefs.getDeclaredMethod("a", android.content.Context.class);
                a.setAccessible(true);
                Object instance = a.invoke(null, activity);
                Method h = instance.getClass().getDeclaredMethod("h", boolean.class);
                h.setAccessible(true);
                h.invoke(instance, true);
            } catch (Exception e) {
                Log.w(TAG, "skip-tutorial flag unavailable", e);
            }
        }
    }

    // Only the Camera2 single-capture renderer has a known restart sequence.
    // All state changes run on the main thread except the one-shot frame signal.
    private static boolean keepCamera;
    private static boolean reopening;
    private static volatile Restart pendingRestart;
    private static WeakReference<Object> consumedProcessor;

    private static final class Restart {
        final Activity camera;
        final Object preview;
        final Object engine;
        final Object helper;
        final int[] remaining;
        volatile boolean awaitingFrame;

        Restart(Activity camera, Object processor, int[] queue) throws Exception {
            this.camera = camera;
            preview = fieldValue(camera, "F");
            engine = fieldValue(preview, "l");
            helper = fieldValue(preview, "k");
            if (fieldValue(processor, "a") != camera || fieldValue(processor, "b") != engine
                    || helper == null || activePreview(camera) != preview
                    || ((Number) fieldValue(camera, "D")).intValue() == 1
                    || ((Number) fieldValue(processor, "k")).intValue() != 1) {
                throw new IllegalStateException("incompatible camera processor");
            }
            remaining = Arrays.copyOfRange(queue, 1, queue.length);
        }

        boolean current() {
            return pendingRestart == this && queueSlots == remaining && activeCamera == camera
                    && running && awaiting && !camera.isFinishing() && !camera.isDestroyed();
        }

        void restart() {
            if (!current()) {
                return;
            }
            try {
                // The completion callback runs *inside* the last SDK job. Its finally
                // releases that job. Never dispose its records while it still owns them.
                boolean busy;
                synchronized (engine) {
                    busy = ((Number) fieldValue(engine, "L")).intValue() != 0
                            || Boolean.TRUE.equals(fieldValue(engine, "H"));
                }
                if (busy || Boolean.TRUE.equals(fieldValue(helper, "T"))
                        || fieldValue(preview, "k") != helper || fieldValue(preview, "l") != engine
                        || lockedScreen != camera) {
                    fallback();
                    return;
                }
                call(preview, preview.getClass(), "h", new Class<?>[]{boolean.class}, true);
                // The SDK owns the native handles and clears C during h(true).
                if (fieldValue(engine, "C") != null) {
                    fallback();
                    return;
                }
                Object store = call(null, Class.forName("f2.c"), "f", new Class<?>[0]);
                call(store, store.getClass(), "m", new Class<?>[0]);
                // L.r reattaches the dispatcher but does not reset the previous
                // finger's crop, scale and detection flags. L's constructor uses W0.
                call(engine, engine.getClass(), "W0", new Class<?>[0]);
                call(camera, camera.getClass(), "p0", new Class<?>[]{int.class}, 0);
                int finger = seamSlot(remaining[0]);
                float expected = initialTilt(finger);
                if (layoutPending || !matchesFinger(engine, finger)
                        || findField(camera.getClass(), "O2").getFloat(camera) != expected
                        || findField(camera.getClass(), "P2").getFloat(camera) != expected) {
                    fallback();
                    return;
                }
                showFingerLabel(camera);
                call(helper, helper.getClass(), "N", new Class<?>[0]);
                call(engine, engine.getClass(), "r", new Class<?>[]{helper.getClass()}, helper);
                call(preview, preview.getClass(), "setAlpha", new Class<?>[]{float.class}, 1f);
                awaitingFrame = true;
                call(camera, camera.getClass(), "o0", new Class<?>[0]);
                MAIN.postDelayed(this::fallback, 2200L);
            } catch (Exception error) {
                Log.w(TAG, "preview restart failed", error);
                fallback();
            }
        }

        void ready() {
            if (current()) {
                pendingRestart = null;
                updateLabel(camera);
                Log.i(TAG, "preview resumed in place finger=" + seamSlot(remaining[0]));
            }
        }

        void fallback() {
            if (!current()) {
                return;
            }
            pendingRestart = null;
            keepCamera = false;
            if (lastOrdinal != 0) {
                // A capture already arrived. Let its normal result finish.
                return;
            }
            Log.w(TAG, "reopening preview for finger=" + seamSlot(remaining[0]));
            reopening = true;
            leaveCamera(camera);
        }
    }

    /** Called on the UI thread by the SDK shutter before it hides the preview. */
    public static boolean keepPreviewVisible(Object preview) {
        Activity camera = activeCamera;
        int[] queue = queueSlots;
        if (!keepCamera || !running || !awaiting || reopening || skipRequested
                || queue == null || queue.length < 2 || fastLaneCount() != 1
                || camera == null || camera != lockedScreen || camera.isFinishing()
                || camera.isDestroyed() || preview == null) {
            return false;
        }
        try {
            if (preview == fieldValue(camera, "F") && preview == activePreview(camera)) {
                Log.i(TAG, "keeping Camera2 preview visible at shutter");
                return true;
            }
        } catch (Exception error) {
            Log.w(TAG, "preview unavailable at shutter", error);
        }
        return false;
    }

    /** Called once per eligible Camera2 frame. No UI or native work on this thread. */
    public static void onPreviewFrame(Object engine) {
        Restart restart = pendingRestart;
        if (restart != null && restart.engine == engine && restart.awaitingFrame) {
            restart.awaitingFrame = false;
            MAIN.post(restart::ready);
        }
    }

    /** Intercept only a verified intermediate result. All other results use the grid. */
    public static synchronized boolean continueInCamera(Object processor) {
        if (processor != null && consumedProcessor != null && consumedProcessor.get() == processor) {
            return true;
        }
        int[] queue = queueSlots;
        Activity camera = activeCamera;
        Activity grid = host == null ? null : host.get();
        if (!keepCamera || !running || !awaiting || pendingRestart != null || reopening
                || skipRequested || camera == null || camera.isFinishing() || camera.isDestroyed()
                || grid == null || grid.isFinishing() || grid.isDestroyed()
                || queue == null || queue.length < 2 || fastLaneCount() != 1 || lastOrdinal != 1
                || !verificationComplete || processor != verifyingProcessor
                || freshRecords[0] == null || verifiedRecords[0] != freshRecords[0]) {
            return false;
        }
        Restart next;
        try {
            next = new Restart(camera, processor, queue);
        } catch (Exception incompatible) {
            Log.w(TAG, "keeping per-finger camera visits", incompatible);
            keepCamera = false;
            return false;
        }
        if (saveQueue(grid) != 1) {
            // A partial write must never trigger a second automatic write on return.
            clearVerified();
            keepCamera = false;
            return false;
        }
        consumedProcessor = new WeakReference<>(processor);
        clearVerified();
        lastOrdinal = 0;
        retrying = false;
        sessionSkip = false;
        skipOrdinal = -1;
        sessionSkipped = false;
        skippedCount = 0;
        queueSlots = next.remaining;
        index = launchedFor = next.remaining[0];
        pendingRestart = next;
        captureFeedback(grid, REQUEST_CAPTURE_B);
        try {
            call(camera, camera.getClass(), "N0", new Class<?>[0]);
            call(next.preview, next.preview.getClass(), "setAlpha", new Class<?>[]{float.class}, 1f);
        } catch (Exception error) {
            Log.w(TAG, "could not restore the capture preview", error);
            MAIN.post(next::fallback);
            return true;
        }
        updateLabel(camera);
        DactylTransition.savedInCamera(camera, index,
                GUIDE_NAMES[index][ThemeManager.isFrench(camera) ? 1 : 0]);
        // Give the user time to lift their finger, then rearm under the confirmation.
        MAIN.postDelayed(next::restart, 550L);
        Log.i(TAG, "verified and saved in camera finger=" + seamSlot(queue[0]));
        return true;
    }

    /** Called by e2.f.e after verification, before the camera returns its result. */
    public static synchronized void onSessionProcessor(Object processor) {
        if (processor != null && consumedProcessor != null && consumedProcessor.get() == processor) {
            return;
        }
        verificationComplete = true;
        if (processor != verifyingProcessor) {
            Arrays.fill(verifiedRecords, null);
        }
    }

    /** Called in e2.f.a while the exact record that passed the SDK checks is available. */
    public static synchronized void onCaptureVerified(Object processor, m record) {
        int ordinal = record.l();
        if (ordinal < 0 || ordinal >= verifiedRecords.length) {
            return;
        }
        if (queueSlots != null && freshRecords[ordinal] != record) {
            return;
        }
        if (processor != verifyingProcessor) {
            Arrays.fill(verifiedRecords, null);
            verifyingProcessor = processor;
            verificationComplete = false;
        }
        verifiedRecords[ordinal] = record;
    }

    private static synchronized void clearVerified() {
        verifyingProcessor = null;
        verificationComplete = false;
        Arrays.fill(verifiedRecords, null);
        Arrays.fill(freshRecords, null);
        Arrays.fill(freshImages, null);
    }

    /**
     * The seam's status 5 path is an upstream dead end that throws a null pointer. The patch
     * logs it and treats the attempt as failed instead of killing the process.
     */
    public static void onStatusFive() {
        Log.w(TAG, "capture session reported status 5 (ticket mode); treating it as a failure");
    }

    /** The SDK stores both a global finger id (r) and a within-hand size index (s). */
    private static int fingerPosition(int finger) {
        return (finger - 1) % 5 + 1;
    }

    private static float initialTilt(int finger) {
        return fingerPosition(finger) == 1 ? 45f : 10f;
    }

    private static Object pipelineEngine(Object preview) throws Exception {
        // Camera2 Z.l and legacy V.k. Z.k is a camera helper, not a finger engine.
        for (String field : new String[]{"l", "k"}) {
            try {
                Object engine = fieldValue(preview, field);
                if (engine != null && findField(engine.getClass(), "r").getType() == int.class
                        && findField(engine.getClass(), "s").getType() == int.class) {
                    return engine;
                }
            } catch (NoSuchFieldException ignored) {
                // Try the other renderer.
            }
        }
        throw new NoSuchFieldException("finger pipeline");
    }

    private static boolean matchesFinger(Object engine, int finger) throws Exception {
        return findField(engine.getClass(), "r").getInt(engine) == finger
                && findField(engine.getClass(), "s").getInt(engine) == fingerPosition(finger);
    }

    /**
     * Export the capture record for {@code ordinal} right now, through the same native decode
     * and grayscale-to-JPEG path the seam uses at session end, and hand the bytes to the
     * fast-lane store. The store keeps the first bytes stored for a slot, so the seam's late
     * export cannot replace them with noise from an expired handle.
     *
     * <p>Kept synchronous on the capture thread: running the native decode on a worker
     * alongside the live preview disturbed the engine's tracking overlay, and the export is
     * short enough for the capture boundary to absorb.
     */
    private static void exportFreshCapture(final Activity activity, final int ordinal) {
        try {
            List<?> records = findSessionRecords(activity);
            if (records == null) {
                return;
            }
            m record = null;
            long handle = 0L;
            for (int i = records.size() - 1; i >= 0; i--) {
                Object item = records.get(i);
                if (!(item instanceof m)) {
                    continue;
                }
                m candidate = (m) item;
                if (candidate.l() != ordinal) {
                    continue;
                }
                long[] handles = candidate.i();
                if (handles != null && handles.length > 0 && handles[0] != 0L) {
                    record = candidate;
                    handle = handles[0];
                    break;
                }
            }
            if (record == null || record.j() != seamSlot(queueSlots[ordinal])) {
                Log.w(TAG, "no matching record for ordinal=" + ordinal);
                return;
            }
            int mode = 1;
            try {
                Object settings = findField(activity.getClass(), "G").get(activity);
                if (settings != null) {
                    mode = ((Number) call(settings, settings.getClass(), "b",
                            new Class<?>[0])).intValue();
                }
            } catch (Exception ignored) {
                // fall back to mode 1, the mode Dactyl runs in
            }
            int dim = mode == 3 ? 2000 : 600;
            Class<?> ndkClass = Class.forName("com.example.aerox_contactless.AEROX_BSP_FINGER_NDK");
            Object ndk = call(null, ndkClass, "e", new Class<?>[0]);
            byte[] gray = new byte[dim * dim];
            int rc = ((Number) call(ndk, ndk.getClass(), "GetImageFromHandle",
                    new Class<?>[]{android.content.Context.class, int.class, int.class,
                            long.class, byte[].class},
                    activity, dim, dim, handle, gray)).intValue();
            if (rc != 0) {
                // A failed decode leaves the buffer untouched; storing it would save a black
                // block and, worse, block the seam's own export for the slot.
                Log.w(TAG, "fresh export decode failed ordinal=" + ordinal + " finger="
                        + record.j() + " handle=" + handle + " mode=" + mode + " dim=" + dim
                        + " rc=" + rc);
                return;
            }
            // e2.e.g's exact grayscale-to-ARGB mapping: each gray byte becomes
            // {gray, gray, gray, 0xFF}, read as little-endian 0xFFgggggg.
            byte[] argb = new byte[dim * dim * 4];
            for (int i = 0, j = 0; i < gray.length; i++, j += 4) {
                byte g = gray[i];
                argb[j] = g;
                argb[j + 1] = g;
                argb[j + 2] = g;
                argb[j + 3] = (byte) 0xFF;
            }
            Bitmap bitmap = Bitmap.createBitmap(dim, dim, Bitmap.Config.ARGB_8888);
            bitmap.copyPixelsFromBuffer(ByteBuffer.wrap(argb));
            ByteArrayOutputStream out = new ByteArrayOutputStream();
            boolean compressed = bitmap.compress(Bitmap.CompressFormat.JPEG, 100, out);
            bitmap.recycle();
            byte[] jpeg = out.toByteArray();
            if (!compressed || jpeg.length == 0) {
                Log.w(TAG, "JPEG export failed ordinal=" + ordinal);
                return;
            }
            freshRecords[ordinal] = record;
            freshImages[ordinal] = jpeg;
            Object store = call(null, Class.forName("f2.c"), "f", new Class<?>[0]);
            call(store, store.getClass(), "w3", new Class<?>[]{byte[].class, m.class},
                    jpeg, record);
            Log.i(TAG, "fresh export ordinal=" + ordinal + " finger=" + record.j()
                    + " handle=" + handle + " mode=" + mode + " dim=" + dim + " rc=" + rc
                    + " compressed=" + compressed + " bytes=" + jpeg.length);
        } catch (Throwable e) {
            Log.w(TAG, "fresh export failed ordinal=" + ordinal, e);
        }
    }

    /** The engine's record list, found through whichever preview renderer is alive. */
    private static List<?> findSessionRecords(Activity activity) {
        try {
            boolean alternate = findField(activity.getClass(), "D").getInt(activity) == 1;
            List<?> records = recordsOf(findField(activity.getClass(),
                    alternate ? "E" : "F").get(activity));
            if (records != null) {
                return records;
            }
            return recordsOf(findField(activity.getClass(),
                    alternate ? "F" : "E").get(activity));
        } catch (Exception e) {
            return null;
        }
    }

    /** A preview renderer's engine holds capture records in its {@code C} list field. */
    private static List<?> recordsOf(Object holder) {
        if (holder == null) {
            return null;
        }
        for (Class<?> cursor = holder.getClass();
             cursor != null && cursor != Object.class; cursor = cursor.getSuperclass()) {
            for (Field field : cursor.getDeclaredFields()) {
                if (java.lang.reflect.Modifier.isStatic(field.getModifiers())) {
                    continue;
                }
                try {
                    Field recordsField = findField(field.getType(), "C");
                    if (!List.class.isAssignableFrom(recordsField.getType())) {
                        continue;
                    }
                    field.setAccessible(true);
                    Object engine = field.get(holder);
                    if (engine == null) {
                        continue;
                    }
                    recordsField.setAccessible(true);
                    Object value = recordsField.get(engine);
                    if (value instanceof List) {
                        return (List<?>) value;
                    }
                } catch (Exception ignored) {
                    // not an engine field; keep looking
                }
            }
        }
        return null;
    }

    /**
     * Lay the guide out for the finger about to be captured, with the seam's own mode-1
     * formulas from U1. The fingertip ellipse gets its size and in-plane rotation, but its
     * rotationY is deliberately left alone (Dactyl never flips that view); the background and
     * label mirror with the hand as before.
     */
    private static void relayoutGuide(final Activity activity, final int[] queue,
                                      final int ordinal, final boolean previewReady) {
        final int finger = seamSlot(queue[ordinal]);
        final float side = guideSide(queue[ordinal]);
        activity.runOnUiThread(new Runnable() {
            @Override
            public void run() {
                if (activity.isFinishing() || activity.getWindow() == null
                        || queueSlots != queue || lastOrdinal != ordinal
                        || (activeCamera != null && activeCamera != activity)) {
                    return;
                }
                if (activeCamera == activity) {
                    updateLabel(activity);
                }
                try {
                    Object settings = findField(activity.getClass(), "G").get(activity);
                    if (settings == null) {
                        layoutPending = true;
                        return;
                    }
                    int mode = ((Number) call(settings, settings.getClass(), "b",
                            new Class<?>[0])).intValue();
                    if (mode != 1) {
                        layoutPending = !previewReady;
                        return;
                    }
                    Rect rect = (Rect) findField(activity.getClass(), "N1").get(activity);
                    if (rect == null || rect.width() <= 0 || rect.height() <= 0) {
                        layoutPending = true;
                        return;
                    }
                    // Camera startup sets O2 (fallback angle) and P2 (live angle).
                    // Restore both at a finger boundary.
                    float p2 = initialTilt(finger);
                    findField(activity.getClass(), "O2").setFloat(activity, p2);
                    call(activity, activity.getClass(), "a2",
                            new Class<?>[]{float.class}, p2);
                    float f1 = 1.0f;
                    try {
                        f1 = findField(activity.getClass(), "F1").getFloat(activity);
                    } catch (Exception ignored) {
                        // keep the neutral preview scale
                    }
                    if (f1 <= 0f) {
                        f1 = 1.0f;
                    }
                    Point point = new Point();
                    activity.getWindowManager().getDefaultDisplay().getSize(point);
                    int[] c = {120, 100, 98, 90, 80};
                    float f10 = (point.x / 7.0f) * f1 * c[(finger - 1) % 5] / 100f;
                    int size = (int) (1.8f * f10 * 1.15f);
                    View decor = activity.getWindow().getDecorView();
                    View background = findById(activity, decor,
                            "view_single_finger_guide_background");
                    if (background != null && background.getWidth() > 0 && background.getHeight() > 0) {
                        int width = background.getWidth();
                        int height = background.getHeight();
                        ViewGroup.LayoutParams params = background.getLayoutParams();
                        if (params == null) {
                            params = new ViewGroup.LayoutParams(width, height);
                        } else {
                            params.width = width;
                            params.height = height;
                        }
                        background.setLayoutParams(params);
                        background.setX(rect.left + rect.width() / 2 - width / 2);
                        background.setY(rect.top + rect.height() / 2 - height / 2);
                        background.setRotationX(0f);
                        setRotationY(background, side);
                    }
                    View idle = findById(activity, decor,
                            "imageView_single_finger_guideline_circle");
                    if (idle != null) {
                        ViewGroup.LayoutParams params = idle.getLayoutParams();
                        if (params == null) {
                            params = new ViewGroup.LayoutParams(0, 0);
                        }
                        params.width = (size * 150) / 100;
                        params.height = size;
                        idle.setLayoutParams(params);
                        idle.setRotation(p2);
                    }
                    View ellipse = findById(activity, decor,
                            "imageView_single_finger_guideline");
                    if (ellipse != null) {
                        ViewGroup.LayoutParams params = ellipse.getLayoutParams();
                        if (params == null) {
                            params = new ViewGroup.LayoutParams(0, 0);
                        }
                        params.width = (size * 450) / 100;
                        params.height = size;
                        ellipse.setLayoutParams(params);
                        ellipse.setRotation(p2);
                    }
                    View tracking = findById(activity, decor,
                            "imageView_single_finger_circle");
                    if (tracking != null) {
                        int tx = (int) (tracking.getX()
                                + (tracking.getWidth() - size) / 2);
                        int ty = (int) (tracking.getY()
                                + (tracking.getHeight() - size) / 2);
                        ViewGroup.LayoutParams params = tracking.getLayoutParams();
                        if (params == null) {
                            params = new ViewGroup.LayoutParams(0, 0);
                        }
                        params.width = size;
                        params.height = size;
                        tracking.setLayoutParams(params);
                        tracking.setX(tx);
                        tracking.setY(ty);
                    }
                    View label = findById(activity, decor,
                            "textView_single_finger_guide_index");
                    if (label != null) {
                        setRotationY(label, side);
                    }
                    layoutPending = !previewReady || background == null
                            || background.getWidth() <= 0 || background.getHeight() <= 0
                            || idle == null || ellipse == null || tracking == null;
                    Log.i(TAG, "guide relaid out finger=" + finger + " mode=1 size=" + size
                            + " ellipse=" + ((size * 450) / 100) + "x" + size
                            + " idle=" + ((size * 150) / 100) + "x" + size + " O2="
                            + findField(activity.getClass(), "O2").getFloat(activity) + " P2=" + p2);
                } catch (Exception e) {
                    layoutPending = true;
                    Log.w(TAG, "guide relayout failed", e);
                }
            }
        });
    }

    /**
     * Called from the application lifecycle whenever an activity resumes. The finger camera
     * screen gets its stalled-capture touch-lock safety net; while a run is waiting on it, it
     * also gets a SKIP control: tapping that abandons the current finger (its tile stays empty)
     * and steps the run on to the next one, where the camera's own cancel would stop the whole
     * run. The control exists only for that screen and only while a run is actually waiting
     * on it.
     */
    public static void onCameraResumed(final Activity activity) {
        if (activity == null || !isFingerCamera(activity)) {
            return;
        }
        // The camera screen locks its window for the length of every capture and relies on the
        // capture result to unlock it again. A capture whose result never arrives leaves the
        // window untouchable and every control on the screen dead, so the flag is watched on
        // every session, queued or not.
        watchTouchLock(activity);
        if (!cameraInFlight || !running || !awaiting || launchedFor != index) {
            return;
        }
        if (activity.getWindow() == null) {
            return;
        }
        synchronized (DactylSequence.class) {
            if (activeCamera != activity) {
                labelQueue = null;
                if (activeCamera != null && lastOrdinal > 0 && cameraOrdinal(activity) == 0) {
                    restartSession();
                    lastOrdinal = 0;
                }
                activeCamera = activity;
            }
        }
        cameraSeen = true;
        DactylTransition.cameraResumed(activity, index);
        int[] queue = queueSlots;
        installLeaveGuard(activity);
        activity.getWindow().getDecorView().post(new Runnable() {
            @Override
            public void run() {
                if (activeCamera != activity || queue == null || queue != queueSlots
                        || activity.isFinishing()) {
                    return;
                }
                showSkip(activity);
                showFingerLabel(activity);
                int ordinal = cameraOrdinal(activity);
                if (ordinal >= 0 && ordinal < fastLaneCount() && ordinal == lastOrdinal) {
                    syncFinger(activity, queue, ordinal);
                }
            }
        });
    }

    /** Called from the application lifecycle whenever an activity leaves the foreground. */
    public static void onCameraPaused(Activity activity) {
        if (lockedScreen == activity) {
            lockedScreen = null;
        }
        if (activity == activeCamera && activity.isFinishing()) {
            activity.overridePendingTransition(0, 0);
        }
    }

    /** True for the seam's finger camera screen, whatever package it lives in. */
    private static boolean isFingerCamera(Activity activity) {
        return activity.getClass().getName().endsWith("DactylFingerCameraActivity");
    }

    /** The camera screen the stalled-capture safety net is currently watching, or null. */
    private static Activity lockedScreen;

    /**
     * Watch the camera window's touch lock. The seam sets
     * {@link WindowManager.LayoutParams#FLAG_NOT_TOUCHABLE} when a capture starts and clears it
     * once the capture result has been handled. When the capture worker never delivers a
     * result, nothing clears the flag and the whole screen stops taking input - Cancel, SKIP
     * and every other control included. The safety net releases such a lock after the seam's
     * own timeout would have long passed, using the seam's own "preview free" reset.
     */
    private static void watchTouchLock(final Activity activity) {
        if (lockedScreen == activity) {
            return;
        }
        lockedScreen = activity;
        pollTouchLock(activity, 0L);
    }

    /** Re-check the flag every few hundred milliseconds, remembering when it went up. */
    private static void pollTouchLock(final Activity activity, final long lockedSince) {
        MAIN.postDelayed(new Runnable() {
            @Override
            public void run() {
                if (lockedScreen != activity || activity.isFinishing() || activity.isDestroyed()) {
                    if (lockedScreen == activity) {
                        lockedScreen = null;
                    }
                    return;
                }
                long since = lockedSince;
                Window window = activity.getWindow();
                int flags = window == null ? 0 : window.getAttributes().flags;
                boolean locked = (flags & WindowManager.LayoutParams.FLAG_NOT_TOUCHABLE) != 0;
                long now = System.currentTimeMillis();
                if (!locked) {
                    if (activeCamera == activity && pendingRestart == null
                            && !layoutPending && since != 0L) {
                        DactylTransition.reveal(activity);
                    }
                    if (since != 0L) {
                        // A capture result arrived and the seam cleared the lock on its own.
                        Log.i(TAG, "capture touch lock released by the seam after "
                                + (now - since) + " ms");
                    }
                    since = 0L;
                } else if (since == 0L) {
                    since = now;
                    Log.i(TAG, "capture touch lock taken, flags 0x" + Integer.toHexString(flags)
                            + "; releasing it after " + TOUCH_LOCK_LIMIT_MS + " ms without a result");
                } else if (now - since >= TOUCH_LOCK_LIMIT_MS) {
                    releaseTouchLock(activity, now - since);
                    since = 0L;
                } else if ((now - since) / TOUCH_LOCK_REPORT_MS
                        != (now - TOUCH_LOCK_POLL_MS - since) / TOUCH_LOCK_REPORT_MS) {
                    Log.i(TAG, "capture still locked after " + (now - since) + " ms");
                }
                pollTouchLock(activity, since);
            }
        }, TOUCH_LOCK_POLL_MS);
    }

    /** Release a capture lock that outlived its capture: preview reset plus the window flag. */
    private static void releaseTouchLock(Activity activity, long heldMs) {
        Log.w(TAG, "capture touch lock held for " + heldMs + " ms; releasing it");
        // What the reset did has to be readable afterwards: a preview left marked busy is the
        // other half of a stalled capture, and the flag alone does not show it. o0() only
        // resets when the seam's own busy counter is 1, so report the counter, not a guess.
        try {
            Field counter = activity.getClass().getDeclaredField("D");
            counter.setAccessible(true);
            int busy = counter.getInt(activity);
            // The same reset the seam runs when a result animation ends: preview no longer
            // busy, and the window's touch flag cleared through the seam's own v0(false).
            call(activity, activity.getClass(), "o0", new Class<?>[0], new Object[0]);
            Log.i(TAG, "preview reset o0() ran with busy counter " + busy
                    + "; it only resets at 1, the flag below does the rest");
        } catch (Exception e) {
            Log.w(TAG, "preview reset failed", e);
        }
        Window window = activity.getWindow();
        if (window == null) {
            Log.w(TAG, "no window to clear; the activity is gone");
            return;
        }
        int before = window.getAttributes().flags;
        window.clearFlags(WindowManager.LayoutParams.FLAG_NOT_TOUCHABLE);
        int after = window.getAttributes().flags;
        Log.i(TAG, "window flags 0x" + Integer.toHexString(before) + " -> 0x"
                + Integer.toHexString(after) + (after == before
                ? " (unchanged: the seam had already cleared it)" : ""));
    }

    /** Add the SKIP control over the finger camera screen, once. */
    private static void showSkip(final Activity activity) {
        if (!running || !awaiting || launchedFor != index || activity.isFinishing()) {
            return;
        }
        ViewGroup decor = (ViewGroup) activity.getWindow().getDecorView();
        if (decor.findViewWithTag(SKIP_TAG) != null) {
            return;
        }
        TextView view = new TextView(activity);
        view.setTag(SKIP_TAG);
        view.setText(skipLabel(activity));
        stylePill(activity, view);
        view.setOnClickListener(new View.OnClickListener() {
            @Override
            public void onClick(View v) {
                if (activity != activeCamera || activity.isFinishing() || queueSlots == null
                        || pendingRestart != null) {
                    return;
                }
                int current = cameraOrdinal(activity);
                if (current != lastOrdinal || current >= fastLaneCount()) {
                    return;
                }
                if (current + 1 == fastLaneCount() && skippedCount == current) {
                    // With no capture at all, SDK verification would reset to finger one.
                    skipCurrent(activity);
                } else {
                    // Fast-lane session: abandon this finger inside the camera. The patched
                    // capture dispatcher picks the flag up and moves to the next finger.
                    if (!sessionSkip) {
                        skipOrdinal = current;
                        sessionSkipAt = System.currentTimeMillis();
                        sessionSkip = true;
                    }
                }
            }
        });
        FrameLayout.LayoutParams params = new FrameLayout.LayoutParams(
                ViewGroup.LayoutParams.WRAP_CONTENT, ViewGroup.LayoutParams.WRAP_CONTENT);
        params.gravity = Gravity.BOTTOM | Gravity.CENTER_HORIZONTAL;
        params.setMargins(0, 0, 0, DactylAutoButton.dp(activity, 72));
        decor.addView(view, params);
    }

    /** The pill styling shared by the camera overlays. */
    private static void stylePill(Activity activity, TextView view) {
        view.setTextSize(14f);
        view.setTypeface(Typeface.DEFAULT_BOLD);
        view.setGravity(Gravity.CENTER);
        view.setPadding(DactylAutoButton.dp(activity, 18), DactylAutoButton.dp(activity, 8),
                DactylAutoButton.dp(activity, 18), DactylAutoButton.dp(activity, 8));
        view.setElevation(DactylAutoButton.dp(activity, 4));
        int text = DactylUi.primaryTextColor(activity);
        view.setTextColor(text);
        GradientDrawable background = new GradientDrawable();
        background.setColor(DactylUi.tagCardColor(view, true));
        background.setCornerRadius(DactylAutoButton.dp(activity, 14));
        background.setStroke(DactylAutoButton.dp(activity, 1), (text & 0x00ffffff) | (0x59 << 24));
        view.setBackground(background);
    }

    /**
     * Add the session label over the finger camera: which finger of the queue is being
     * captured now. The engine's own guide is drawn for the session's first finger, so the
     * label is what names each following one; a poller keeps it current as captures land.
     */
    private static void showFingerLabel(final Activity activity) {
        if (!running || !awaiting || launchedFor != index || queueSlots == null
                || activity.isFinishing() || activity.getWindow() == null) {
            return;
        }
        ViewGroup decor = (ViewGroup) activity.getWindow().getDecorView();
        if (decor.findViewWithTag(LABEL_TAG) == null) {
            TextView view = new TextView(activity);
            view.setTag(LABEL_TAG);
            stylePill(activity, view);
            FrameLayout.LayoutParams params = new FrameLayout.LayoutParams(
                    ViewGroup.LayoutParams.WRAP_CONTENT, ViewGroup.LayoutParams.WRAP_CONTENT);
            // Bottom centre, stacked above the SKIP pill: the top of the screen carries
            // the seam's quality circles (and the guide name sits inside the guide frame),
            // so a top pill would cover one or the other. The area above SKIP is empty.
            params.gravity = Gravity.BOTTOM | Gravity.CENTER_HORIZONTAL;
            params.setMargins(0, 0, 0, DactylAutoButton.dp(activity, 128));
            decor.addView(view, params);
        }
        updateLabel(activity);
        if (labelQueue != queueSlots) {
            labelQueue = queueSlots;
            pollLabel(activity, index, queueSlots);
        }
    }

    /** Full guide names per slot (EN, then FR), matching the camera's own guide wording. */
    private static final String[][] GUIDE_NAMES = {
            {"Left Thumb Finger", "Pouce gauche"},
            {"Left Index Finger", "Index gauche"},
            {"Left Middle Finger", "Majeur gauche"},
            {"Left Ring Finger", "Annulaire gauche"},
            {"Left Little Finger", "Auriculaire gauche"},
            {"Right Thumb Finger", "Pouce droit"},
            {"Right Index Finger", "Index droit"},
            {"Right Middle Finger", "Majeur droit"},
            {"Right Ring Finger", "Annulaire droit"},
            {"Right Little Finger", "Auriculaire droit"},
    };

    private static void showTransition(Activity activity, int next, boolean skipped) {
        String name = GUIDE_NAMES[next][ThemeManager.isFrench(activity) ? 1 : 0];
        DactylTransition.between(activity, next, name, skipped);
    }

    /** Point the session label at the finger being captured now. */
    private static void updateLabel(Activity activity) {
        if (queueSlots == null || activity.getWindow() == null) {
            return;
        }
        int position = Math.max(cameraOrdinal(activity), 0);
        boolean french = ThemeManager.isFrench(activity);
        View decor = activity.getWindow().getDecorView();
        View skip = decor.findViewWithTag(SKIP_TAG);
        Restart restart = pendingRestart;
        boolean restarting = restart != null && restart.camera == activity;
        boolean checking = position >= fastLaneCount();
        if (skip != null) {
            skip.setVisibility(checking || restarting ? View.INVISIBLE : View.VISIBLE);
        }
        if (restarting) {
            View status = decor.findViewWithTag(LABEL_TAG);
            if (status instanceof TextView) {
                ((TextView) status).setText(french
                        ? "Préparation…" : "Preparing…");
            }
            return;
        }
        if (checking) {
            View status = decor.findViewWithTag(LABEL_TAG);
            if (status instanceof TextView) {
                ((TextView) status).setText(french ? "Vérification…" : "Checking captures…");
            }
            View name = findById(activity, decor, "textView_single_finger_guide_index");
            if (name != null) {
                name.setVisibility(View.INVISIBLE);
            }
            return;
        }
        int slot = queueSlots[position];
        // Restore and point the seam guide first: it must come back for every finger even
        // on a tick where the label pill itself is momentarily detached. The frame hooks
        // keep the guide and the French notices in place between ticks.
        ensureHooks(activity);
        updateGuide(activity, slot, french);
        View label = activity.getWindow().getDecorView().findViewWithTag(LABEL_TAG);
        if (!(label instanceof TextView)) {
            return;
        }
        String name = SLOTS[slot][french ? 2 : 1];
        String prefix = retrying ? (french ? "Réessayer · " : "Retry · ") : "";
        int step = fastLaneCount() == 1 ? slot + 1 : position + 1;
        int total = fastLaneCount() == 1 ? SLOTS.length : queueSlots.length;
        ((TextView) label).setText(prefix + step + "/" + total + " " + name);
    }

    /**
     * Keep the camera's own guide in step with the queue: the seam names and draws the
     * guide once, for the session's first finger, and hides it at every shutter capture,
     * so without this the overlay would keep saying the first finger's name and vanish
     * after each capture. The guide background, its circle and its name are put back on
     * screen and pointed at the current finger each tick. In French the static camera
     * texts (which resolve in the phone's language, not the app's) are set in French too,
     * and the known dynamic notices are translated as they appear.
     */
    private static void updateGuide(Activity activity, int slot, boolean french) {
        View decor = activity.getWindow().getDecorView();
        // The guide is laid out for one hand and mirrored for the other by the seam; point
        // it at the hand of the finger being captured now, not the one the session started
        // with. See guideSide.
        float side = guideSide(slot);
        View guide = findById(activity, decor, "view_single_finger_guide_background");
        if (guide != null) {
            guide.setVisibility(View.VISIBLE);
            setRotationY(guide, side);
        }
        View circle = findById(activity, decor, "imageView_single_finger_guideline_circle");
        if (circle != null) {
            // The idle ellipse belongs to "no finger on the sensor": the seam's per-frame
            // runnable (AeroxFingerCameraActivity$c.run) shows it for quality -1 and hides it
            // as soon as the engine tracks a finger. Restoring it unconditionally put it back
            // ~16 ms after every hide, so it sat on screen together with the tracking overlay.
            // Restore it only while the seam reports no finger.
            circle.setVisibility(fingerDetected(activity, decor) ? View.INVISIBLE : View.VISIBLE);
        }
        // The tracking circle that follows the finger (imageView_single_finger_circle) is
        // deliberately NOT touched here: the seam shows it only while a finger is detected
        // (R1 posts its $c/$d runnable with quality -1 to hide it at idle, >= 0 to show it
        // tinted red/blue) and hides it again at each capture (M1). Forcing it visible here
        // pinned it on screen even with no finger on the sensor.
        View guideName = findById(activity, decor, "textView_single_finger_guide_index");
        if (guideName instanceof TextView) {
            ((TextView) guideName).setText(GUIDE_NAMES[slot][french ? 1 : 0]);
            guideName.setVisibility(View.VISIBLE);
            setRotationY(guideName, side);
        }
        if (!french) {
            return;
        }
        setTextById(activity, decor, "textView_cancel_action_bar_2", "Annuler");
        setTextById(activity, decor, "textView_action_bar_2", "Placez votre doigt sur les guides");
        setTextById(activity, decor, "textView_grid_for_distance_far", "Loin");
        setTextById(activity, decor, "textView_grid_for_distance_close", "Près");
        translateById(activity, decor, "textView_toast");
        translateById(activity, decor, "textView_toast_ic");
        translateById(activity, decor, "textView_toast_msg");
        translateById(activity, decor, "textView_system_message");
        translateById(activity, decor, "textView_system_message2");
        translateById(activity, decor, "textView_system_message_ex");
    }

    /** Find a view by resource name on the activity's decor view. */
    private static View findById(Activity activity, View decor, String name) {
        int id = activity.getResources().getIdentifier(name, "id", activity.getPackageName());
        return id != 0 ? decor.findViewById(id) : null;
    }

    /** Set a TextView's text by resource name, when present. */
    private static void setTextById(Activity activity, View decor, String name, String text) {
        View view = findById(activity, decor, name);
        if (view instanceof TextView && !text.equals(((TextView) view).getText().toString())) {
            ((TextView) view).setText(text);
        }
    }

    /**
     * The seam's mirror angle for a finger of the {@link #SLOTS} hand at this index. The
     * seam lays the guide out for the right hand and mirrors it with {@code rotationY 180}
     * for any finger index past its first five, which is its code for the left hand; the
     * SLOTS array walks the left hand first, so the left five slots mirror.
     */
    private static float guideSide(int slot) {
        return slot < 5 ? 180f : 0f;
    }

    /** Set a view's horizontal mirror, when it differs from the wanted angle. */
    private static void setRotationY(View view, float rotationY) {
        if (view != null && view.getRotationY() != rotationY) {
            view.setRotationY(rotationY);
        }
    }

    /** The French text for a known English camera notice, or null when it is not one. */
    private static String frenchNotice(String english) {
        switch (english.trim()) {
            case "No fingers detected.":
                return "Aucun doigt détecté.";
            case "Please wait…":
                return "Veuillez patienter…";
            case "Set your finger to guidelines":
                return "Placez votre doigt sur les guides";
            case "Quality Check…":
                return "Contrôle qualité…";
            case "Too far.":
                return "Trop loin.";
            case "Too close.":
                return "Trop près.";
            default:
                return null;
        }
    }

    /** Swap a known English camera notice for its French text, when that is what shows. */
    private static void translateById(Activity activity, View decor, String name) {
        View view = findById(activity, decor, name);
        if (!(view instanceof TextView)) {
            return;
        }
        TextView textView = (TextView) view;
        String french = frenchNotice(textView.getText().toString());
        if (french != null) {
            textView.setText(french);
        }
    }

    /** The camera activity the frame hooks below are attached to, or null between sessions. */
    private static Activity hookActivity;

    /**
     * Attach hooks that win the race against the seam's per-frame updaters. The seam camera
     * rewrites its title/notice texts and toggles guide visibility on every frame, so a
     * 300 ms poll mostly loses: the English text (or a hidden overlay) is back within a
     * frame of every correction. A {@link TextWatcher} instead fires inside the seam's own
     * setText call, before the frame draws, and a pre-draw listener runs after the seam's
     * per-frame visibility changes but before drawing - both correct the frame that is
     * about to be shown. Attached once per camera activity, only for a queued session.
     */
    private static void ensureHooks(final Activity activity) {
        if (hookActivity == activity || activity.getWindow() == null) {
            return;
        }
        hookActivity = activity;
        final View decor = activity.getWindow().getDecorView();
        // Watch every TextView on the camera screen, not a hand-picked id list: the seam
        // shows its notices from several toast/system views, and which view carries a
        // given notice is the seam's choice, not ours.
        final java.util.List<TextView> texts = new java.util.ArrayList<>();
        collectTextViews(decor, texts);
        for (final TextView textView : texts) {
            textView.addTextChangedListener(new TextWatcher() {
                @Override
                public void beforeTextChanged(CharSequence s, int start, int count, int after) {
                }

                @Override
                public void onTextChanged(CharSequence s, int start, int before, int count) {
                }

                @Override
                public void afterTextChanged(Editable s) {
                    if (!ThemeManager.isFrench(activity)) {
                        return;
                    }
                    String french = frenchNotice(s.toString());
                    if (french != null) {
                        textView.setText(french);
                    }
                }
            });
        }
        final View[] guide = new View[4];
        decor.getViewTreeObserver().addOnPreDrawListener(new ViewTreeObserver.OnPreDrawListener() {
            @Override
            public boolean onPreDraw() {
                if (queueSlots == null || activity != activeCamera || activity.isFinishing()
                        || cameraOrdinal(activity) >= fastLaneCount()) {
                    return true;
                }
                if (ThemeManager.isFrench(activity)) {
                    for (TextView textView : texts) {
                        String french = frenchNotice(textView.getText().toString());
                        if (french != null) {
                            textView.setText(french);
                        }
                    }
                }
                if (guide[0] == null) {
                    guide[0] = findById(activity, decor, "view_single_finger_guide_background");
                    guide[1] = findById(activity, decor, "imageView_single_finger_guideline_circle");
                    guide[3] = findById(activity, decor, "textView_single_finger_guide_index");
                }
                int position = Math.min(Math.max(cameraOrdinal(activity), 0), queueSlots.length - 1);
                // The seam redraws the guide for the hand its session opened on; correct the
                // side to the finger being captured now, after the seam's own per-frame pass
                // and before this frame draws.
                float side = guideSide(queueSlots[position]);
                setRotationY(guide[0], side);
                setRotationY(guide[3], side);
                // Restore the guide background, and the idle ellipse only while no finger is
                // on the sensor: with a finger down the seam hides the ellipse and shows its
                // tracking overlay instead, and forcing it back showed both at once. The
                // finger-tracking circle is left to the seam entirely.
                if (guide[0] != null && guide[0].getVisibility() != View.VISIBLE) {
                    guide[0].setVisibility(View.VISIBLE);
                }
                if (guide[1] != null) {
                    int hideEllipse = fingerDetected(activity, decor) ? View.INVISIBLE : View.VISIBLE;
                    if (guide[1].getVisibility() != hideEllipse) {
                        guide[1].setVisibility(hideEllipse);
                    }
                }
                if (guide[3] instanceof TextView) {
                    String want = GUIDE_NAMES[queueSlots[position]][ThemeManager.isFrench(activity) ? 1 : 0];
                    TextView name = (TextView) guide[3];
                    if (!want.equals(name.getText().toString())) {
                        name.setText(want);
                    }
                }
                return true;
            }
        });
    }

    /**
     * True while the seam reports a finger on the sensor. The seam's per-frame runnable
     * ({@code AeroxFingerCameraActivity$c.run}) hides the dashed idle ellipse and shows this
     * overlay {@code imageView_single_finger_guideline} in the very same pass for every
     * detection quality except -1 (no finger), so the overlay's visibility is the seam's own
     * verdict and the only state the two guides need to agree on.
     */
    private static boolean fingerDetected(Activity activity, View decor) {
        View overlay = findById(activity, decor, "imageView_single_finger_guideline");
        return overlay != null && overlay.getVisibility() == View.VISIBLE;
    }

    /** Collect every TextView under a view, for the notice hooks in {@link #ensureHooks}. */
    private static void collectTextViews(View view, java.util.List<TextView> out) {
        if (view instanceof TextView) {
            out.add((TextView) view);
        }
        if (view instanceof ViewGroup) {
            ViewGroup group = (ViewGroup) view;
            for (int i = 0; i < group.getChildCount(); i++) {
                collectTextViews(group.getChildAt(i), out);
            }
        }
    }

    /**
     * Keep the label on the finger being captured. If an in-session skip has not been picked
     * up after a few seconds, ask before closing a session with provisional captures.
     */
    private static void pollLabel(final Activity activity, final int slot, final int[] queue) {
        MAIN.postDelayed(new Runnable() {
            @Override
            public void run() {
                if (!running || !awaiting || launchedFor != slot || queueSlots != queue
                        || activity != activeCamera || activity.isFinishing() || activity.isDestroyed()) {
                    if (labelQueue == queue && activeCamera == activity) {
                        labelQueue = null;
                    }
                    return;
                }
                int ordinal = cameraOrdinal(activity);
                if (sessionSkip && skipOrdinal == ordinal && ordinal == lastOrdinal
                        && System.currentTimeMillis() - sessionSkipAt > 4000L) {
                    sessionSkip = false;
                    if (ordinal > skippedCount) {
                        // The renderer never consumed SKIP. An automatic cancel here
                        // would discard provisional captures without warning.
                        showLeaveDialog(activity);
                    } else {
                        skipCurrent(activity);
                        return;
                    }
                }
                if (ordinal == lastOrdinal && ordinal >= 0 && ordinal < fastLaneCount()
                        && needsSync(activity, seamSlot(queue[ordinal]))) {
                    syncFinger(activity, queue, ordinal);
                } else {
                    updateLabel(activity);
                }
                pollLabel(activity, slot, queue);
            }
        }, 300L);
    }

    /** The capture ordinal the camera session is on, read off the seam activity. */
    private static int cameraOrdinal(Activity activity) {
        try {
            return findField(activity.getClass(), "y1").getInt(activity);
        } catch (Exception e) {
            return 0;
        }
    }

    /** What the SKIP control says. */
    private static String skipLabel(Activity activity) {
        return ThemeManager.isFrench(activity) ? "PASSER" : "SKIP";
    }

    /**
     * Close the camera without a capture; {@link #onResult} steps the run on. The close goes
     * through the camera's own Cancel control: the seam camera funnels every exit through its
     * cleanup, and a bare finish() leaves that cleanup undone - the grid's tiles then ignore
     * taps until the process restarts.
     */
    private static void skipCurrent(Activity activity) {
        if (!running || !awaiting || launchedFor != index) {
            return;
        }
        skipRequested = true;
        int id = activity.getResources().getIdentifier(
                "textView_cancel_action_bar_2", "id", activity.getPackageName());
        View cancel = id == 0 ? null : activity.findViewById(id);
        bypassLeaveGuard = true;
        try {
            if (cancel != null && cancel.performClick()) {
                return;
            }
        } finally {
            bypassLeaveGuard = false;
        }
        activity.setResult(Activity.RESULT_CANCELED);
        activity.finish();
    }

    // ------------------------------------------------------------ leaving the camera

    /** The camera screen whose leave controls this guard has taken over, or null. */
    private static WeakReference<Activity> leaveGuard;

    /** Set while SKIP's fallback closes the camera, so the guard does not ask first. */
    private static boolean bypassLeaveGuard;

    /** The leave confirmation on screen, if any. */
    private static AlertDialog leaveDialog;

    /**
     * Ask before leaving the camera once this session has a capture worth keeping. The
     * camera's Cancel and the system back gesture both close the whole screen, and a queued
     * session only files its captures when it ends: stepping out in the middle throws away
     * every print the session has taken so far without a word. Both controls therefore ask
     * first; with no capture yet there is nothing to lose and they close straight away.
     */
    private static void installLeaveGuard(final Activity activity) {
        if (leaveGuard != null && leaveGuard.get() == activity) {
            return;
        }
        leaveGuard = new WeakReference<>(activity);
        final View decor = activity.getWindow().getDecorView();
        View cancel = findById(activity, decor, "textView_cancel_action_bar_2");
        if (cancel != null) {
            cancel.setOnClickListener(new View.OnClickListener() {
                @Override
                public void onClick(View view) {
                    if (bypassLeaveGuard || !leavingLosesCaptures(activity)) {
                        leaveCamera(activity);
                    } else {
                        showLeaveDialog(activity);
                    }
                }
            });
        }
        // Back reaches the camera through AndroidX, not the platform dispatcher: the camera
        // extends ComponentActivity, whose OnBackPressedDispatcher turns both the key and the
        // predictive-back gesture into a callback (the seam adds its own in onCreate). The
        // dispatcher runs the most recently added callback first, so registering at resume
        // puts this guard in front of the seam's plain exit. Its callback class is kept under
        // its R8-renamed name, androidx.activity.m; b() is handleOnBackPressed.
        try {
            androidx.activity.ComponentActivity component = (androidx.activity.ComponentActivity) activity;
            component.c().b(component, new androidx.activity.m(true) {
                @Override
                public void b() {
                    if (leaveDialog != null && leaveDialog.isShowing()) {
                        leaveDialog.dismiss();
                    } else if (leavingLosesCaptures(activity)) {
                        showLeaveDialog(activity);
                    } else {
                        leaveCamera(activity);
                    }
                }
            });
        } catch (RuntimeException e) {
            Log.w(TAG, "back gesture guard could not be registered", e);
        }
    }

    /** True when closing the camera now would throw away captures this session took. */
    private static boolean leavingLosesCaptures(Activity activity) {
        return running && awaiting && launchedFor == index && cameraOrdinal(activity) > skippedCount;
    }

    /** Ask whether to leave, saying what leaving costs. */
    private static void showLeaveDialog(final Activity activity) {
        if (activity.isFinishing() || activity.isDestroyed()
                || (leaveDialog != null && leaveDialog.isShowing())) {
            return;
        }
        boolean french = ThemeManager.isFrench(activity);
        AlertDialog dialog = new AlertDialog.Builder(activity)
                .setTitle(french ? "Quitter le mode Auto ?" : "Leave Auto mode?")
                .setMessage(french ? "Êtes-vous sûr ? Vos données seront perdues."
                        : "Are you sure? Your data will be lost.")
                .setPositiveButton(french ? "Quitter" : "Leave",
                        new DialogInterface.OnClickListener() {
                            @Override
                            public void onClick(DialogInterface dialog, int which) {
                                leaveCamera(activity);
                            }
                        })
                .setNegativeButton(french ? "Rester" : "Stay", null)
                .create();
        dialog.setOnDismissListener(new DialogInterface.OnDismissListener() {
            @Override
            public void onDismiss(DialogInterface dialog) {
                if (leaveDialog == dialog) {
                    leaveDialog = null;
                }
            }
        });
        leaveDialog = dialog;
        dialog.show();
    }

    /**
     * Close the camera the way its own Cancel does, without asking: mark the cancel, hand
     * the caller its {@code result_cancel}, and run the camera's own teardown. This is the
     * seam's no-dialog branch; going around it left the camera's cleanup undone.
     */
    private static void leaveCamera(Activity activity) {
        try {
            findField(activity.getClass(), "K1").setBoolean(activity, true);
            Intent intent = new Intent();
            intent.setAction("result_cancel");
            activity.setResult(Activity.RESULT_CANCELED, intent);
            call(activity, activity.getClass(), "Z0", new Class<?>[0]);
        } catch (Exception e) {
            Log.w(TAG, "camera exit failed; finishing directly", e);
            activity.setResult(Activity.RESULT_CANCELED);
            activity.finish();
        }
    }

    // ---------------------------------------------------------------- fast lane

    /** Forget the armed session and any skip still pending in it. */
    private static synchronized void disarmQueue() {
        pendingRestart = null;
        reopening = false;
        queueSlots = null;
        sessionSize = 0;
        activeCamera = null;
        hookActivity = null;
        labelQueue = null;
        layoutPending = false;
        skippedCount = 0;
        retrying = false;
        launchGeneration++;
        sessionSkip = false;
        sessionSkipped = false;
        skipOrdinal = -1;
        sessionSkipAt = 0L;
        lastOrdinal = 0;
        clearVerified();
    }

    /**
     * Arm the session a tile press is about to open: every slot from here on that does not
     * already hold a print, in capture order. The count goes out with the launch config;
     * captures come back by session ordinal and {@link #saveQueue} files them by slot.
     */
    private static synchronized void armQueue(Activity activity, int fromSlot) {
        disarmQueue();
        int[] slots = new int[SLOTS.length];
        int count = 0;
        for (int slot = fromSlot; slot < SLOTS.length; slot++) {
            if (!holdsPrint(activity, slot)) {
                slots[count++] = slot;
            }
        }
        sessionSize = count;
        queueSlots = count == 0 ? null : Arrays.copyOf(slots, count);
    }

    /**
     * File a finished session's captures under their slots, mirroring the seam activity's own
     * single-capture save: the same two file names per finger, the same flags, and the same
     * "has a print" bit on the record index - once per capture the session actually took (a
     * skipped finger has no bytes and its tile stays empty). Returns the first queue position
     * with nothing saved, -1 when complete, or -2 when no write succeeded.
     */
    private static synchronized int saveQueue(Activity activity) {
        if (!ownsRun(activity)) return -2;
        int firstUnsaved = -1;
        int saved = 0;
        boolean failed = false;
        try {
            Object records = fieldValue(activity, "O");
            String user = runProfile;
            Object bits = fieldValue(activity, "q0");
            for (int ordinal = 0; ordinal < queueSlots.length; ordinal++) {
                int finger = seamSlot(queueSlots[ordinal]);
                m record = freshRecords[ordinal];
                if (verificationComplete && record != null && record == verifiedRecords[ordinal]
                        && record.l() == ordinal && record.j() == finger) {
                    try {
                        saveOne(activity, records, bits, user, finger, freshImages[ordinal]);
                        saved++;
                        continue;
                    } catch (Exception e) {
                        Log.w(TAG, "save failed for finger=" + finger, e);
                        failed = true;
                    }
                } else if (record != null || ordinal < lastOrdinal) {
                    Log.w(TAG, "no verified fresh capture for ordinal=" + ordinal);
                    failed = true;
                }
                if (firstUnsaved < 0) {
                    firstUnsaved = ordinal;
                }
            }
        } catch (Exception e) {
            Log.w(TAG, "could not access AUTO save destination", e);
            return -2;
        }
        if (saved == 0) {
            Log.w(TAG, "AUTO made no progress; waiting for retry");
            return -2;
        }
        if (failed) {
            // A failure needs a deliberate retry, just as a skipped finger does.
            sessionSkipped = true;
        }
        return firstUnsaved;
    }

    /**
     * The seam's slot code for a {@link #SLOTS} index. The seam numbers the right hand first
     * (1 = right thumb through 5 = right little, 6 = left thumb through 10 = left little, as
     * its finger-name table shows) while SLOTS walks the left hand first, so the code is not
     * index + 1: filing by index + 1 puts every left print on the right tile and vice versa.
     */
    private static int seamSlot(int slotIndex) {
        return slotIndex < 5 ? slotIndex + 6 : slotIndex - 4;
    }

    /** The seam activity's own save for one finger, replayed for a session capture. */
    private static void saveOne(Activity activity, Object records, Object bits, String user,
                                int slot1, byte[] jpeg) throws Exception {
        Class<?> hostClass = activity.getClass();
        Class<?>[] nameSignature = {String.class, int.class, boolean.class};
        Class<?>[] saveSignature = {String.class, byte[].class, boolean.class, boolean.class};
        String tag = (String) call(activity, hostClass, "N2", nameSignature, user, slot1, true);
        String tag2 = (String) call(activity, hostClass, "M2", nameSignature, user, slot1, true);
        File directory = new File((String) fieldValue(records, "e"));
        String suffix = ".auto-" + UUID.randomUUID();
        File[] targets = {new File(directory, tag), new File(directory, tag2)};
        File[] staged = {new File(directory, tag + suffix), new File(directory, tag2 + suffix)};
        File[] backups = {new File(directory, tag + suffix + ".previous"),
                new File(directory, tag2 + suffix + ".previous")};
        boolean[] installed = new boolean[targets.length];
        try {
            for (File file : staged) {
                if (!Boolean.TRUE.equals(call(records, records.getClass(), "g", saveSignature,
                        file.getName(), jpeg, true, true))) {
                    throw new IOException("record write returned false");
                }
            }
            for (int i = 0; i < targets.length; i++) {
                if (targets[i].exists()) {
                    if (!targets[i].isFile()) throw new IOException("capture target is not a file");
                    moveRecord(targets[i], backups[i]);
                }
                moveRecord(staged[i], targets[i]);
                installed[i] = true;
            }
        } catch (Exception failure) {
            for (int i = targets.length - 1; i >= 0; i--) {
                try {
                    if (backups[i].exists()) {
                        if (installed[i]) removeRecord(targets[i]);
                        moveRecord(backups[i], targets[i]);
                    } else if (installed[i]) {
                        removeRecord(targets[i]);
                    }
                } catch (IOException rollback) {
                    failure.addSuppressed(rollback);
                }
            }
            throw failure;
        } finally {
            for (File file : staged) cleanRecord(file);
        }
        for (File file : backups) cleanRecord(file);
        int position = slot1 - 1;
        int state = ((Number) call(bits, bits.getClass(), "c",
                new Class<?>[]{int.class}, position)).intValue();
        if (state == 1) {
            int flags = ((Number) call(bits, bits.getClass(), "h",
                    new Class<?>[]{int.class}, position)).intValue();
            call(bits, bits.getClass(), "s", new Class<?>[]{int.class, int.class},
                    position, flags | 1);
        }
    }

    private static void moveRecord(File from, File to) throws IOException {
        if (!from.renameTo(to)) throw new IOException("could not move " + from.getName());
    }

    private static void removeRecord(File file) throws IOException {
        if (file.exists() && !file.delete()) throw new IOException("could not remove " + file.getName());
    }

    private static void cleanRecord(File file) {
        try {
            removeRecord(file);
        } catch (IOException error) {
            Log.w(TAG, "could not clean temporary capture file", error);
        }
    }

    /** A declared field of the target's class or a superclass, made readable. */
    private static Field findField(Class<?> type, String name) throws NoSuchFieldException {
        for (Class<?> cursor = type; cursor != null; cursor = cursor.getSuperclass()) {
            try {
                Field field = cursor.getDeclaredField(name);
                field.setAccessible(true);
                return field;
            } catch (NoSuchFieldException ignored) {
                // keep walking up the hierarchy
            }
        }
        throw new NoSuchFieldException(name);
    }

    private static Object fieldValue(Object target, String name) throws Exception {
        return findField(target.getClass(), name).get(target);
    }

    /** Invoke a seam method by name; the seam classes have no typed presence in this tree. */
    private static Object call(Object target, Class<?> type, String name, Class<?>[] signature,
                               Object... args) throws Exception {
        for (Class<?> cursor = type; cursor != null; cursor = cursor.getSuperclass()) {
            try {
                Method method = cursor.getDeclaredMethod(name, signature);
                method.setAccessible(true);
                return method.invoke(target, args);
            } catch (NoSuchMethodException ignored) {
                // keep walking up the hierarchy
            }
        }
        throw new NoSuchMethodException(name);
    }

    /** The AUTO control was pressed. */
    static void onAutoPressed(Activity activity) {
        if (running && !ownsRun(activity)) stop();
        if (cameraInFlight) return;
        if (!running) {
            start(activity);
            return;
        }
        if (manual) {
            disarmQueue();
            manual = false;
            refresh();
            launch(activity, index);
            return;
        }
        // A second tap during the launch delay must not skip the requested finger.
    }

    /** The AUTO control was held: stop where the run is. */
    static void stopByHand() {
        stop();
        refresh();
    }

    // ---------------------------------------------------------------- run control

    private static void start(Activity activity) {
        runProfile = profileOf(activity);
        if (runProfile == null || runProfile.isEmpty()) return;
        runOwner = new WeakReference<>(activity);
        firstSkipped = -1;
        keepCamera = DactylSettings.keepCamera(activity);
        running = true;
        completedTask = null;
        manual = false;
        awaiting = false;
        index = 0;
        launchedFor = -1;
        scheduledFor = -1;
        cameraSeen = false;
        tileWaits = 0;
        disarmQueue();
        // Fingers already captured by hand are passed over right away, so the control names the
        // first finger still to do instead of stepping through the finished ones.
        while (index < SLOTS.length && findTile(activity, index) != null
                && holdsPrint(activity, index)) {
            index++;
        }
        if (index >= SLOTS.length) {
            finish();
            return;
        }
        refresh();
        scheduleLaunch(activity, 400L);
    }

    private static void stop() {
        DactylTransition.clear();
        running = false;
        runOwner = null;
        runProfile = null;
        completedTask = null;
        manual = false;
        awaiting = false;
        launchedFor = -1;
        scheduledFor = -1;
        cameraSeen = false;
        skipRequested = false;
        tileWaits = 0;
        disarmQueue();
    }

    private static void finish() {
        DactylTransition.clear();
        if (firstSkipped >= 0) {
            index = firstSkipped;
            firstSkipped = -1;
            disarmQueue();
            awaiting = false;
            launchedFor = -1;
            scheduledFor = -1;
            manual = true;
            refresh();
            return;
        }
        stop();
        completedTask = currentTask();
        refresh();
    }

    /** The current slot is done: move to the next one, or finish after the last finger. */
    private static void advance(Activity activity) {
        if (!running) {
            return;
        }
        disarmQueue();
        awaiting = false;
        launchedFor = -1;
        scheduledFor = -1;
        manual = false;
        tileWaits = 0;
        index++;
        if (index >= SLOTS.length) {
            finish();
            return;
        }
        refresh();
        scheduleLaunch(activity, RELAUNCH_DELAY_MS);
    }

    // ---------------------------------------------------------------- launching

    private static void scheduleLaunch(final Activity activity, long delayMs) {
        if (activity == null || activity.getWindow() == null) {
            DactylTransition.clear();
            return;
        }
        final int target = index;
        final int generation = launchGeneration;
        if (scheduledFor == target) {
            return;
        }
        scheduledFor = target;
        activity.getWindow().getDecorView().postDelayed(new Runnable() {
            @Override
            public void run() {
                if (scheduledFor != target || generation != launchGeneration) {
                    return;
                }
                scheduledFor = -1;
                if (!running || index != target) {
                    return;
                }
                launch(activity, target);
            }
        }, delayMs);
    }

    private static void launch(final Activity activity, int slot) {
        if (!ownsRun(activity)) {
            stop();
            refresh();
            return;
        }
        if (cameraInFlight) return;
        // Never press a tile that already holds a print: walk past finished fingers (including
        // ones done out of order) to the next tile still showing the "add" icon. A missing tile
        // means the grid is not back yet, so stop the walk there and let the retry below wait.
        int target = slot;
        while (target < SLOTS.length) {
            if (findTile(activity, target) == null || !holdsPrint(activity, target)) {
                break;
            }
            target++;
        }
        if (target >= SLOTS.length) {
            index = target;
            finish();
            return;
        }
        if (target != slot) {
            index = target;
            slot = target;
            refresh();
        }
        View tile = findTile(activity, slot);
        if (tile == null) {
            // The finger grid is not on screen yet. Wait for it in bounded steps instead of
            // giving up silently, then offer the step by hand if it never comes back.
            awaiting = false;
            launchedFor = -1;
            if (tileWaits < TILE_WAIT_ATTEMPTS) {
                tileWaits++;
                scheduleLaunch(activity, TILE_WAIT_MS);
            } else {
                DactylTransition.clear();
                manual = true;
            }
            refresh();
            return;
        }
        // Build the remaining plan, but ask the SDK for only this finger.
        armQueue(activity, slot);
        sessionSize = 1;
        boolean clicked;
        dispatchingTile = true;
        try {
            clicked = clickThrough(tile);
        } finally {
            dispatchingTile = false;
        }
        if (!clicked) {
            disarmQueue();
            DactylTransition.clear();
            manual = true;
            refresh();
            return;
        }
        activity.overridePendingTransition(0, 0);
        tileWaits = 0;
        awaiting = true;
        launchedFor = slot;
        cameraSeen = false;
        manual = false;
        refresh();
        watchLaunch(activity, slot, LAUNCH_POLL_ATTEMPTS);
    }

    /**
     * Polls after a tile press. The camera taking focus ends the watch; the grid disappearing
     * means the press opened the print viewer instead (a tile that already holds a print can
     * still do that if its state changed under us), so close it and step on. If neither happens,
     * offer the step by hand rather than leaving the run waiting forever.
     */
    private static void watchLaunch(final Activity activity, final int slot, final int attemptsLeft) {
        final int[] queue = queueSlots;
        activity.getWindow().getDecorView().postDelayed(new Runnable() {
            @Override
            public void run() {
                if (queueSlots != queue || !ownsRun(activity) || !awaiting
                        || launchedFor != slot || cameraSeen || cameraInFlight) {
                    return;
                }
                if (findTile(activity, slot) == null) {
                    // The grid was replaced: the tile held a print and opened its viewer.
                    // That screen lives inside this activity, so no result comes back for it:
                    // close it and step on by hand.
                    activity.onBackPressed();
                    activity.getWindow().getDecorView().postDelayed(new Runnable() {
                        @Override
                        public void run() {
                            if (running && awaiting && launchedFor == slot && queue == queueSlots && !cameraSeen) {
                                awaiting = false;
                                advance(activity);
                            }
                        }
                    }, 700L);
                    return;
                }
                if (attemptsLeft <= 1) {
                    // Keep this queue until an explicit retry or stop. A late camera
                    // still has its original count and must retain the same mapping.
                    Log.w(TAG, "camera launch delayed for slot " + slot);
                    awaiting = false;
                    DactylTransition.clear();
                    manual = true;
                    refresh();
                    return;
                }
                watchLaunch(activity, slot, attemptsLeft - 1);
            }
        }, LAUNCH_POLL_MS);
    }

    /**
     * True only when the tile positively holds a finished print: an empty tile still shows the
     * "add" icon ({@code icon_finger_add}), a filled one shows its thumbnail, so a tile holding a
     * print is one whose drawable is no longer that icon. Anything undecidable (no tile, no
     * drawable, unknown icon) reads as still to do, and the press-and-see viewer walk in
     * {@link #watchLaunch} remains the fallback for it.
     */
    private static boolean holdsPrint(Activity activity, int slot) {
        View tile = findTile(activity, slot);
        if (!(tile instanceof ImageView)) {
            return false;
        }
        Drawable drawable = ((ImageView) tile).getDrawable();
        if (drawable == null) {
            return false;
        }
        Drawable.ConstantState state = drawable.getConstantState();
        if (state == null) {
            return false;
        }
        int addId = activity.getResources().getIdentifier(
                "icon_finger_add", "drawable", activity.getPackageName());
        if (addId == 0) {
            return false;
        }
        Drawable add = activity.getResources().getDrawable(addId);
        Drawable.ConstantState addState = add == null ? null : add.getConstantState();
        if (addState == null) {
            return false;
        }
        boolean stillEmpty = state == addState || state.equals(addState);
        return !stillEmpty;
    }

    private static View findTile(Activity activity, int slot) {
        String name = SLOTS[slot][0];
        int id = activity.getResources().getIdentifier(name, "id", activity.getPackageName());
        return id == 0 ? null : activity.findViewById(id);
    }

    /** Press the tile, or its nearest clickable ancestor when the tile itself takes no clicks. */
    private static boolean clickThrough(View tile) {
        View view = tile;
        for (int depth = 0; view != null && depth < 3; depth++) {
            if (view.performClick()) {
                return true;
            }
            if (!(view.getParent() instanceof View)) {
                return false;
            }
            view = (View) view.getParent();
        }
        return false;
    }

    private static void refresh() {
        Activity activity = host == null ? null : host.get();
        if (activity != null) {
            DactylAutoButton.style(activity);
        }
    }
}
