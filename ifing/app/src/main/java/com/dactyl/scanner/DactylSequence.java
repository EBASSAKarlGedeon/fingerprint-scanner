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
import java.lang.ref.WeakReference;
import java.lang.reflect.Field;
import java.lang.reflect.Method;
import java.nio.ByteBuffer;
import java.util.Arrays;
import java.util.List;
import java.util.concurrent.ExecutorService;
import java.util.concurrent.Executors;
import java.util.concurrent.Future;
import java.util.concurrent.ThreadFactory;
import java.util.concurrent.TimeUnit;

/**
 * Walks the ten finger tiles in order, starting the next capture as soon as one print is saved,
 * so thumb through little is captured in a single run.
 *
 * <p>Every step presses the app's own tile button instead of reimplementing the capture setup:
 * the tile click is what fills in the side, the finger slot and the label before the camera is
 * started. The AUTO control lives in the grid header ({@link DactylAutoButton}); a press starts
 * the run, a press while a step is pending starts that step by hand, and a press and hold stops.</p>
 *
 * <p>Fingers that already hold a print are skipped without being pressed: an empty tile still
 * shows the "add" icon, a filled one shows its thumbnail, and the run only ever presses tiles
 * whose picture is still that icon. So a thumb captured by hand makes AUTO start at the index,
 * and fingers done out of order are passed over when the walk reaches them.</p>
 *
 * <p>One tile press opens one camera session for every finger still to do (the fast lane):
 * the press arms the queue of remaining slots, the launch config carries how many fingers
 * the session should take, and when the session ends each capture is filed under its own
 * slot by ordinal. Inside the session a label names the finger being captured and SKIP
 * steps to the next finger without leaving the camera.</p>
 */
public final class DactylSequence {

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
    private static boolean complete;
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
    private static int lastOrdinal;

    /** The session processor the seam handed over when a capture session completed. */
    private static volatile Object sessionProcessor;

    /** Single worker for the fresh-export decode and encode, so the capture thread is not held. */
    private static final ExecutorService EXPORT = Executors.newSingleThreadExecutor(
            new ThreadFactory() {
                @Override
                public Thread newThread(Runnable runnable) {
                    Thread thread = new Thread(runnable, "DactylExport");
                    thread.setDaemon(true);
                    return thread;
                }
            });

    /** The latest submitted export; the executor is FIFO, so waiting on it drains the rest. */
    private static volatile Future<?> lastExport;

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

