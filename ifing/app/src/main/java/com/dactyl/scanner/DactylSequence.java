package com.dactyl.scanner;

import android.app.Activity;
import android.os.Handler;
import android.os.Looper;
import android.view.View;

import java.lang.ref.WeakReference;

/**
 * Walks the ten finger tiles in order, starting the next capture as soon as one print is saved,
 * so thumb through little is captured in a single run.
 *
 * <p>Every step presses the app's own tile button instead of reimplementing the capture setup:
 * the tile click is what fills in the side, the finger slot and the label before the camera is
 * started. The AUTO control lives in the grid header ({@link DactylAutoButton}); a press starts
 * the run, a press while a step is pending starts that step by hand, and a press and hold stops.</p>
 */
public final class DactylSequence {

    /** Tile buttons in capture order, with the short names the control shows. */
    private static final String[][] SLOTS = {
            {"button_left_thumb_finger", "L thumb"},
            {"button_left_index_finger", "L index"},
            {"button_left_middle_finger", "L middle"},
            {"button_left_ring_finger", "L ring"},
            {"button_left_little_finger", "L little"},
            {"button_right_thumb_finger", "R thumb"},
            {"button_right_index_finger", "R index"},
            {"button_right_middle_finger", "R middle"},
            {"button_right_ring_finger", "R ring"},
            {"button_right_little_finger", "R little"},
    };

    /** Request codes the scanner activity uses for a capture. */
    private static final int REQUEST_CAPTURE_A = 1;
    private static final int REQUEST_CAPTURE_B = 2;

    /** Delay between the saved print and the next tile press, so the grid settles first. */
    private static final long RELAUNCH_DELAY_MS = 900L;

    /** How long to wait before deciding a press did not reach the camera screen. */
    private static final long LAUNCH_CHECK_MS = 1600L;

    private static final Handler MAIN = new Handler(Looper.getMainLooper());

    private static boolean running;
    private static boolean complete;
    private static boolean manual;
    private static boolean awaiting;
    private static int index;
    private static int launchedFor = -1;
    private static int scheduledFor = -1;

    /** The camera screen really opened for the current step. */
    private static boolean cameraSeen;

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
        String name = SLOTS[Math.min(index, SLOTS.length - 1)][1];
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

    private static void launch(final Activity activity, final int slot) {
        View tile = findTile(activity, slot);
        if (tile == null) {
            // The finger grid is not on screen yet; try again when the activity comes back.
            awaiting = false;
            launchedFor = -1;
            refresh();
            return;
        }
        boolean clicked = clickThrough(tile);
        if (!clicked) {
            manual = true;
            refresh();
            return;
        }
        awaiting = true;
        launchedFor = slot;
        cameraSeen = false;
        manual = false;
        refresh();
        watchCamera(activity, slot);
        // If the camera never came up the scanner keeps the focus; offer the manual step then.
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
                awaiting = false;
                launchedFor = -1;
                manual = true;
                refresh();
            }
        }, LAUNCH_CHECK_MS);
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