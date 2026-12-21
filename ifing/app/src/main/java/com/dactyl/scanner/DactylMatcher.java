package com.dactyl.scanner;

import android.app.Activity;
import android.app.AlertDialog;
import android.app.Application;
import android.content.Intent;
import android.os.Build;
import android.os.Bundle;
import android.os.SystemClock;
import android.util.Log;
import android.view.View;
import android.view.ViewGroup;
import android.widget.Button;
import android.widget.RadioGroup;

import com.example.aerox_contactless.AEROX_BSP_FINGER_NDK;
import com.machinezoo.sourceafis.FingerprintImage;
import com.machinezoo.sourceafis.FingerprintMatcher;
import com.machinezoo.sourceafis.FingerprintTemplate;

import java.io.File;
import java.lang.ref.WeakReference;
import java.lang.reflect.Field;
import java.lang.reflect.Method;
import java.text.DateFormat;
import java.util.Date;
import java.util.UUID;
import java.util.concurrent.Executors;
import java.util.concurrent.ExecutorService;

import e2.m;
import org.json.JSONArray;
import org.json.JSONException;

/** Experimental read-only verification against the active profile. */
public final class DactylMatcher {
    private static final int REQUEST = 0x4d42;
    private static final int SIZE = 600;
    private static final double TRIAL_THRESHOLD = 40;
    private static final String BUTTON = "dactyl_matcher";
    private static final String TAG = "DactylMatcher";
    private static final String ATTEMPT_EXTRA = "com.dactyl.scanner.MATCHER_ATTEMPT";
    private static final String HISTORY = "recent_results";
    private static final int MAX_RESULTS = 25;
    private static final String[] FINGERS = {"Right thumb", "Right index", "Right middle", "Right ring", "Right little",
            "Left thumb", "Left index", "Left middle", "Left ring", "Left little"};
    private static final ExecutorService WORKER = Executors.newSingleThreadExecutor();
    private static WeakReference<View> watched = new WeakReference<>(null);
    private static volatile Attempt attempt;
    private static boolean observingCamera;

    private static final class Attempt {
        final Activity owner;
        final int finger;
        final String profile;
        final byte[] reference;
        final String id = UUID.randomUUID().toString().substring(0, 8);
        final long started = System.currentTimeMillis();
        final long startedElapsed = SystemClock.elapsedRealtime();
        final long referenceUpdated;
        final boolean backup;
        long opened;
        long closed;
        long captureDuration = -1;
        volatile boolean launched;
        volatile byte[] probe;
        volatile String probeStatus = "No verified capture received";

        Attempt(Activity owner, int finger, String profile, byte[] reference, long referenceUpdated, boolean backup) {
            this.owner = owner;
            this.finger = finger;
            this.profile = profile;
            this.reference = reference;
            this.referenceUpdated = referenceUpdated;
            this.backup = backup;
        }
    }

    private DactylMatcher() {}

    public static void attach(Activity activity) {
        if (Build.VERSION.SDK_INT < 24) return;
        if (!observingCamera) {
            observingCamera = true;
            activity.getApplication().registerActivityLifecycleCallbacks(new Application.ActivityLifecycleCallbacks() {
                @Override public void onActivityResumed(Activity camera) {
                    Attempt current = attempt;
                    if (current != null && current.opened == 0 && isCameraFor(camera, current)) {
                        current.opened = System.currentTimeMillis();
                        current.captureDuration = SystemClock.elapsedRealtime();
                        event(current, "camera_opened");
                    }
                }
                @Override public void onActivityCreated(Activity activity, Bundle state) {}
                @Override public void onActivityStarted(Activity activity) {}
                @Override public void onActivityPaused(Activity activity) {}
                @Override public void onActivityStopped(Activity activity) {}
                @Override public void onActivitySaveInstanceState(Activity activity, Bundle state) {}
                @Override public void onActivityDestroyed(Activity activity) {}
            });
        }
        View content = activity.findViewById(android.R.id.content);
        if (content == null || watched.get() == content) return;
        watched = new WeakReference<>(content);
        content.getViewTreeObserver().addOnGlobalLayoutListener(() -> addButton(activity, content));
        addButton(activity, content);
    }

    private static void addButton(Activity activity, View content) {
        if (content.findViewWithTag(BUTTON) != null) return;
        int id = activity.getResources().getIdentifier("toggle_jpg", "id", activity.getPackageName());
        View toggle = content.findViewById(id);
        if (toggle == null || !(toggle.getParent() instanceof RadioGroup)) return;
        RadioGroup formats = (RadioGroup) toggle.getParent();
        if (!(formats.getParent() instanceof ViewGroup)) return;
        Button button = new Button(activity);
        button.setTag(BUTTON);
        button.setText("Matcher");
        button.setOnClickListener(v -> chooseFinger(activity));
        ((ViewGroup) formats.getParent()).addView(button);
    }