    /** What the AUTO control says: where the run is, or whether it can start. */
    static String autoLabel() {
        if (!running) {
            return complete ? "AUTO \u2713" : "AUTO";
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
        DactylAutoButton.attach(activity);
        DactylSettings.attach(activity);
        if (running && awaiting && launchedFor == index) {
            // Back from a tile that had nothing to capture: the viewer opened, so move on.
            final Activity resumed = activity;
            final int slot = index;
            MAIN.postDelayed(new Runnable() {
                @Override
                public void run() {
                    if (running && awaiting && launchedFor == slot) {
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
        if (requestCode != REQUEST_CAPTURE_A && requestCode != REQUEST_CAPTURE_B) {
            return false;
        }
        if (!running) {
            // A manual single-finger capture. The seam would save it in its own
            // onActivityResult; refuse that when the session's verification produced no
            // template for the captured finger. Returning true skips that save (the seam
            // still refreshes the grid on this path).
            boolean verified = captureVerified(0);
            sessionProcessor = null;
            if (resultCode == Activity.RESULT_OK && !verified) {
                Log.w(TAG, "not filing unverified manual capture");
                return true;
            }
            return false;
        }
        if (skipRequested) {
            // The camera screen was closed by SKIP without a capture: leave this finger empty
            // and step the run on, where a plain cancel would stop it. The SKIP fallback can
            // turn an in-session skip into this cancel path, so file what the session already
            // took before disarming; otherwise those captures are silently dropped.
            skipRequested = false;
            if (queueSlots != null) {
                saveQueue(activity);
            }
            disarmQueue();
            advance(activity);
            return false;
        }
        if (queueSlots != null && resultCode == Activity.RESULT_OK) {
            // One camera visit captured the whole queue: file each capture under its own
            // slot here instead of letting the seam save the last one over the first slot.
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
            captureFeedback(activity, requestCode);
            if (firstUnsaved == -2) {
                // The session took captures but none verified: hold the queue at its first
                // finger and wait for the user instead of relaunching the same failure.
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
                // The session took fewer fingers than queued (a capture renderer without the
                // in-session loop): resume the walk at the first finger still to do.
                index = queue[firstUnsaved];
                refresh();
                scheduleLaunch(activity, RELAUNCH_DELAY_MS);
            }
            return true;
        }
        boolean wasAwaiting = awaiting;
        awaiting = false;
        boolean fromCamera = cameraSeen;
        if (resultCode != Activity.RESULT_OK) {
            // Save what the session took before the camera closed. The leave guard only asks
            // when it had a chance to; the SKIP fallback and a system-driven close bypass it,
            // and a session's captures are only filed here.
            if (queueSlots != null) {
                saveQueue(activity);
            }
            // Cancel inside the camera ends the run. A tile that already holds a print opens the
            // viewer instead and never shows the camera, so that case moves on.
            if (!wasAwaiting || fromCamera) {
                stop();
                refresh();
                return false;
            }
        }
        advance(activity);
        return false;
    }

    /**
     * Called from the seam launch config while a tile press is being turned into a camera
     * intent: how many fingers the session should take. Zero leaves the single-capture
     * behaviour untouched (the manual tile taps never arm a queue).
     */
    public static int fastLaneCount() {
        return queueSlots != null ? queueSlots.length : 0;
    }

    /**
     * Called from the patched capture dispatcher at the top of every capture event, on the
     * engine thread: true once per in-session SKIP tap, abandoning the finger in progress.
     */
    public static synchronized boolean consumeSessionSkip() {
        if (!sessionSkip) {
            return false;
        }
        sessionSkip = false;
        sessionSkipped = true;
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
        if (activity == null || queue == null || ordinal < 0 || ordinal > queue.length) {
            return;
        }
        if (ordinal == 0 && lastOrdinal > 0 && !activity.isFinishing()) {
            restartSession();
        }
        lastOrdinal = ordinal;
        // The ordinal has already been advanced to the next step: the capture that ended is
        // the previous one, and its record is in the engine's list.
        if (ordinal > 0) {
            exportFreshCapture(activity, ordinal - 1);
        }
        if (ordinal == queue.length) {
            return;
        }
        int finger = seamSlot(queue[ordinal]);
        int syncedM1 = -1;
        int syncedPipeline = -1;
        boolean syncedPreview = false;
        try {
            findField(activity.getClass(), "m1").setInt(activity, finger);
            // The seam keeps one preview renderer per capture mode and runs whichever the
            // busy counter says; only that one's pipeline index matters.
            boolean alternate = findField(activity.getClass(), "D").getInt(activity) == 1;
            Object preview = findField(activity.getClass(), alternate ? "E" : "F").get(activity);
            if (preview == null) {
                preview = findField(activity.getClass(), alternate ? "F" : "E").get(activity);
            }
            if (preview != null) {
                call(preview, preview.getClass(), "setIndex", new Class<?>[]{int.class}, finger);
                syncedPreview = true;
                syncedPipeline = readPipelineIndex(preview);
            }
            syncedM1 = findField(activity.getClass(), "m1").getInt(activity);
        } catch (Exception e) {
            Log.w(TAG, "capture finger sync failed", e);
        }
        Log.i(TAG, "capture finger synced finger=" + finger + " m1=" + syncedM1
                + " pipeline=" + syncedPipeline + " preview=" + syncedPreview);
        relayoutGuide(activity, finger, guideSide(queue[ordinal]));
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
        awaitExports();
        try {
            Class<?> storeClass = Class.forName("f2.c");
            Object store = call(null, storeClass, "f", new Class<?>[0]);
            call(store, storeClass, "m", new Class<?>[0]);
        } catch (Exception e) {
            Log.w(TAG, "could not clear the fast-lane store", e);
        }
        sessionSkipped = false;
        sessionSkipAt = 0L;
        sessionProcessor = null;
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

    /**
     * Called from the seam's completion callback (patched {@code e2.f.e(Integer)}) with the
     * processor that just ran the session's verification. Kept until the result is filed so
     * {@link #saveQueue} can ask, per capture, whether the SDK produced a template for that
     * finger.
     */
    public static void onSessionProcessor(Object processor) {
        sessionProcessor = processor;
    }

    /**
     * The seam's status 5 path is an upstream dead end that throws a null pointer. The patch
     * logs it and treats the attempt as failed instead of killing the process.
     */
    public static void onStatusFive() {
        Log.w(TAG, "capture session reported status 5 (ticket mode); treating it as a failure");
    }

    /**
     * True when the finished session's verification produced a template for the finger that
     * owns {@code ordinal}. The seam keeps that per-finger result in the processor's
     * {@code o} array ({@code o[finger][0]} is the template length, set only when the capture
     * verified), and its record list {@code h} maps the session ordinal to the finger.
     * Without a processor (a result from another source, or the JVM harness) the existing
     * behaviour is kept.
     */
    private static boolean captureVerified(int ordinal) {
        Object processor = sessionProcessor;
        if (processor == null) {
            return true;
        }
        try {
            List<?> records = (List<?>) findField(processor.getClass(), "h").get(processor);
            int[][] quality = (int[][]) findField(processor.getClass(), "o").get(processor);
            if (records == null || quality == null) {
                return true;
            }
            for (int i = records.size() - 1; i >= 0; i--) {
                Object item = records.get(i);
                if (!(item instanceof m)) {
                    continue;
                }
                m record = (m) item;
                if (record.l() != ordinal) {
                    continue;
                }
                int finger = record.j();
                if (finger < 0 || finger >= quality.length) {
                    return false;
                }
                int[] row = quality[finger];
                return row != null && row.length > 0 && row[0] > 0;
            }
            return false;
        } catch (Exception e) {
            Log.w(TAG, "verification verdict unavailable", e);
            return true;
        }
    }

    /** The capture pipeline's finger index ({@code e2.F.r}), as set by preview.setIndex. */
    private static int readPipelineIndex(Object preview) {
        try {
            // V holds the engine in k, Z in l (where k is the camera helper object).
            for (String name : new String[]{"k", "l"}) {
                Object engine;
                try {
                    engine = findField(preview.getClass(), name).get(preview);
                } catch (NoSuchFieldException e) {
                    continue;
                }
                if (engine == null) {
                    continue;
                }
                try {
                    Object index = findField(engine.getClass(), "r").get(engine);
                    if (index instanceof Number) {
                        return ((Number) index).intValue();
                    }
                } catch (NoSuchFieldException e) {
                    // not the engine object; try the other field
                }
            }
        } catch (Exception ignored) {
            // preview shape unknown (JVM harness); the setIndex call still succeeded
        }
        return -1;
    }

    /**
     * Export the capture that just finished. The last capture of the queue stays on this
     * thread (the session result is filed from it, and it must be in the store before
     * {@link #saveQueue} can read it); the others go to a single worker so the decode and
     * JPEG encode no longer hold the capture thread between fingers.
     */
    private static void exportFreshCapture(final Activity activity, final int ordinal) {
        int[] queue = queueSlots;
        if (queue != null && ordinal == queue.length - 1) {
            exportFreshCaptureNow(activity, ordinal);
            return;
        }
        lastExport = EXPORT.submit(new Runnable() {
            @Override
            public void run() {
                exportFreshCaptureNow(activity, ordinal);
            }
        });
    }

    /** Wait for the export worker to drain, with a bound, before the store is read or cleared. */
    private static void awaitExports() {
        Future<?> pending = lastExport;
        if (pending == null) {
            return;
        }
        try {
            pending.get(2L, TimeUnit.SECONDS);
        } catch (Exception e) {
            Log.w(TAG, "fresh export did not finish in time", e);
        }
        lastExport = null;
    }

    /**
     * Export the capture record for {@code ordinal} now, through the same native decode and
     * grayscale-to-JPEG path the seam uses at session end, and hand the bytes to the
     * fast-lane store. The store keeps the first bytes stored for a slot, so the seam's late
     * export cannot replace them with noise from an expired handle.
     */
    private static void exportFreshCaptureNow(final Activity activity, final int ordinal) {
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
            if (record == null) {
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
    private static void relayoutGuide(final Activity activity, final int finger,
                                      final float side) {
        activity.runOnUiThread(new Runnable() {
            @Override
            public void run() {
                if (activity.isFinishing() || activity.getWindow() == null) {
                    return;
                }
                try {
                    Object settings = findField(activity.getClass(), "G").get(activity);
                    if (settings == null) {
                        return;
                    }
                    int mode = ((Number) call(settings, settings.getClass(), "b",
                            new Class<?>[0])).intValue();
                    if (mode != 1) {
                        return;
                    }
                    Rect rect = (Rect) findField(activity.getClass(), "N1").get(activity);
                    if (rect == null) {
                        return;
                    }
                    float p2 = (finger % 5 == 1) ? 45f : 10f;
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
                    if (background != null) {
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
                    Log.i(TAG, "guide relaid out finger=" + finger + " mode=1 size=" + size
                            + " ellipse=" + ((size * 450) / 100) + "x" + size
                            + " idle=" + ((size * 150) / 100) + "x" + size + " P2=" + p2);
                } catch (Exception e) {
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
        if (!running || !awaiting || launchedFor != index) {
            return;
        }
        if (activity.getWindow() == null) {
            return;
        }
        installLeaveGuard(activity);
        activity.getWindow().getDecorView().post(new Runnable() {
            @Override
            public void run() {
                showSkip(activity);
                showFingerLabel(activity);
            }
        });
    }

    /** Called from the application lifecycle whenever an activity leaves the foreground. */
    public static void onCameraPaused(Activity activity) {
        if (lockedScreen == activity) {
            lockedScreen = null;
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
                if (queueSlots != null && queueSlots.length > 1) {
                    // Fast-lane session: abandon this finger inside the camera. The patched
                    // capture dispatcher picks the flag up and moves to the next finger.
                    if (!sessionSkip) {
                        sessionSkip = true;
                        sessionSkipAt = System.currentTimeMillis();
                    }
                } else {
                    skipCurrent(activity);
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

    /** Point the session label at the finger being captured now. */
    private static void updateLabel(Activity activity) {
        if (queueSlots == null || activity.getWindow() == null) {
            return;
        }
        int position = Math.min(Math.max(cameraOrdinal(activity), 0), queueSlots.length - 1);
        int slot = queueSlots[position];
        boolean french = ThemeManager.isFrench(activity);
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
        ((TextView) label).setText((position + 1) + "/" + queueSlots.length + " " + name);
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
                if (queueSlots == null || activity.isFinishing()) {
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
     * up after a few seconds (a capture renderer without the fast-lane dispatcher), close the
     * camera through SKIP's own path instead of sitting on the skipped finger forever.
     */
    private static void pollLabel(final Activity activity, final int slot, final int[] queue) {
        MAIN.postDelayed(new Runnable() {
            @Override
            public void run() {
                if (!running || !awaiting || launchedFor != slot || queueSlots != queue) {
                    if (labelQueue == queue) {
                        labelQueue = null;
                    }
                    return;
                }
                if (sessionSkip && System.currentTimeMillis() - sessionSkipAt > 4000L) {
                    sessionSkip = false;
                    skipCurrent(activity);
                    if (labelQueue == queue) {
                        labelQueue = null;
                    }
                    return;
                }
                updateLabel(activity);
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
        return running && awaiting && launchedFor == index && cameraOrdinal(activity) >= 1;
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
    private static void disarmQueue() {
        queueSlots = null;
        sessionSkip = false;
        sessionSkipped = false;
        sessionSkipAt = 0L;
        lastOrdinal = 0;
        sessionProcessor = null;
    }

    /**
     * Arm the session a tile press is about to open: every slot from here on that does not
     * already hold a print, in capture order. The count goes out with the launch config;
     * captures come back by session ordinal and {@link #saveQueue} files them by slot.
     */
    private static void armQueue(Activity activity, int fromSlot) {
        int[] slots = new int[SLOTS.length];
        int count = 0;
        for (int slot = fromSlot; slot < SLOTS.length; slot++) {
            if (!holdsPrint(activity, slot)) {
                slots[count++] = slot;
            }
        }
        queueSlots = count == 0 ? null : Arrays.copyOf(slots, count);
        sessionSkip = false;
        sessionSkipped = false;
        sessionSkipAt = 0L;
        lastOrdinal = 0;
        sessionProcessor = null;
    }

    /**
     * File a finished session's captures under their slots, mirroring the seam activity's own
     * single-capture save: the same two file names per finger, the same flags, and the same
     * "has a print" bit on the record index - once per capture the session actually took (a
     * skipped finger has no bytes and its tile stays empty). Returns the first queue position
     * with nothing saved, or -1 when the whole session saved.
     */
    private static int saveQueue(Activity activity) {
        awaitExports();
        try {
            Class<?> storeClass = Class.forName("f2.c");
            Object store = call(null, storeClass, "f", new Class<?>[0]);
            Object records = fieldValue(activity, "O");
            String user = (String) fieldValue(activity, "m0");
            Object bits = fieldValue(activity, "q0");
            int firstUnsaved = -1;
            boolean savedAny = false;
            boolean skippedUnverified = false;
            for (int ordinal = 0; ordinal < queueSlots.length; ordinal++) {
                byte[] jpeg = (byte[]) call(store, storeClass, "y2",
                        new Class<?>[]{int.class}, ordinal);
                if (jpeg == null) {
                    if (firstUnsaved < 0) {
                        firstUnsaved = ordinal;
                    }
                    continue;
                }
                if (!captureVerified(ordinal)) {
                    // The SDK produced no template for this capture: never file it.
                    Log.w(TAG, "not filing unverified capture ordinal=" + ordinal);
                    skippedUnverified = true;
                    if (firstUnsaved < 0) {
                        firstUnsaved = ordinal;
                    }
                    continue;
                }
                int slot1 = seamSlot(queueSlots[ordinal]);
                try {
                    saveOne(activity, records, bits, user, slot1, jpeg);
                    savedAny = true;
                } catch (Exception e) {
                    if (firstUnsaved < 0) {
                        firstUnsaved = ordinal;
                    }
                }
            }
            if (!savedAny && skippedUnverified) {
                // Nothing in this session verified: tell the caller so it waits for a
                // manual retry instead of relaunching the same failing session.
                return -2;
            }
            return firstUnsaved;
        } catch (Exception e) {
            return 0;
        }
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
        call(records, records.getClass(), "g", saveSignature, tag, jpeg, true, true);
        String tag2 = (String) call(activity, hostClass, "M2", nameSignature, user, slot1, true);
        call(records, records.getClass(), "g", saveSignature, tag2, jpeg, true, true);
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
        if (!running) {
            start(activity);
            return;
        }
        if (manual) {
            manual = false;
            refresh();
            launch(activity, index);
            return;
        }
        if (awaiting) {
            return;
        }
        advance(activity);
    }

    /** The AUTO control was held: stop where the run is. */
    static void stopByHand() {
        stop();
        refresh();
    }

    // ---------------------------------------------------------------- run control

    private static void start(Activity activity) {
        running = true;
        complete = false;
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
        running = false;
        complete = false;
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
        stop();
        complete = true;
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
            return;
        }
        final int target = index;
        if (scheduledFor == target) {
            return;
        }
        scheduledFor = target;
        activity.getWindow().getDecorView().postDelayed(new Runnable() {
            @Override
            public void run() {
                if (scheduledFor != target) {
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
                manual = true;
            }
            refresh();
            return;
        }
        // Arm the fast lane before the press: the session this opens takes every finger
        // still to do from here on, and the captures come back by session ordinal.
        armQueue(activity, slot);
        boolean clicked = clickThrough(tile);
        if (!clicked) {
            disarmQueue();
            manual = true;
            refresh();
            return;
        }
        tileWaits = 0;
        awaiting = true;
        launchedFor = slot;
        cameraSeen = false;
        manual = false;
        refresh();
        watchCamera(activity, slot);
        watchLaunch(activity, slot, LAUNCH_POLL_ATTEMPTS);
    }

    /**
     * Polls after a tile press. The camera taking focus ends the watch; the grid disappearing
     * means the press opened the print viewer instead (a tile that already holds a print can
     * still do that if its state changed under us), so close it and step on. If neither happens,
     * offer the step by hand rather than leaving the run waiting forever.
     */
    private static void watchLaunch(final Activity activity, final int slot, final int attemptsLeft) {
        activity.getWindow().getDecorView().postDelayed(new Runnable() {
            @Override
            public void run() {
                if (!running || !awaiting || launchedFor != slot || cameraSeen) {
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
                            if (running && awaiting && launchedFor == slot) {
                                awaiting = false;
                                advance(activity);
                            }
                        }
                    }, 700L);
                    return;
                }
                if (attemptsLeft <= 1) {
                    // The launch carried a fast-lane count, so the session may still open
                    // after this point; the queue is disarmed, which leaves it with nothing
                    // to file. Log it, since that late session's captures are not saved.
                    Log.w(TAG, "camera did not open for slot " + slot
                            + "; offering the step by hand");
                    awaiting = false;
                    launchedFor = -1;
                    disarmQueue();
                    manual = true;
                    refresh();
                    return;
                }
                watchLaunch(activity, slot, attemptsLeft - 1);
            }
        }, LAUNCH_POLL_MS);
    }

    /** Note when the camera screen takes the focus, so a cancel can be told from the viewer. */
    private static void watchCamera(final Activity activity, final int slot) {
        activity.getWindow().getDecorView().postDelayed(new Runnable() {
            @Override
            public void run() {
                if (!running || !awaiting || launchedFor != slot) {
                    return;
                }
                if (!activity.hasWindowFocus()) {
                    cameraSeen = true;
                } else {
                    watchCamera(activity, slot);
                }
            }
        }, 200L);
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