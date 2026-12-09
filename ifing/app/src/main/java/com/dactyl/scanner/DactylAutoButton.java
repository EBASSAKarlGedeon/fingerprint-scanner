package com.dactyl.scanner;

import android.app.Activity;
import android.content.Context;
import android.graphics.Typeface;
import android.graphics.drawable.GradientDrawable;
import android.os.Handler;
import android.os.Looper;
import android.view.MotionEvent;
import android.view.View;
import android.view.ViewGroup;
import android.widget.RadioButton;
import android.widget.TextView;

import java.lang.ref.WeakReference;

/**
 * The AUTO control for the capture sequence.
 *
 * <p>It is added to the top row of the finger grid, the row the format toggles sit in, rather
 * than floating over the screen: the activity inflates the grid with a plain
 * {@code LinearLayout} header, so a button appended there lands to the right of the JPG/WSQ
 * toggles and moves with them.</p>
 */
final class DactylAutoButton {

    private static final Handler MAIN = new Handler(Looper.getMainLooper());

    private static TextView button;

    private DactylAutoButton() {
    }

    /** True when the control is already in the grid of this activity. */
    static boolean attached(Activity activity) {
        View content = activity.findViewById(android.R.id.content);
        return button != null && button.isAttachedToWindow() && content != null && content.getRootView() == button.getRootView();
    }

    /** Put the control in the grid's header row, next to the format toggles. */
    static void attach(Activity activity) {
        if (attached(activity)) {
            style(activity);
            return;
        }
        View toggles = findToggle(activity);
        if (toggles == null || !(toggles.getParent() instanceof ViewGroup)) {
            return;
        }
        final Context context = activity;
        final TextView view = new TextView(context);
        view.setTextSize(13f);
        view.setTypeface(Typeface.DEFAULT_BOLD);
        view.setGravity(android.view.Gravity.CENTER);
        view.setPadding(dp(context, 14), dp(context, 6), dp(context, 14), dp(context, 6));
        view.setElevation(dp(context, 4));

        ViewGroup row = (ViewGroup) toggles.getParent();
        android.widget.LinearLayout.LayoutParams params = new android.widget.LinearLayout.LayoutParams(
                ViewGroup.LayoutParams.WRAP_CONTENT, ViewGroup.LayoutParams.WRAP_CONTENT);
        params.gravity = android.view.Gravity.CENTER_VERTICAL;
        params.setMargins(dp(context, 12), 0, dp(context, 12), 0);
        row.addView(view, params);
        button = view;
        installTouch(activity, view);
        style(activity);
    }

    /** The first radio button of the format group, used only as a place to stand. */
    private static View findToggle(Activity activity) {
        int id = activity.getResources().getIdentifier("toggle_jpg", "id", activity.getPackageName());
        if (id == 0) {
            return null;
        }
        View view = activity.findViewById(id);
        if (view == null) {
            int group = activity.getResources().getIdentifier("toggle_image_format", "id", activity.getPackageName());
            view = group == 0 ? null : activity.findViewById(group);
        }
        return view;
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
        button.setText(DactylSequence.autoLabel());
    }

    static int dp(Context context, int value) {
        return Math.round(value * context.getResources().getDisplayMetrics().density);
    }
}