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
import android.widget.*;


import com.example.aerox_contactless.AEROX_BSP_FINGER_NDK;
import com.machinezoo.sourceafis.FingerprintImage;
import com.machinezoo.sourceafis.FingerprintMatcher;
import com.machinezoo.sourceafis.FingerprintTemplate;

import java.io.File;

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

    private static final String TAG = "DactylMatcher";
    private static final String ATTEMPT_EXTRA = "com.dactyl.scanner.MATCHER_ATTEMPT";
    private static final String HISTORY = "recent_results";
    private static final int MAX_RESULTS = 25;
    private static final String[] FINGERS = {"Right thumb", "Right index", "Right middle", "Right ring", "Right little",
            "Left thumb", "Left index", "Left middle", "Left ring", "Left little"};
    private static final ExecutorService WORKER = Executors.newSingleThreadExecutor();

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
                    TextView target = camera.findViewById(DactylShell.id(camera,"textView_action_bar_2"));
                    if (target != null) {
                        String mode = current.gallery == null ? t(camera,"Verify","Vérifier") : t(camera,"Search","Recherche");
                        target.setText(mode+" · "+fingerName(camera,current.finger));
                    }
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

    static String t(Activity a,String en,String fr) {
        return ThemeManager.isFrench(a) ? fr : en;
    }

    private static final String[] FR = {"Pouce droit","Index droit","Majeur droit","Annulaire droit","Auriculaire droit",
            "Pouce gauche","Index gauche","Majeur gauche","Annulaire gauche","Auriculaire gauche"};

    static String fingerName(Activity a,int finger) {
        return (ThemeManager.isFrench(a) ? FR : FINGERS)[finger-1];
    }

    static String profile(Activity a) {
        try { return (String)field(a,"m0"); }
        catch (ReflectiveOperationException e) { return null; }
    }

    static boolean saved(Activity a,String profile,int finger) {
        if (profile == null) return false;
        try {
            File directory = new File((String)field(field(a,"O"),"e"));
            for (String method : new String[]{"N2","M2"}) {
                String name = (String)invoke(a,method,new Class<?>[]{String.class,int.class,boolean.class},
                        profile,finger,true);
                if (new File(directory,name).isFile()) return true;
            }
        } catch (ReflectiveOperationException e) { Log.w(TAG,"Profile unavailable",e); }
        return false;
    }

    static void chooseFinger(Activity a,boolean search) {
        if (attempt != null || DactylSequence.isRunning() || DactylSequence.cameraLaunchBlocked()) {
            say(a,t(a,"Finish the current capture first.","Terminez la capture en cours."));
            return;
        }
        String selected = search ? null : profile(a);
        if (!search && selected == null) return;
        LinearLayout form = new LinearLayout(a);
        form.setOrientation(LinearLayout.VERTICAL);
        int margin = Math.round(16*a.getResources().getDisplayMetrics().density);
        form.setPadding(margin,margin,margin,0);
        RadioGroup hands = new RadioGroup(a);
        hands.setOrientation(LinearLayout.HORIZONTAL);
        RadioGroup fingers = new RadioGroup(a);
        form.addView(hands);
        HandPicker illustration = new HandPicker(a);
        form.addView(illustration,-1,margin*12);
        TextView selectedLabel = new TextView(a);
        selectedLabel.setGravity(android.view.Gravity.CENTER);
        selectedLabel.setAccessibilityLiveRegion(View.ACCESSIBILITY_LIVE_REGION_POLITE);
        form.addView(selectedLabel,-1,-2);
        form.addView(fingers);
        ScrollView scroll = new ScrollView(a);
        scroll.addView(form);
        String title = search ? t(a,"Search profiles","Rechercher dans les profils") : DactylUi.displayTagName(selected);
        AlertDialog dialog = new AlertDialog.Builder(a).setTitle(title).setView(scroll)
                .setPositiveButton(t(a,"Start scanning","Scanner"),(d,w) -> {
                    int slot = fingers.getCheckedRadioButtonId();
                    if (slot >= 1 && slot <= 10 && (search || selected.equals(profile(a)))) prepare(a,slot,search);
                }).setNegativeButton(android.R.string.cancel,null).show();
        Button start = dialog.getButton(AlertDialog.BUTTON_POSITIVE);
        start.setEnabled(false);
        boolean[] available = new boolean[11];
        boolean anyRight = false;
        for (int i=1;i<=10;i++) {
            available[i] = search || saved(a,selected,i);
            if (i <= 5 && available[i]) anyRight = true;
        }
        for (int offset : new int[]{5,0}) {
            RadioButton side = new RadioButton(a);
            side.setId(100+offset);
            side.setText(offset == 5 ? t(a,"Left","Gauche") : t(a,"Right","Droite"));
            side.setMinHeight(margin*3);
            hands.addView(side,new LinearLayout.LayoutParams(0,-2,1));
        }
        illustration.bind(fingers,available);
        fingers.setOnCheckedChangeListener((group,id) -> {
            boolean valid = id >= 1 && id <= 10 && available[id];
            start.setEnabled(valid);
            selectedLabel.setText(valid ? fingerName(a,id) : t(a,"Choose a finger","Choisissez un doigt"));
            illustration.invalidate();
        });
        hands.setOnCheckedChangeListener((group,id) -> {
            illustration.offset = id-100;
            illustration.invalidate();
            fingers.clearCheck();
            start.setEnabled(false);
            selectedLabel.setText(t(a,"Choose a finger","Choisissez un doigt"));
            fingers.removeAllViews();
            for (int i=id-99;i<=id-95;i++) {
                RadioButton option = new RadioButton(a);
                option.setId(i);
                option.setEnabled(available[i]);
                option.setMinHeight(margin*3);
                option.setText(fingerName(a,i)+(available[i] ? "" : t(a," · Empty"," · Vide")));
                fingers.addView(option,-1,-2);
            }
        });
        hands.check(anyRight ? 100 : 105);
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
            // SDK validation uses its persisted mode, which may still describe a palm.
            f2.e.a(activity).e(1);
            if (search) {
                // A gallery-wide probe has no enrolled subject. Use the SDK default
                // sizing preset (i2.b constructor) without changing profile metadata.
                f2.c sdk = (f2.c)field(activity,"M");
                f2.b config = new f2.b();
                config.K(2);
                config.z((String)field(store,"d"));
                config.J(sdk.l(1,finger,0,6));
                config.M((Boolean)field(activity,"E"));
                config.C(0,finger,e2.n.e[(finger-1)%5]);
                Intent intent = sdk.w(activity,config);
                if (intent != null && "result_success".equals(intent.getAction())) startCapture(activity,intent,2);
            } else {
                invoke(activity, "C2", new Class<?>[]{int.class}, finger);
            }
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
            current.progress = new AlertDialog.Builder(activity).setTitle(t(activity,"Searching profiles","Recherche en cours"))
                    .setMessage(fingerName(activity,current.finger))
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
        saveHistory(activity, summary, outcome, message, current.started);
        View nav = activity.getWindow().getDecorView().findViewWithTag("dactyl.destinations");
        if (nav != null && nav.isShown()) {
            DactylShell shell = (DactylShell)nav.getTag(DactylShell.id(activity,"linearLayout_main"));
            if (shell.tab == 2) shell.select(2);
        }
        Log.i(TAG, "attempt=" + current.id + " finger=" + current.finger + " outcome=" + outcome
                + " mode=" + (search ? "1:N" : "1:1") + " score=" + score + " detail=" + detail);
        showResult(activity, outcome, message, current);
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

    private static void saveHistory(Activity activity, String summary, String outcome, String message,long started) {
        JSONArray previous = history(activity);
        JSONArray entries = new JSONArray();
        entries.put(new JSONArray().put(summary).put(outcome).put(message).put(started));
        for (int i = 0; i < previous.length() && entries.length() < MAX_RESULTS; i++) {
            JSONArray entry = previous.optJSONArray(i);
            if (entry != null) entries.put(entry);
        }
        activity.getSharedPreferences("dactyl_matcher", Activity.MODE_PRIVATE)
                .edit().putString(HISTORY, entries.toString()).apply();
    }

    private static String label(Activity a,String value) {
        if (!ThemeManager.isFrench(a)) return value;
        switch (value) {
            case "Possible match": return "Correspondance possible";
            case "Multiple possible matches": return "Plusieurs correspondances possibles";
            case "No match": return "Aucune correspondance";
            case "Capture canceled": return "Capture annulée";
            case "Search canceled": return "Recherche annulée";
            case "No usable live print": return "Empreinte inutilisable";
            case "No comparable saved prints": return "Aucune empreinte comparable";
            case "No saved profiles": return "Aucun profil enregistré";
            case "Reference unavailable": return "Empreinte indisponible";
            case "Camera unavailable": return "Caméra indisponible";
            case "Could not start search":
            case "Could not search profiles": return "Échec de la recherche";
            case "Could not start verification":
            case "Could not compare prints": return "Échec de la vérification";
            default: return value;
        }
    }

    private static String summary(Activity a,JSONArray entry) {
        if (entry == null) return "—";
        String[] parts = entry.optString(0).split(" · ",3);
        if (parts.length != 3) return entry.optString(0);
        String finger = parts[1];
        for (int i=0;i<10;i++) if (FINGERS[i].equals(finger)) finger = fingerName(a,i+1);
        String target = parts[2].startsWith("All saved profiles")
                ? t(a,"All profiles","Tous les profils")+parts[2].substring("All saved profiles".length())
                : DactylUi.displayTagName(parts[2]);
        return label(a,entry.optString(1))+" · "+finger+"\n"+target
                +(entry.optLong(3)>0 ? "\n"+time(entry.optLong(3)) : "");
    }

    static void recent(DactylShell shell,LinearLayout content) {
        Activity a = shell.a;
        JSONArray entries = history(a);
        shell.row(content,4,shell.t("Recent results","Résultats récents"),
                entries.length()==0 ? shell.t("No scans yet","Aucun résultat") : shell.t("See all","Tout afficher"),
                () -> showHistory(a));
        for (int i=0;i<Math.min(3,entries.length());i++) {
            JSONArray item = entries.optJSONArray(i);
            if (item == null) continue;
            TextView line = shell.text(summary(a,item),16,shell.ink);
            line.setPadding(0,shell.dp(12),0,shell.dp(12));
            shell.touch(line,() -> showResult(a,item.optString(1),item.optString(2),null));
            content.addView(line,-1,-2);
        }
    }

    static void showHistory(Activity a) {
        JSONArray entries = history(a);
        if (entries.length()==0) return;
        String[] labels = new String[entries.length()];
        for (int i=0;i<labels.length;i++) labels[i] = summary(a,entries.optJSONArray(i));
        ArrayAdapter<String> rows = new ArrayAdapter<>(a,android.R.layout.simple_list_item_1,labels) {
            @Override public View getView(int position,View recycled,ViewGroup parent) {
                TextView row = (TextView)super.getView(position,recycled,parent);
                row.setSingleLine(false);
                row.setPadding(40,28,40,28);
                return row;
            }
        };
        new AlertDialog.Builder(a).setTitle(t(a,"Recent results","Résultats récents"))
                .setAdapter(rows,(dialog,index) -> {
                    JSONArray item = entries.optJSONArray(index);
                    if (item != null) showResult(a,item.optString(1),item.optString(2),null);
                }).setPositiveButton(android.R.string.ok,null).show();
    }

    private static void showResult(Activity a,String outcome,String message,Attempt current) {
        if (a.isFinishing() || a.isDestroyed()) return;
        int split = message.indexOf("\n\nCamera opened:");
        String brief = split<0 ? message : message.substring(0,split);
        String[] lines = brief.split("\n");
        boolean search = lines[0].equals("All saved profiles");
        lines[0] = search ? t(a,"Search · All profiles","Recherche · Tous les profils")
                : t(a,"Verify · ","Vérification · ")+DactylUi.displayTagName(lines[0]);
        if (lines.length>1) {
            for (int i=0;i<10;i++) if (lines[1].equals("Selected finger: "+FINGERS[i])) lines[1]=fingerName(a,i+1);
        }
        for (int i=2;i<lines.length;i++) {
            if (lines[i].startsWith("Android result")) {
                lines[i] = t(a,"Scan again when ready.","Relancez le scan quand vous êtes prêt.");
            }
            if (lines[i].startsWith("Score ") || lines[i].startsWith("Best score "))
                lines[i]=lines[i].replace("Trial threshold",t(a,"Threshold","Seuil")).replace("Best score",t(a,"Best score","Meilleur score"));
            if (ThemeManager.isFrench(a)) lines[i]=lines[i].replace(" profiles compared"," profils comparés")
                    .replace(" of "," sur ").replace("Candidates at or above","Résultats au seuil de")
                    .replace("Additional candidates at threshold","Autres résultats au seuil");
        }
        AlertDialog.Builder dialog = new AlertDialog.Builder(a).setTitle(label(a,outcome))
                .setMessage(android.text.TextUtils.join("\n",lines))
                .setNeutralButton(t(a,"Details","Détails"),(d,w) -> new AlertDialog.Builder(a)
                        .setTitle(t(a,"Diagnostics","Diagnostic")).setMessage(message)
                        .setPositiveButton(android.R.string.ok,null).show())
                .setPositiveButton(android.R.string.ok,null);
        if (current != null) {
            int finger = current.finger;
            boolean all = current.gallery != null;
            String target = current.profile;
            dialog.setNegativeButton(t(a,"Retry","Réessayer"),(d,w) -> {
                if (all || target.equals(profile(a))) prepare(a,finger,all);
            });
        }
        dialog.show();
    }

    private static void say(Activity activity, String message) {
        if (!activity.isFinishing() && !activity.isDestroyed()) {
            new AlertDialog.Builder(activity).setTitle("Matcher").setMessage(message)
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
