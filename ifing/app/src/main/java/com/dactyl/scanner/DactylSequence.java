package com.dactyl.scanner;

import android.app.Activity;
import android.content.Context;
import android.content.SharedPreferences;
import android.graphics.Typeface;
import android.graphics.drawable.GradientDrawable;
import android.os.Handler;
import android.os.Looper;
import android.view.Gravity;
import android.view.MotionEvent;
import android.view.View;
import android.view.ViewGroup;
import android.widget.FrameLayout;
import android.widget.TextView;

import java.lang.ref.WeakReference;

/**
 * Walks the ten finger tiles in order, starting the next capture as soon as one print is saved,
 * so thumb through little is captured in a single run.
 *
 * <p>Every step presses the app's own tile button instead of reimplementing the capture setup:
 * the tile click is what fills in the side, the finger slot and the label before the camera is
 * started. A tile that already holds a print opens the viewer instead, which comes back without
 * a capture result; the run then moves on to the next finger.</p>
 *
 * <p>The small chip is also the manual fallback: if a tap does not reach the camera, the chip
 * offers the pending finger as a one-tap step, and a press-and-hold stops the run.</p>
 */
public final class DactylSequence {

    /** Tile buttons in capture order, with the short names the chip shows. */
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

    private static final long HOLD_MS = 600L;

    private static final String PREFS = "DactylSequence";

    private static final Handler MAIN = new Handler(Looper.getMainLooper());

    private static boolean running;
    private static boolean complete;
    private static boolean manual;
    private static boolean awaiting;
    private static int index;
    private static int launchedFor = -1;
    private static int scheduledFor = -1;

    private static WeakReference<Activity> host;
    private static TextView chip;

    private DactylSequence() {
    }