    private static void chooseFinger(Activity activity) {
        if (attempt != null || DactylSequence.isRunning() || DactylSequence.cameraLaunchBlocked()) {
            say(activity, "Finish the current capture before opening Matcher.");
            return;
        }
        new AlertDialog.Builder(activity).setTitle("Verify a finger in this profile")
                .setItems(FINGERS, (dialog, position) -> prepare(activity, position + 1))
                .setNeutralButton("Recent results", (dialog, which) -> showHistory(activity))
                .setNegativeButton(android.R.string.cancel, null).show();
    }

    private static void prepare(Activity activity, int finger) {
        if (attempt != null || DactylSequence.isRunning() || DactylSequence.cameraLaunchBlocked()) return;
        String profile = null;
        try {
            profile = (String) field(activity, "m0");
            if (profile == null || profile.isEmpty()) return;
            Object store = field(activity, "O");
            String directory = (String) field(store, "e");
            byte[] reference = null;
            long referenceUpdated = 0;
            boolean backup = false;
            for (String method : new String[]{"N2", "M2"}) {
                String filename = (String) invoke(activity, method,
                        new Class<?>[]{String.class, int.class, boolean.class}, profile, finger, true);
                if (directory == null) break;
                File file = new File(directory, filename);
                if (!file.isFile()) continue;
                Object value = invoke(store, "e", new Class<?>[]{String.class, boolean.class, boolean.class},
                        filename, true, true);
                if (value instanceof byte[] && ((byte[]) value).length > 0) {
                    reference = (byte[]) value;
                    referenceUpdated = file.lastModified();
                    backup = "M2".equals(method);
                    break;
                }
            }
            if (reference == null) {
                finish(new Attempt(activity, finger, profile, null, 0, false),
                        "Reference unavailable", null, "No readable saved print");
                return;
            }
            attempt = new Attempt(activity, finger, profile, reference, referenceUpdated, backup);
            event(attempt, "reference_loaded");
            invoke(activity, "C2", new Class<?>[]{int.class}, finger);
            if (attempt != null && !attempt.launched) {
                Attempt failed = attempt;
                attempt = null;
                finish(failed, "Camera unavailable", null, "Camera launch was not dispatched");
            }
        } catch (Exception e) {
            Attempt failed = attempt;
            attempt = null;
            if (failed == null) failed = new Attempt(activity, finger, profile, null, 0, false);
            finish(failed, "Could not start verification", null, e.getClass().getSimpleName());
        }
    }

    public static boolean isPreparing(Activity activity, int finger) {
        Attempt current = attempt;
        return current != null && current.owner == activity && current.finger == finger && !current.launched;
    }

    public static void startCapture(Activity activity, Intent intent, int ordinaryRequest) {
        Attempt current = attempt;
        if (current != null && current.owner == activity && !current.launched) {
            current.launched = true;
            intent.putExtra(ATTEMPT_EXTRA, current.id);
            event(current, "camera_launch_requested");
            activity.startActivityForResult(intent, REQUEST);
        } else {
            DactylSequence.startCapture(activity, intent, ordinaryRequest);
        }
    }

    /** Read the probe while the verified SDK record still owns its native image. */
    public static void onVerified(Object processor, m record) {
        Attempt current = attempt;
        if (current == null || !current.launched || record == null
                || record.l() != 0 || record.j() != current.finger) return;
        try {
            Object context = field(processor, "a");
            if (!(context instanceof Activity) || !isCameraFor((Activity) context, current)) return;
            long[] handles = record.i();
            if (handles == null || handles.length == 0 || handles[0] == 0) {
                current.probeStatus = "Verified capture had no image handle";
                return;
            }
            byte[] pixels = new byte[SIZE * SIZE];
            int status = AEROX_BSP_FINGER_NDK.e().GetImageFromHandle(
                    (Activity) context, SIZE, SIZE, handles[0], pixels);
            if (status == 0) {
                current.probe = pixels;
                current.probeStatus = "Verified capture exported";
                event(current, "probe_exported");
            } else {
                current.probeStatus = "Image export returned " + status;
            }
        } catch (ReflectiveOperationException | RuntimeException | LinkageError e) {
            current.probeStatus = "Image export failed (" + e.getClass().getSimpleName() + ")";
        }
    }

    public static boolean onResult(Activity activity, int request, int result) {
        if (request != REQUEST) return false;
        Attempt current = attempt;
        attempt = null;
        if (current == null) return true;
        current.closed = System.currentTimeMillis();
        if (current.captureDuration >= 0) {
            current.captureDuration = SystemClock.elapsedRealtime() - current.captureDuration;
        }
        event(current, "camera_result_received");
        if (current.owner != activity || result != Activity.RESULT_OK) {
            finish(current, "Capture canceled", null, "Android result " + result);
            return true;
        }
        if (current.probe == null) {
            finish(current, "No usable live print", null, current.probeStatus);
            return true;
        }
        WORKER.execute(() -> compare(current));
        return true;
    }

