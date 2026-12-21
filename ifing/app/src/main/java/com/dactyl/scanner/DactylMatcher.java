package com.dactyl.scanner;

import android.app.Activity;
import android.app.AlertDialog;
import android.app.Application;
import android.content.Intent;
import android.graphics.Rect;
import android.os.Build;
import android.os.Bundle;
import android.os.SystemClock;
import android.util.Log;
import android.view.View;
import android.view.ViewGroup;
import android.view.ViewTreeObserver;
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
import java.util.List;
import java.util.Locale;
import java.util.UUID;
import java.util.concurrent.Executors;
import java.util.concurrent.ExecutorService;

import e2.m;
import org.json.JSONArray;
import org.json.JSONException;

/** Read-only verification and gallery search from one live capture. */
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
    private static TrackingDraw trackingDraw;

    private static final class Reference {
        final byte[] image;
        final long updated;
        final boolean backup;

        Reference(byte[] image, long updated, boolean backup) {
            this.image = image;
            this.updated = updated;
            this.backup = backup;
        }
    }

    private static final class Attempt {
        final Activity owner;
        final int finger;
        final String profile;
        final Reference reference;
        final List<String> gallery;
        final String id = UUID.randomUUID().toString().substring(0, 8);
        final long started = System.currentTimeMillis();
        final long startedElapsed = SystemClock.elapsedRealtime();
        final DactylTrackingGate tracking = new DactylTrackingGate();
        AlertDialog progress;
        volatile boolean canceled;
        long opened;
        long closed;
        long captureDuration = -1;
        long cameraResumedElapsed = -1;
        long overlayElapsed = -1;
        long shutterElapsed = -1;
        boolean trackingObserved;
        boolean waitingForTracking;
        volatile boolean launched;
        volatile byte[] probe;
        volatile String probeStatus = "No verified capture received";

        Attempt(Activity owner, int finger, String profile, Reference reference, List<String> gallery) {
            this.owner = owner;
            this.finger = finger;
            this.profile = profile;
            this.reference = reference;
            this.gallery = gallery;
        }
    }

    private static final class TrackingDraw implements ViewTreeObserver.OnDrawListener {
        final Activity camera;
        final Attempt current;
        final ViewTreeObserver observer;
        final int overlayId;
        final Rect visibleBounds = new Rect();
        View overlay;

        TrackingDraw(Activity camera, Attempt current, int overlayId) {
            this.camera = camera;
            this.current = current;
            this.overlayId = overlayId;
            observer = camera.getWindow().getDecorView().getViewTreeObserver();
        }

        @Override public void onDraw() {
            if (attempt != current || current.overlayElapsed >= 0 || current.shutterElapsed >= 0) return;
            if (overlay == null || !overlay.isAttachedToWindow()) overlay = camera.findViewById(overlayId);
            if (overlay == null) return;
            current.trackingObserved = true;
            for (View view = overlay; view != null; ) {
                if (view.getVisibility() != View.VISIBLE || view.getAlpha() <= 0) return;
                view = view.getParent() instanceof View ? (View) view.getParent() : null;
            }
            if (overlay.getWindowVisibility() != View.VISIBLE || !overlay.getGlobalVisibleRect(visibleBounds)) return;
            current.overlayElapsed = SystemClock.elapsedRealtime();
            event(current, "tracking_overlay_drawn since_resume_ms="
                    + (current.overlayElapsed - current.cameraResumedElapsed));
        }
    }

    private DactylMatcher() {}

    public static void attach(Activity activity) {
        DactylShell.attach(activity);
        if (Build.VERSION.SDK_INT < 24) return;
        if (!observingCamera) {
            observingCamera = true;
            activity.getApplication().registerActivityLifecycleCallbacks(new Application.ActivityLifecycleCallbacks() {
                @Override public void onActivityResumed(Activity camera) {
                    Attempt current = attempt;
                    if (current == null || !isCameraFor(camera, current)) return;
                    current.tracking.setResumed(true);
                    if (current.opened == 0) {
                        current.opened = System.currentTimeMillis();
                        current.cameraResumedElapsed = SystemClock.elapsedRealtime();
                        event(current, "camera_opened");
                    }
                    if (trackingDraw == null && current.overlayElapsed < 0 && current.shutterElapsed < 0) {
                        int id = camera.getResources().getIdentifier("imageView_single_finger_circle",
                                "id", camera.getPackageName());
                        if (id == 0) return;
                        trackingDraw = new TrackingDraw(camera, current, id);
                        trackingDraw.observer.addOnDrawListener(trackingDraw);
                    }
                }
                @Override public void onActivityCreated(Activity activity, Bundle state) {}
                @Override public void onActivityStarted(Activity activity) {}
                @Override public void onActivityPaused(Activity activity) {
                    Attempt current = attempt;
                    if (current != null && isCameraFor(activity, current)) current.tracking.setResumed(false);
                    stopTrackingDraw(activity);
                }
                @Override public void onActivityStopped(Activity activity) {}
                @Override public void onActivitySaveInstanceState(Activity activity, Bundle state) {}
                @Override public void onActivityDestroyed(Activity activity) {
                    stopTrackingDraw(activity);
                    Attempt current = attempt;
                    if (current != null && current.owner == activity && current.progress != null) {
                        current.progress.dismiss();
                    }
                }
            });
        }
        View content = activity.findViewById(android.R.id.content);
        if (content == null || watched.get() == content) return;
        watched = new WeakReference<>(content);
        content.getViewTreeObserver().addOnGlobalLayoutListener(() -> addButton(activity, content));
        addButton(activity, content);
    }

    private static void stopTrackingDraw(Activity camera) {
        TrackingDraw listener = trackingDraw;
        if (listener == null || listener.camera != camera) return;
        trackingDraw = null;
        if (listener.observer.isAlive()) listener.observer.removeOnDrawListener(listener);
    }

    /** Called on the UI thread immediately before the SDK clears the tracking overlay. */
    public static void onShutter(Activity camera) {
        Attempt current = attempt;
        if (current == null || current.shutterElapsed >= 0 || !isCameraFor(camera, current)) return;
        current.shutterElapsed = SystemClock.elapsedRealtime();
        stopTrackingDraw(camera);
        event(current, "shutter tracking_overlay=" + trackingStatus(current));
    }

    /** Called by the SDK before it posts the associated overlay update. */
    public static void onSdkTracking(Activity camera, float size, int quality) {
        DactylTrackingGate.forCamera(camera).update(quality, size, SystemClock.elapsedRealtime());
        Attempt current = attempt;
        if (current != null && isCameraFor(camera, current)) {
            current.tracking.update(quality, size, SystemClock.elapsedRealtime());
        }
    }

    public static void onPalmTracking(Activity camera, float size) {
        DactylTrackingGate.forCamera(camera).update(0, size, SystemClock.elapsedRealtime());
    }

    /** Leave preview processing active when the SDK has no current tracking signal. */
    public static boolean hasTrackingForCapture(Activity camera) {
        Attempt current = attempt;
        if (current == null || !isCameraFor(camera, current)) {
            boolean tracking = DactylTrackingGate.forCamera(camera).isTracking(SystemClock.elapsedRealtime());
            Log.i(TAG, "mode=enrollment event=" + (tracking
                    ? "capture_allowed_tracking_active" : "capture_waiting_for_tracking"));
            return tracking;
        }
        boolean tracking = current.tracking.isTracking(SystemClock.elapsedRealtime());
        if (tracking || !current.waitingForTracking) {
            event(current, tracking ? "capture_allowed_tracking_active" : "capture_waiting_for_tracking");
        }
        current.waitingForTracking = !tracking;
        return tracking;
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

    static void chooseFinger(Activity activity) {
        if (attempt != null || DactylSequence.isRunning() || DactylSequence.cameraLaunchBlocked()) {
            say(activity, "Finish the current capture before opening Matcher.");
            return;
        }
        new AlertDialog.Builder(activity).setTitle("Verify a finger in this profile")
                .setItems(FINGERS, (dialog, position) -> prepare(activity, position + 1, false))
                .setPositiveButton("Search profiles", (dialog, which) -> chooseSearchFinger(activity))
                .setNeutralButton("Recent results", (dialog, which) -> showHistory(activity))
                .setNegativeButton(android.R.string.cancel, null).show();
    }

    private static void chooseSearchFinger(Activity activity) {
        new AlertDialog.Builder(activity).setTitle("Search profiles · choose a finger")
                .setItems(FINGERS, (dialog, position) -> prepare(activity, position + 1, true))
                .setNegativeButton(android.R.string.cancel, null).show();
    }

    private static Reference loadReference(Activity activity, Object store, File directory, String profile,
                                           int finger) throws ReflectiveOperationException {
        for (String method : new String[]{"N2", "M2"}) {
            String filename = (String) invoke(activity, method,
                    new Class<?>[]{String.class, int.class, boolean.class}, profile, finger, true);
            File file = new File(directory, filename);
            if (!file.isFile()) continue;
            Object value = invoke(store, "e", new Class<?>[]{String.class, boolean.class, boolean.class},
                    filename, true, true);
            if (value instanceof byte[] && ((byte[]) value).length > 0) {
                return new Reference((byte[]) value, file.lastModified(), "M2".equals(method));
            }
        }
        return null;
    }

    private static void prepare(Activity activity, int finger, boolean search) {
        if (attempt != null || DactylSequence.isRunning() || DactylSequence.cameraLaunchBlocked()) return;
        String profile = search ? "All saved profiles" : null;
        try {
            if (!search) profile = (String) field(activity, "m0");
            if (profile == null || profile.isEmpty()) return;
            Object store = field(activity, "O");
            File directory = new File((String) field(store, "e"));
            List<String> gallery = search ? DactylGallerySearch.profiles(directory) : null;
            Reference reference = search ? null : loadReference(activity, store, directory, profile, finger);
            Attempt current = new Attempt(activity, finger, profile, reference, gallery);
            if (search && gallery.isEmpty()) {
                finish(current, "No saved profiles", null, "No profiles available to search");
                return;
            }
            if (!search && reference == null) {
                finish(current, "Reference unavailable", null, "No readable saved print");
                return;
            }
            attempt = current;
            event(current, search ? "gallery_listed" : "reference_loaded");
            invoke(activity, "C2", new Class<?>[]{int.class}, finger);
            if (attempt == current && !current.launched) {
                attempt = null;
                finish(current, "Camera unavailable", null, "Camera launch was not dispatched");
            }
        } catch (Exception e) {
            Attempt failed = attempt;
            attempt = null;
            if (failed == null) failed = new Attempt(activity, finger, profile, null,
                    search ? java.util.Collections.emptyList() : null);
            finish(failed, search ? "Could not start search" : "Could not start verification",
                    null, e.getClass().getSimpleName());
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
        if (current == null || current.closed != 0) return true;
        current.closed = System.currentTimeMillis();
        if (current.cameraResumedElapsed >= 0) {
            current.captureDuration = SystemClock.elapsedRealtime() - current.cameraResumedElapsed;
        }
        event(current, "camera_result_received");
        if (current.owner != activity || result != Activity.RESULT_OK) {
            attempt = null;
            finish(current, "Capture canceled", null, "Android result " + result);
            return true;
        }
        if (current.probe == null) {
            attempt = null;
            finish(current, "No usable live print", null, current.probeStatus);
            return true;
        }
        if (current.gallery != null) {
            current.progress = new AlertDialog.Builder(activity).setTitle("Searching profiles")
                    .setMessage("Comparing the live scan with saved " + FINGERS[current.finger - 1]
                            .toLowerCase(Locale.ROOT) + " prints…")
                    .setNegativeButton(android.R.string.cancel, (dialog, which) -> current.canceled = true)
                    .setOnCancelListener(dialog -> current.canceled = true).show();
            WORKER.execute(() -> search(current));
        } else {
            WORKER.execute(() -> compare(current));
        }
        return true;
    }

    private static void compare(Attempt current) {
        String stage = "Reference template";
        String outcome;
        String detail;
        Double score = null;
        try {
            FingerprintTemplate reference = new FingerprintTemplate(new FingerprintImage(current.reference.image));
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
        complete(current, outcome, score, detail, "");
    }

    private static void search(Attempt current) {
        DactylGallerySearch results = new DactylGallerySearch(TRIAL_THRESHOLD);
        try {
            FingerprintMatcher matcher = new FingerprintMatcher(new FingerprintTemplate(new FingerprintImage()
                    .grayscale(SIZE, SIZE, current.probe)));
            Object store = field(current.owner, "O");
            File directory = new File((String) field(store, "e"));
            for (String profile : current.gallery) {
                if (current.canceled) break;
                if (!new File(directory, profile + ".tag").isFile()) continue;
                try {
                    Reference reference = loadReference(current.owner, store, directory, profile, current.finger);
                    if (reference != null) {
                        results.record(profile, matcher.match(new FingerprintTemplate(
                                new FingerprintImage(reference.image))));
                    }
                } catch (ReflectiveOperationException | RuntimeException ignored) {
                    // A missing or unreadable print must not prevent other profiles from being compared.
                }
            }
        } catch (ReflectiveOperationException | RuntimeException | LinkageError e) {
            complete(current, "Could not search profiles", null, e.getClass().getSimpleName(), "");
            return;
        }
        String outcome = "No match";
        if (results.compared() == 0) outcome = "No comparable saved prints";
        else if (results.matches() == 1) outcome = "Possible match";
        else if (results.matches() > 1) outcome = "Multiple possible matches";
        String coverage = results.compared() + " of " + current.gallery.size() + " profiles compared";
        StringBuilder candidates = new StringBuilder();
        if (results.matches() > 0) {
            candidates.append("\n\nCandidates at or above ").append((int) TRIAL_THRESHOLD);
            for (DactylGallerySearch.Candidate candidate : results.candidates()) {
                candidates.append(String.format(Locale.ROOT, "\n%s · %.2f", candidate.profile, candidate.score));
            }
            int hidden = results.matches() - results.candidates().size();
            if (hidden > 0) candidates.append("\nAdditional candidates at threshold: ").append(hidden);
        }
        complete(current, outcome, results.bestScore(), coverage, candidates.toString());
    }

    private static void complete(Attempt current, String outcome, Double score, String detail, String candidates) {
        current.owner.runOnUiThread(() -> {
            if (attempt != current) return;
            attempt = null;
            if (current.progress != null) current.progress.dismiss();
            if (current.canceled) {
                finish(current, "Search canceled", null, "Profile comparison was interrupted");
            } else {
                finish(current, outcome, score, detail, candidates);
            }
        });
    }

    private static boolean isCameraFor(Activity activity, Attempt current) {
        return activity.getIntent() != null && current.id.equals(activity.getIntent().getStringExtra(ATTEMPT_EXTRA));
    }

    private static void event(Attempt current, String name) {
        Log.i(TAG, "attempt=" + current.id + " finger=" + current.finger
                + " mode=" + (current.gallery == null ? "1:1" : "1:N") + " event=" + name);
    }

    private static String trackingStatus(Attempt current) {
        if (current.shutterElapsed < 0) return "shutter_not_observed";
        if (current.overlayElapsed >= 0) return "drawn";
        return current.trackingObserved ? "not_drawn" : "view_not_observed";
    }

    private static String trackingDetail(Attempt current) {
        String detail = current.overlayElapsed < 0 ? "Tracking overlay not seen"
                : "Tracking overlay first drawn " + (current.overlayElapsed - current.cameraResumedElapsed)
                        + " ms after camera opened";
        if (current.shutterElapsed < 0) return detail + " · shutter not observed";
        if (current.overlayElapsed >= 0) {
            return detail + " · " + (current.shutterElapsed - current.overlayElapsed) + " ms before shutter";
        }
        return current.trackingObserved ? detail + " before shutter" : "Tracking overlay view unavailable";
    }

    private static void finish(Attempt current, String outcome, Double score, String detail) {
        finish(current, outcome, score, detail, "");
    }

    private static void finish(Attempt current, String outcome, Double score, String detail, String candidates) {
        Activity activity = current.owner;
        String finger = FINGERS[current.finger - 1];
        boolean search = current.gallery != null;
        String scoreText = score == null ? "" : String.format(Locale.ROOT,
                "\n%s %.2f   •   Trial threshold %d", search ? "Best score" : "Score", score, (int) TRIAL_THRESHOLD);
        String summary = outcome + " · " + finger + " · " + current.profile
                + (score == null ? "" : " · " + String.format(Locale.ROOT, "%.2f", score));
        String message = current.profile + "\nSelected finger: " + finger + scoreText
                + (search ? "\n" + detail + candidates : "")
                + "\n\nCamera opened: " + time(current.opened)
                + "\nCamera returned: " + time(current.closed)
                + (current.captureDuration < 0 ? "" : "\nCamera time: " + current.captureDuration + " ms")
                + (current.opened == 0 ? "" : "\n" + trackingDetail(current))
                + (search ? "" : "\nReference: " + (current.reference == null ? "Unavailable"
                        : (current.reference.backup ? "Backup" : "Saved print") + " · " + time(current.reference.updated))
                        + "\n" + detail)
                + "\nAttempt: " + current.id
                + "\nStarted: " + time(current.started)
                + "\nTotal time: " + (SystemClock.elapsedRealtime() - current.startedElapsed) + " ms";
        saveHistory(activity, summary, outcome, message);
        Log.i(TAG, "attempt=" + current.id + " finger=" + current.finger + " outcome=" + outcome
                + " mode=" + (search ? "1:N" : "1:1") + " score=" + score + " detail=" + detail);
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

    static void showHistory(Activity activity) {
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
