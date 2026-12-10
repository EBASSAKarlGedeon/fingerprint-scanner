package com.dactyl.scanner;

import android.app.Activity;
import android.graphics.Typeface;
import android.graphics.drawable.Drawable;
import android.graphics.drawable.GradientDrawable;
import android.os.Handler;
import android.os.Looper;
import android.view.Gravity;
import android.view.View;
import android.view.ViewGroup;
import android.widget.FrameLayout;
import android.widget.ImageView;
import android.widget.TextView;

import java.lang.ref.WeakReference;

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
 */
public final class DactylSequence {

    /** Tile buttons in capture order, with the short names the control shows (EN, then FR). */
    private static final String[][] SLOTS = {
            {"button_left_thumb_finger", "L thumb", "L pouce"},
            {"button_left_index_finger", "L index", "L index"},
            {"button_left_middle_finger", "L middle", "L majeur"},
            {"button_left_ring_finger", "L ring", "L annulaire"},
            {"button_left_little_finger", "L little", "L auriculaire"},
            {"button_right_thumb_finger", "R thumb", "R pouce"},
            {"button_right_index_finger", "R index", "R index"},
            {"button_right_middle_finger", "R middle", "R majeur"},
            {"button_right_ring_finger", "R ring", "R annulaire"},
            {"button_right_little_finger", "R little", "R auriculaire"},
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

    /** Called from the seam activity's {@code onActivityResult}. */
    public static void onResult(Activity activity, int requestCode, int resultCode, int slot) {
        if (!running || (requestCode != REQUEST_CAPTURE_A && requestCode != REQUEST_CAPTURE_B)) {
            return;
        }
        if (skipRequested) {
            // The camera screen was closed by SKIP without a capture: leave this finger empty
            // and step the run on, where a plain cancel would stop it.
            skipRequested = false;
            advance(activity);
            return;
        }
        boolean wasAwaiting = awaiting;
        awaiting = false;
        boolean fromCamera = cameraSeen;
        if (resultCode != Activity.RESULT_OK) {
            // Cancel inside the camera ends the run. A tile that already holds a print opens the
            // viewer instead and never shows the camera, so that case moves on.
            if (!wasAwaiting || fromCamera) {
                stop();
                refresh();
                return;
            }
        }
        advance(activity);
    }

    /**
     * Called from the application lifecycle whenever an activity resumes. While a run is
     * waiting on the camera, the finger camera screen gets a SKIP control: tapping it abandons
     * the current finger (its tile stays empty) and steps the run on to the next one, where the
     * camera's own cancel would stop the whole run. The control exists only for that screen and
     * only while a run is actually waiting on it.
     */
    public static void onCameraResumed(final Activity activity) {
        if (activity == null || !running || !awaiting || launchedFor != index) {
            return;
        }
        if (!activity.getClass().getName().endsWith("DactylFingerCameraActivity")) {
            return;
        }
        if (activity.getWindow() == null) {
            return;
        }
        activity.getWindow().getDecorView().post(new Runnable() {
            @Override
            public void run() {
                showSkip(activity);
            }
        });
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
        view.setOnClickListener(new View.OnClickListener() {
            @Override
            public void onClick(View v) {
                skipCurrent(activity);
            }
        });
        FrameLayout.LayoutParams params = new FrameLayout.LayoutParams(
                ViewGroup.LayoutParams.WRAP_CONTENT, ViewGroup.LayoutParams.WRAP_CONTENT);
        params.gravity = Gravity.BOTTOM | Gravity.CENTER_HORIZONTAL;
        params.setMargins(0, 0, 0, DactylAutoButton.dp(activity, 72));
        decor.addView(view, params);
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
        if (cancel != null && cancel.performClick()) {
            return;
        }
        activity.setResult(Activity.RESULT_CANCELED);
        activity.finish();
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
        if (activity == null) {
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
        boolean clicked = clickThrough(tile);
        if (!clicked) {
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
                    awaiting = false;
                    launchedFor = -1;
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