    private static void compare(Attempt current) {
        String stage = "Reference template";
        String outcome;
        String detail;
        Double score = null;
        try {
            FingerprintTemplate reference = new FingerprintTemplate(new FingerprintImage(current.reference));
            stage = "Live template";
            FingerprintTemplate probe = new FingerprintTemplate(new FingerprintImage()
                    .grayscale(SIZE, SIZE, current.probe));
            stage = "Comparison";
            score = new FingerprintMatcher(probe).match(reference);
            outcome = score >= TRIAL_THRESHOLD ? "Possible match" : "No match";
            detail = current.probeStatus;
        } catch (RuntimeException | LinkageError e) {
            outcome = "Could not compare prints";
            detail = stage + " failed (" + e.getClass().getSimpleName() + ")";
        }
        String result = outcome;
        String diagnostic = detail;
        Double finalScore = score;
        current.owner.runOnUiThread(() -> finish(current, result, finalScore, diagnostic));
    }

    private static boolean isCameraFor(Activity activity, Attempt current) {
        return activity.getIntent() != null && current.id.equals(activity.getIntent().getStringExtra(ATTEMPT_EXTRA));
    }

    private static void event(Attempt current, String name) {
        Log.i(TAG, "attempt=" + current.id + " finger=" + current.finger + " event=" + name);
    }

    private static void finish(Attempt current, String outcome, Double score, String detail) {
        Activity activity = current.owner;
        String finger = FINGERS[current.finger - 1];
        String scoreText = score == null ? "" : String.format(java.util.Locale.ROOT,
                "\nScore %.2f   •   Trial threshold %d", score, (int) TRIAL_THRESHOLD);
        String summary = outcome + " · " + finger + " · " + current.profile
                + (score == null ? "" : " · " + String.format(java.util.Locale.ROOT, "%.2f", score));
        String message = current.profile + "\nSelected finger: " + finger + scoreText
                + "\n\nCamera opened: " + time(current.opened)
                + "\nCamera returned: " + time(current.closed)
                + (current.captureDuration < 0 ? "" : "\nCamera time: " + current.captureDuration + " ms")
                + "\nReference: " + (current.reference == null ? "Unavailable"
                        : (current.backup ? "Backup" : "Saved print") + " · " + time(current.referenceUpdated))
                + "\n" + detail + "\nAttempt: " + current.id
                + "\nStarted: " + time(current.started)
                + "\nTotal time: " + (SystemClock.elapsedRealtime() - current.startedElapsed) + " ms";
        saveHistory(activity, summary, outcome, message);
        Log.i(TAG, "attempt=" + current.id + " finger=" + current.finger + " outcome=" + outcome
                + " score=" + score + " detail=" + detail);
        showResult(activity, outcome, message);
    }

    private static String time(long timestamp) {
        return timestamp == 0 ? "—" : DateFormat.getDateTimeInstance().format(new Date(timestamp));
    }

    private static JSONArray history(Activity activity) {
        try {
            return new JSONArray(activity.getSharedPreferences("dactyl_matcher", Activity.MODE_PRIVATE)
                    .getString(HISTORY, "[]"));
        } catch (JSONException malformed) {
            return new JSONArray();
        }
    }

    private static void saveHistory(Activity activity, String summary, String outcome, String message) {
        JSONArray previous = history(activity);
        JSONArray entries = new JSONArray();
        entries.put(new JSONArray().put(summary).put(outcome).put(message));
        for (int i = 0; i < previous.length() && entries.length() < MAX_RESULTS; i++) {
            JSONArray entry = previous.optJSONArray(i);
            if (entry != null) entries.put(entry);
        }
        activity.getSharedPreferences("dactyl_matcher", Activity.MODE_PRIVATE)
                .edit().putString(HISTORY, entries.toString()).apply();
    }

    private static void showHistory(Activity activity) {
        JSONArray entries = history(activity);
        if (entries.length() == 0) {
            say(activity, "No recent Matcher results.");
            return;
        }
        String[] labels = new String[entries.length()];
        for (int i = 0; i < labels.length; i++) labels[i] = entries.optJSONArray(i).optString(0);
        new AlertDialog.Builder(activity).setTitle("Recent Matcher results")
                .setItems(labels, (dialog, position) -> {
                    JSONArray entry = entries.optJSONArray(position);
                    showResult(activity, entry.optString(1), entry.optString(2));
                })
                .setPositiveButton(android.R.string.ok, null).show();
    }

    private static void showResult(Activity activity, String outcome, String message) {
        if (!activity.isFinishing() && !activity.isDestroyed()) {
            new AlertDialog.Builder(activity).setTitle(outcome).setMessage(message)
                    .setNeutralButton("Recent results", (dialog, which) -> showHistory(activity))
                    .setPositiveButton(android.R.string.ok, null).show();
        }
    }

    private static void say(Activity activity, String message) {
        if (!activity.isFinishing() && !activity.isDestroyed()) {
            new AlertDialog.Builder(activity).setTitle("Matcher prototype").setMessage(message)
                    .setPositiveButton(android.R.string.ok, null).show();
        }
    }

    private static Object field(Object target, String name) throws ReflectiveOperationException {
        Field field = target.getClass().getDeclaredField(name);
        field.setAccessible(true);
        return field.get(target);
    }

    private static Object invoke(Object target, String name, Class<?>[] types, Object... args)
            throws ReflectiveOperationException {
        Method method = target.getClass().getDeclaredMethod(name, types);
        method.setAccessible(true);
        return method.invoke(target, args);
    }
}