    /** Called from the seam activity's {@code onResume}. */
    public static void onResumed(Activity activity) {
        if (activity == null) {
            return;
        }
        host = new WeakReference<>(activity);
        attachChip(activity);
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
        if (resultCode != Activity.RESULT_OK) {
            // A tile that already holds a print opens the viewer and comes back canceled;
            // leaving the camera does cancel the run, so only a pressed tile continues.
            if (!wasAwaiting) {
                stop();
                refresh();
                return;
            }
        }
        advance(activity);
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
        manual = false;
        refresh();
        // If the camera never came up the scanner keeps the focus; offer the manual step then.
        activity.getWindow().getDecorView().postDelayed(new Runnable() {
            @Override
            public void run() {
                if (running && awaiting && launchedFor == slot && activity.hasWindowFocus()) {
                    awaiting = false;
                    launchedFor = -1;
                    manual = true;
                    refresh();
                }
            }
        }, LAUNCH_CHECK_MS);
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

    // ---------------------------------------------------------------- the chip

    private static void attachChip(Activity activity) {
        ViewGroup root = activity.findViewById(android.R.id.content);
        if (root == null) {
            return;
        }
        if (chip != null && chip.getParent() == root) {
            style(activity);
            return;
        }
        final Context context = activity;
        final TextView view = new TextView(context);
        view.setTextSize(13f);
        view.setTypeface(Typeface.DEFAULT_BOLD);
        view.setGravity(Gravity.CENTER);
        view.setPadding(dp(context, 14), dp(context, 9), dp(context, 14), dp(context, 9));
        view.setElevation(dp(context, 6));

        final FrameLayout.LayoutParams params = new FrameLayout.LayoutParams(
                ViewGroup.LayoutParams.WRAP_CONTENT, ViewGroup.LayoutParams.WRAP_CONTENT);
        params.gravity = Gravity.BOTTOM | Gravity.END;
        params.setMargins(dp(context, 14), dp(context, 14), dp(context, 14), dp(context, 26));
        if (chip != null && chip.getParent() instanceof ViewGroup) {
            ((ViewGroup) chip.getParent()).removeView(chip);
        }
        root.addView(view, params);
        chip = view;
        installTouch(activity, view, params);
        style(activity);
    }

    private static void installTouch(final Activity activity, final TextView view,
                                     final FrameLayout.LayoutParams params) {
        view.setOnTouchListener(new View.OnTouchListener() {
            private float downX;
            private float downY;
            private int startLeft;
            private int startTop;
            private boolean moved;
            private boolean held;
            private final Runnable hold = new Runnable() {
                @Override
                public void run() {
                    held = true;
                    stop();
                    refresh();
                }
            };

            @Override
            public boolean onTouch(View v, MotionEvent event) {
                switch (event.getActionMasked()) {
                    case MotionEvent.ACTION_DOWN:
                        downX = event.getRawX();
                        downY = event.getRawY();
                        startLeft = params.leftMargin;
                        startTop = params.topMargin;
                        moved = false;
                        held = false;
                        MAIN.postDelayed(hold, HOLD_MS);
                        return true;
                    case MotionEvent.ACTION_MOVE:
                        MAIN.removeCallbacks(hold);
                        float dx = event.getRawX() - downX;
                        float dy = event.getRawY() - downY;
                        if (Math.abs(dx) > dp(activity, 8) || Math.abs(dy) > dp(activity, 8)) {
                            moved = true;
                        }
                        if (moved) {
                            View parent = (View) v.getParent();
                            if ((params.gravity & Gravity.BOTTOM) != 0) {
                                params.gravity = Gravity.TOP | Gravity.START;
                                params.leftMargin = startLeft;
                                params.topMargin = Math.max(0,
                                        parent.getHeight() - v.getHeight() - dp(activity, 40));
                            }
                            params.leftMargin = Math.max(0, startLeft + (int) dx);
                            params.topMargin = Math.max(0, startTop + (int) dy);
                            v.setLayoutParams(params);
                        }
                        return true;
                    case MotionEvent.ACTION_UP:
                        MAIN.removeCallbacks(hold);
                        if (moved) {
                            remember(activity, params.leftMargin, params.topMargin);
                        } else if (!held) {
                            onTap(activity);
                        }
                        return true;
                    case MotionEvent.ACTION_CANCEL:
                        MAIN.removeCallbacks(hold);
                        return true;
                    default:
                        return false;
                }
            }
        });
    }

    private static void onTap(Activity activity) {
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

    private static void remember(Context context, int left, int top) {
        SharedPreferences prefs = context.getSharedPreferences(PREFS, Context.MODE_PRIVATE);
        prefs.edit().putInt("left", left).putInt("top", top).apply();
    }

    private static void restore(Context context, FrameLayout.LayoutParams params) {
        SharedPreferences prefs = context.getSharedPreferences(PREFS, Context.MODE_PRIVATE);
        if (!prefs.contains("left")) {
            return;
        }
        params.gravity = Gravity.TOP | Gravity.START;
        params.leftMargin = prefs.getInt("left", 0);
        params.topMargin = prefs.getInt("top", 0);
    }

    private static void style(Activity activity) {
        if (chip == null) {
            return;
        }
        int text = DactylUi.primaryTextColor(activity);
        chip.setTextColor(text);
        chip.setAlpha(0.94f);
        GradientDrawable background = new GradientDrawable();
        background.setColor(DactylUi.tagCardColor(chip, running));
        background.setCornerRadius(dp(activity, 22));
        background.setStroke(dp(activity, 1), withAlpha(text, 0.35f));
        chip.setBackground(background);
        FrameLayout.LayoutParams params = (FrameLayout.LayoutParams) chip.getLayoutParams();
        restore(activity, params);
        chip.setLayoutParams(params);
    }

    private static void refresh() {
        Activity activity = host == null ? null : host.get();
        if (chip == null) {
            return;
        }
        String label;
        if (!running) {
            label = complete ? "SEQ \u2713" : "SEQ \u25B8";
        } else {
            String name = SLOTS[Math.min(index, SLOTS.length - 1)][1];
            label = (index + 1) + "/" + SLOTS.length + " " + name;
            if (manual) {
                label = label + " \u25B8";
            }
        }
        chip.setText(label);
        if (activity != null) {
            style(activity);
        }
    }

    private static int withAlpha(int color, float alpha) {
        return (color & 0x00ffffff) | (((int) (alpha * 255f)) << 24);
    }

    private static int dp(Context context, int value) {
        return Math.round(value * context.getResources().getDisplayMetrics().density);
    }
}