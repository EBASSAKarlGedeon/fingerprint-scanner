package dactyl.test;

import android.content.Context;
import android.content.FakePreferences;
import android.content.Intent;
import android.content.res.Resources;
import android.graphics.drawable.Drawable;
import android.os.Scheduler;
import android.util.Log;
import android.view.View;
import android.view.ViewGroup;
import android.widget.ImageView;
import android.widget.LinearLayout;
import android.widget.RadioGroup;
import android.widget.TextView;

import com.dactyl.scanner.DactylSequence;
import com.dactyl.scanner.ThemeManager;

import java.util.ArrayList;
import java.util.List;
import java.util.Locale;

/**
 * One scanner screen on a JVM: the finger grid built the way the shipped layout builds it, a
 * settings store, a language, and a clock the test drives by hand.
 *
 * <p>The grid holds one tile per finger; an empty tile shows the "add" icon and a captured one
 * a thumbnail, exactly the distinction the run's own tile test makes. Pressing a tile opens
 * the finger camera the way the seam activity does, and finishing the camera hands its result
 * back to the flow. Nothing here sleeps: {@link #elapse(long)} runs the posted work in the
 * order a real message queue runs it.</p>
 */
public final class Harness {

    public final Context context = new Context();
    public final FakePreferences preferences = new FakePreferences();
    public final FakeMainActivity main = new FakeMainActivity();
    public final Program program;

    /** Every camera screen this scanner opened, oldest first. */
    public final List<DactylFingerCameraActivity> cameras = new ArrayList<>();

    /** The result code the seam activity reported to the run, for the latest result. */
    public int deliveredCode = Integer.MIN_VALUE;

    /** How much wall-clock time the test has let pass, for "four seconds later" checks. */
    public static long elapsedMs;

    public Harness(Program program) {
        this.program = program;
        Context.preferences = preferences;
        config().setLocale(Locale.US);
        DactylFingerCameraActivity.last = null;
        elapsedMs = 0L;
    }

    public android.content.res.Configuration config() {
        return context.getResources().getConfiguration();
    }

    /** Let {@code ms} of app time pass, running whatever comes due on the way. */
    public void elapse(long ms) {
        elapsedMs += ms;
        Scheduler.waitFor(ms);
    }

    /** Run the work already posted, without letting time pass. */
    public void settle() {
        Scheduler.drain();
    }

    /** Drop every queued task without running it: a stopped run must leave no poller. */
    public static void quiet() {
        Scheduler.drain();
    }

    // ------------------------------------------------------------------ device setup

    /** The app's language, as picked in Settings ("fr" or "en"). */
    public Harness language(String code) {
        ThemeManager.setLanguage(context, code);
        return this;
    }

    /** The phone's own language, used until the user picks one in Settings. */
    public Harness phoneLanguage(Locale locale) {
        config().setLocale(locale);
        return this;
    }

