package com.dactyl.scanner;

import android.app.Activity;
import android.content.Context;
import android.graphics.Typeface;
import android.graphics.drawable.GradientDrawable;
import android.os.Handler;
import android.os.Looper;
import android.view.Gravity;
import android.view.MotionEvent;
import android.view.View;
import android.view.ViewGroup;
import android.widget.LinearLayout;
import android.widget.TextView;

import java.lang.ref.WeakReference;

/**
 * The AUTO control for the capture sequence.
 *
 * <p>It is added to the top row of the finger grid, in the place the JPG/WSQ toggles used to
 * sit (the group is hidden in the layout and the control takes its index), rather than floating
 * over the screen: that row is a plain {@code LinearLayout}, so the control lands centered
 * between the L and R labels and moves with them.</p>
 *
 * <p>The grid is swapped in by a fragment on the same activity, so the activity's
 * {@code onResume} does not fire when it appears. The row is watched instead: every layout of
 * the content view is a chance to attach, and the watcher removes itself once the button is in
 * place.</p>
 */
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
        view.setPadding(dp(activity, 14), dp(activity, 14), dp(activity, 14), dp(activity, 14));
        view.setElevation(0);

        LinearLayout.LayoutParams params = new LinearLayout.LayoutParams(
                ViewGroup.LayoutParams.MATCH_PARENT, ViewGroup.LayoutParams.WRAP_CONTENT);
        params.weight = 0;
        params.gravity = Gravity.CENTER_VERTICAL;
        params.setMargins(dp(activity, 12), 0, dp(activity, 12), 0);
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
        GradientDrawable background = new GradientDrawable();
        background.setColor(DactylUi.tagCardColor(button, DactylSequence.isRunning()));
        background.setCornerRadius(dp(activity, 14));
        background.setStroke(dp(activity, 1), (text & 0x00ffffff) | (0x59 << 24));
        button.setBackground(background);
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
        button.setText(labels[count == 0 ? 0 : count == 10 ? 2 : 1]);
        LinearLayout.LayoutParams params = (LinearLayout.LayoutParams)button.getLayoutParams();
        int width = count == 10 ? ViewGroup.LayoutParams.WRAP_CONTENT : ViewGroup.LayoutParams.MATCH_PARENT;
        if (params != null && params.width != width) {
            params.width = width;
            params.gravity = Gravity.CENTER_HORIZONTAL;
            button.setLayoutParams(params);
        }
        int vertical = dp(activity,count == 10 ? 5 : 14);
        button.setPadding(dp(activity,14),vertical,dp(activity,14),vertical);
        button.setTextSize(count == 10 ? 14 : 16);
        button.setEnabled(count < 10);
        button.setFocusable(true);
    }

    static int dp(Context context, int value) {
        return Math.round(value * context.getResources().getDisplayMetrics().density);
    }
}