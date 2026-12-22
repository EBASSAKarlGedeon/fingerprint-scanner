package com.dactyl.scanner;

import android.app.Activity;
import android.content.Context;
import android.graphics.Typeface;

import android.os.Handler;
import android.os.Looper;
import android.view.Gravity;
import android.view.MotionEvent;
import android.view.View;
import android.view.ViewGroup;
import android.widget.LinearLayout;
import android.widget.TextView;

import java.lang.ref.WeakReference;

/** Attaches AUTO to the gallery action row alongside the hidden SDK format controls. */
final class DactylAutoButton {

    private static final Handler MAIN = new Handler(Looper.getMainLooper());

    private static TextView button;
    private static int savedCount = -1;
    private static WeakReference<View> watched;

    private DactylAutoButton() {
    }

    /** Put the control in the grid's header row, next to the format toggles. */
    static void attach(final Activity activity) {
        if (attached(activity)) {
            style(activity);
            return;
        }
        if (tryAttach(activity)) {
            return;
        }
        final View content = activity.findViewById(android.R.id.content);
        if (content == null || (watched != null && watched.get() == content)) {
            return;
        }
        watched = new WeakReference<>(content);
        content.addOnLayoutChangeListener(new View.OnLayoutChangeListener() {
            @Override
            public void onLayoutChange(View view, int left, int top, int right, int bottom,
                                       int oldLeft, int oldTop, int oldRight, int oldBottom) {
                // Kept for the life of the content view: saving a print rebuilds the grid,
                // and the control has to come back into the new row.
                if (!attached(activity)) {
                    tryAttach(activity);
                }
            }
        });
    }

    /** True when the control is already in this activity. */
    private static boolean attached(Activity activity) {
        return button != null && button.isAttachedToWindow() && button.getContext() == activity;
    }

    /** Add the control to the toggle row if that row is on screen yet. */
    private static boolean tryAttach(Activity activity) {
        View toggles = findToggle(activity);
        if (toggles == null || !(toggles.getParent() instanceof ViewGroup)) {
            return false;
        }
        // The toggle sits in the JPG/WSQ group; the row we want is that group's parent, and
        // the control takes the group's place in it (the group itself is hidden).
        ViewGroup group = (ViewGroup) toggles.getParent();
        ViewGroup row = group;
        if (row instanceof android.widget.RadioGroup && row.getParent() instanceof ViewGroup) {
            row = (ViewGroup) row.getParent();
        } else {
            group = null;
        }
        if (!(row instanceof LinearLayout)) {
            return false;
        }
        final TextView view = new TextView(activity);
        view.setTextSize(16f);
        view.setTypeface(Typeface.DEFAULT_BOLD);
        view.setGravity(Gravity.CENTER);
        view.setPadding(dp(activity, 6), dp(activity, 12), dp(activity, 6), dp(activity, 12));
        view.setElevation(0);

        LinearLayout.LayoutParams params = new LinearLayout.LayoutParams(
                0, ViewGroup.LayoutParams.WRAP_CONTENT);
        params.weight = 1;
        params.gravity = Gravity.CENTER_VERTICAL;

        row.addView(view, group != null ? row.indexOfChild(group) : row.getChildCount(), params);
        savedCount = -1;
        button = view;
        installTouch(activity, view);
        view.setOnClickListener(v -> DactylSequence.onAutoPressed(activity));
        style(activity);
        return true;
    }

    /** The JPG radio button of the format group, used only as a place to stand. */
    private static View findToggle(Activity activity) {
        int id = activity.getResources().getIdentifier("toggle_jpg", "id", activity.getPackageName());
        if (id == 0) {
            id = activity.getResources().getIdentifier("toggle_image_format", "id", activity.getPackageName());
        }
        return id == 0 ? null : activity.findViewById(id);
    }

    private static void installTouch(final Activity activity, final TextView view) {
        view.setOnTouchListener(new View.OnTouchListener() {
            private boolean held;
            private final Runnable hold = new Runnable() {
                @Override
                public void run() {
                    held = true;
                    DactylSequence.stopByHand();
                }
            };

            @Override
            public boolean onTouch(View v, MotionEvent event) {
                switch (event.getActionMasked()) {
                    case MotionEvent.ACTION_DOWN:
                        held = false;
                        MAIN.postDelayed(hold, 600L);
                        return true;
                    case MotionEvent.ACTION_UP:
                        MAIN.removeCallbacks(hold);
                        if (!held) {
                            DactylSequence.onAutoPressed(activity);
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

    static void style(Activity activity) {
        if (button == null) {
            return;
        }
        int text = DactylUi.primaryTextColor(activity);
        button.setTextColor(text);
        if (DactylSequence.isRunning()) {
            button.setText(DactylSequence.autoLabel());
            return;
        }
        if (savedCount < 0) button.setText(DactylSequence.autoLabel());
        else showProgress(activity,savedCount);
    }

    static void showProgress(Activity activity, int count) {
        if (button == null || button.getContext() != activity) return;
        savedCount = count;
        if (DactylSequence.isRunning()) return;
        boolean french = ThemeManager.isFrench(activity);
        String[] labels = french
                ? new String[]{"Démarrer AUTO","Continuer AUTO","Terminé"}
                : new String[]{"Start AUTO","Continue AUTO","Completed"};
        button.setText(count == 10 ? labels[2] : "AUTO");
        button.setContentDescription(labels[count == 0 ? 0 : count == 10 ? 2 : 1]);
        button.setEnabled(count < 10);
        button.setFocusable(true);
    }

    static int dp(Context context, int value) {
        return Math.round(value * context.getResources().getDisplayMetrics().density);
    }
}