    /** Register the scanner screen: finger tiles, the format toggle, the settings gear. */
    public Harness grid() {
        Resources res = context.getResources();
        res.putId("toggle_jpg", "id");
        res.putId("imageView_action_bar_menu", "id");
        res.putDrawable("icon_finger_add", Drawable.of("icon_finger_add"));

        LinearLayout content = new LinearLayout(context);
        content.setId(android.R.id.content);

        LinearLayout header = new LinearLayout(context);
        content.addView(header, new LinearLayout.LayoutParams(
                LinearLayout.LayoutParams.MATCH_PARENT, LinearLayout.LayoutParams.WRAP_CONTENT));
        TextView left = new TextView(context);
        left.setText("L");
        header.addView(left);
        TextView right = new TextView(context);
        right.setText("R");
        header.addView(right);
        View toggle = new View(context);
        toggle.setId(res.putId("toggle_jpg", "id"));
        RadioGroup formatGroup = new RadioGroup(context);
        formatGroup.addView(toggle);
        header.addView(formatGroup, new LinearLayout.LayoutParams(
                LinearLayout.LayoutParams.WRAP_CONTENT, LinearLayout.LayoutParams.WRAP_CONTENT));

        LinearLayout grid = new LinearLayout(context);
        content.addView(grid, new LinearLayout.LayoutParams(
                LinearLayout.LayoutParams.MATCH_PARENT, LinearLayout.LayoutParams.WRAP_CONTENT));
        String[] slots = CaptureAccess.slots();
        for (int slot = 0; slot < slots.length; slot++) {
            ImageView tile = new ImageView(context);
            tile.setId(res.putId(slots[slot], "id"));
            if (program.filled[slot]) {
                tile.setImageDrawable(Drawable.of("thumb-" + slot));
            } else {
                tile.setImageDrawable(Drawable.of("icon_finger_add"));
            }
            tile.setOnClickListener(pressListener(slot));
            grid.addView(tile, new LinearLayout.LayoutParams(
                    LinearLayout.LayoutParams.WRAP_CONTENT, LinearLayout.LayoutParams.WRAP_CONTENT));
        }
        View gear = new View(context);
        gear.setId(res.putId("imageView_action_bar_menu", "id"));
        header.addView(gear);

        main.setContentView(content);
        // The decor view is what the flow treats as "in a window", and the layout pass is when
        // the AUTO control attaches itself to the row, so one layout here is the real sequence.
        ((android.view.ViewGroup) main.getWindow().getDecorView()).attachForTest();
        content.layoutChangedForTest();
        return this;
    }

    /** What the seam's grid rebind leaves on screen after saving: tiles show thumbnails. */
    public Harness showSavedTiles() {
        for (int slot = 0; slot < program.filled.length; slot++) {
            if (program.filled[slot]) {
                ((ImageView) main.tile(slot)).setImageDrawable(Drawable.of("thumb-" + slot));
            }
        }
        return this;
    }

    private View.OnClickListener pressListener(final int slot) {
        return new View.OnClickListener() {
            @Override
            public void onClick(View view) {
                main.presses[slot]++;
                DactylSequence.startCapture(main, new Intent(), 1);
                DactylFingerCameraActivity camera = new DactylFingerCameraActivity();
                camera.windowFocus = false;
                camera.y1 = 0;
                // The camera screen takes the window; the grid gets it back with the result.
                main.windowFocus = false;
                DactylFingerCameraActivity.last = camera;
                cameras.add(camera);
            }
        };
    }

    /** The newest camera screen still open, or null. */
    public DactylFingerCameraActivity camera() {
        for (int i = cameras.size() - 1; i >= 0; i--) {
            if (!cameras.get(i).finishing) {
                return cameras.get(i);
            }
        }
        return null;
    }

    /** The newest camera screen, open or not. */
    public DactylFingerCameraActivity lastCamera() {
        return cameras.isEmpty() ? null : cameras.get(cameras.size() - 1);
    }

    // ------------------------------------------------------------------ lifecycle

    /** The scanner screen is in front: the seam activity's onResume ran. */
    public Harness resume() {
        ((android.view.ViewGroup) main.getWindow().getDecorView()).attachForTest();
        DactylSequence.onResumed(main);
        return this;
    }

    /** The camera screen came up: the application's resume callback ran for it. */
    public Harness openCamera() {
        DactylFingerCameraActivity camera = camera();
        if (camera == null) {
            throw new IllegalStateException("no camera screen is open");
        }
        DactylSequence.onCameraResumed(camera);
        return this;
    }

    /**
     * Capture the finger the open camera is on and return to the grid with RESULT_OK. The
     * camera numbers its captures from 0, so the third finger of a session is ordinal 2.
     */
    public Harness captureFinger(byte[] jpeg) {
        DactylFingerCameraActivity camera = camera();
        if (camera == null) {
            throw new IllegalStateException("no camera screen is open");
        }
        f2.c.f().captured[camera.y1] = jpeg;
        camera.setResult(android.app.Activity.RESULT_OK, new Intent().setAction("result_ok"));
        camera.finish();
        return this;
    }

    /** After a capture the camera moves on to its next finger, as the seam's session does. */
    public Harness cameraMovedOn() {
        lastCamera().y1++;
        return this;
    }

