package com.dactyl.scanner;

import android.app.Activity;
import android.app.AlertDialog;
import android.content.Intent;
import android.os.Build;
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
import java.util.concurrent.Executors;
import java.util.concurrent.ExecutorService;

import e2.m;

/** Experimental read-only verification against the active profile. */
public final class DactylMatcher {
    private static final int REQUEST = 0x4d42;
    private static final int SIZE = 600;
    private static final double TRIAL_THRESHOLD = 40;
    private static final String BUTTON = "dactyl_matcher";
    private static final ExecutorService WORKER = Executors.newSingleThreadExecutor();
    private static WeakReference<View> watched = new WeakReference<>(null);
    private static volatile Attempt attempt;

    private static final class Attempt {
        final Activity owner;
        final int finger;
        final String profile;
        final byte[] reference;
        volatile boolean launched;
        volatile byte[] probe;

        Attempt(Activity owner, int finger, String profile, byte[] reference) {
            this.owner = owner;
            this.finger = finger;
            this.profile = profile;
            this.reference = reference;
        }
    }

    private DactylMatcher() {}

    public static void attach(Activity activity) {
        if (Build.VERSION.SDK_INT < 24) return;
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
        String[] fingers = {"Right thumb", "Right index", "Right middle", "Right ring", "Right little",
                "Left thumb", "Left index", "Left middle", "Left ring", "Left little"};
        new AlertDialog.Builder(activity).setTitle("Verify a finger in this profile")
                .setItems(fingers, (dialog, position) -> prepare(activity, position + 1))
                .setNegativeButton(android.R.string.cancel, null).show();
    }

    private static void prepare(Activity activity, int finger) {
        if (attempt != null || DactylSequence.isRunning() || DactylSequence.cameraLaunchBlocked()) return;
        try {
            String profile = (String) field(activity, "m0");
            if (profile == null || profile.isEmpty()) return;
            Object store = field(activity, "O");
            String directory = (String) field(store, "e");
            byte[] reference = null;
            for (String method : new String[]{"N2", "M2"}) {
                String filename = (String) invoke(activity, method,
                        new Class<?>[]{String.class, int.class, boolean.class}, profile, finger, true);
                if (directory == null || !new File(directory, filename).isFile()) continue;
                Object value = invoke(store, "e", new Class<?>[]{String.class, boolean.class, boolean.class},
                        filename, true, true);
                if (value instanceof byte[] && ((byte[]) value).length > 0) {
                    reference = (byte[]) value;
                    break;
                }
            }
            if (reference == null) {
                say(activity, "This profile has no readable saved print for that finger.");
                return;
            }
            attempt = new Attempt(activity, finger, profile, reference);
            invoke(activity, "C2", new Class<?>[]{int.class}, finger);
            if (attempt != null && !attempt.launched) {
                attempt = null;
                say(activity, "The camera could not start.");
            }
        } catch (Exception e) {
            attempt = null;
            Log.w("DactylMatcher", "Could not start verification");
            say(activity, "The saved print or camera is unavailable.");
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
            if (!(context instanceof Activity)) return;
            long[] handles = record.i();
            if (handles == null || handles.length == 0 || handles[0] == 0) return;
            byte[] pixels = new byte[SIZE * SIZE];
            if (AEROX_BSP_FINGER_NDK.e().GetImageFromHandle(
                    (Activity) context, SIZE, SIZE, handles[0], pixels) == 0) {
                current.probe = pixels;
            }
        } catch (ReflectiveOperationException | RuntimeException | LinkageError e) {
            Log.w("DactylMatcher", "Probe export unavailable");
        }
    }

    public static boolean onResult(Activity activity, int request, int result) {
        if (request != REQUEST) return false;
        Attempt current = attempt;
        attempt = null;
        if (current == null || current.owner != activity || result != Activity.RESULT_OK) return true;
        if (current.probe == null) {
            say(activity, "No usable live print. Try scanning again.");
            return true;
        }
        WORKER.execute(() -> compare(current));
        return true;
    }

    private static void compare(Attempt current) {
        String message;
        try {
            FingerprintTemplate reference = new FingerprintTemplate(new FingerprintImage(current.reference));
            FingerprintTemplate probe = new FingerprintTemplate(new FingerprintImage()
                    .grayscale(SIZE, SIZE, current.probe));
            double score = new FingerprintMatcher(probe).match(reference);
            message = current.profile + "\n" + (score >= TRIAL_THRESHOLD ? "Possible match" : "No match")
                    + "\nExperimental score " + Math.round(score) + " (threshold " + (int) TRIAL_THRESHOLD + ")";
        } catch (RuntimeException | LinkageError e) {
            message = "This saved print could not be compared by the prototype.";
        }
        String result = message;
        current.owner.runOnUiThread(() -> say(current.owner, result));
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