    /** Close the open camera with Cancel, as the user tapping Cancel does. */
    public Harness cancelCamera() {
        DactylFingerCameraActivity camera = camera();
        if (camera == null) {
            throw new IllegalStateException("no camera screen is open");
        }
        camera.seamCancel();
        return this;
    }

    /** Hand the newest camera's result to the scanner, as the seam activity does. */
    public boolean deliverResult() {
        DactylFingerCameraActivity camera = lastCamera();
        int code = camera.resultCode == -1000
                ? android.app.Activity.RESULT_CANCELED : camera.resultCode;
        deliveredCode = code;
        // The grid is in front again; the camera screen is gone.
        main.windowFocus = true;
        return CaptureAccess.onResult(main, main.startedForResultRequestCode, code, 0);
    }

    /**
     * A camera visit: the screen comes up, the flow puts its overlays on it, {@code visits}
     * runs (captures, cancels), and the result goes back to the scanner. Returns how many
     * captures the camera reports.
     */
    public int visit(Visit visits) {
        openCamera();
        DactylFingerCameraActivity camera = lastCamera();
        visits.run(camera, this);
        int captured = camera.y1;
        deliverResult();
        return captured;
    }

    /** What a test does inside one camera screen. */
    public interface Visit {
        void run(DactylFingerCameraActivity camera, Harness harness);
    }

    /**
     * The AUTO control in the grid's header row. Its label changes with the run, so it is
     * found the way the touch itself finds it: the screen's control that takes touch gestures.
     */
    public TextView autoButton() {
        return (TextView) findByTouch(main.getWindow().getDecorView());
    }

    private View findByTouch(View view) {
        if (view instanceof TextView && view.getClass() == TextView.class
                && view.getContext() == main && view.hasTouchListenerForTest()) {
            return view;
        }
        if (view instanceof ViewGroup) {
            ViewGroup group = (ViewGroup) view;
            for (int i = 0; i < group.getChildCount(); i++) {
                View found = findByTouch(group.getChildAt(i));
                if (found != null) {
                    return found;
                }
            }
        }
        return null;
    }

    /** Where the AUTO control sits in its row. */
    public int autoButtonIndex() {
        TextView button = autoButton();
        return button == null ? -1 : button.indexInParent();
    }

    /** Every string tag under a view, which is how the flow marks its own overlays. */
    public static List<String> tags(View root) {
        List<String> out = new ArrayList<>();
        collectTags(root, out);
        return out;
    }

    private static void collectTags(View view, List<String> out) {
        Object tag = view.getTag();
        if (tag instanceof String) {
            out.add((String) tag);
        }
        if (view instanceof ViewGroup) {
            ViewGroup group = (ViewGroup) view;
            for (int i = 0; i < group.getChildCount(); i++) {
                collectTags(group.getChildAt(i), out);
            }
        }
    }

    /** Find a view by its string tag inside a tree. */
    public static View byTag(View root, String tag) {
        if (tag.equals(root.getTag())) {
            return root;
        }
        if (root instanceof ViewGroup) {
            ViewGroup group = (ViewGroup) root;
            for (int i = 0; i < group.getChildCount(); i++) {
                View found = byTag(group.getChildAt(i), tag);
                if (found != null) {
                    return found;
                }
            }
        }
        return null;
    }

    /**
     * Start a fresh app: the run, the store, the log and the dialogs are cleared, while the
     * files on the phone (which tiles hold prints) stay.
     */
    public static void reset() {
        CaptureAccess.invokeStatic("stop", new Class<?>[0]);
        CaptureAccess.writeStatic("cameraInFlight", false);
        CaptureAccess.invokeStatic("refresh", new Class<?>[0]);
        FakeSave.reset();
        com.example.aerox_contactless.AEROX_BSP_FINGER_NDK.resetForTest();
        Log.clear();
        android.app.AlertDialog.lastShown = null;
        DactylFingerCameraActivity.last = null;
        // A reset is a fresh app: work the previous one left pending must not run into this one.
        Scheduler.removeAll();
        Scheduler.drain();
    }
}


