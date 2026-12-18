package com.dactyl.scanner;

import android.app.Activity;
import android.app.AlertDialog;
import java.lang.ref.WeakReference;
import android.graphics.Typeface;
import android.graphics.drawable.GradientDrawable;
import android.os.Handler;
import android.os.Looper;
import android.util.Log;
import android.view.Gravity;
import android.view.View;
import android.view.ViewGroup;
import android.widget.FrameLayout;
import android.widget.LinearLayout;
import android.widget.TextView;

import static android.view.ViewGroup.LayoutParams.MATCH_PARENT;
import static android.view.ViewGroup.LayoutParams.WRAP_CONTENT;

/** Main-thread only. Each copy belongs to its own window and contains no preview pixels. */
final class DactylTransition {
    private static final Handler MAIN = new Handler(Looper.getMainLooper());
    private static final String TAG = "dactyl_auto_transition";
    private static DactylTransition current;
    private static WeakReference<Activity> waitHost = new WeakReference<>(null);
    private static WeakReference<AlertDialog> gridWait = new WeakReference<>(null);

    // O3 can run on either side of the grid result callback. The dialog owns a
    // separate dimming window, so changing the elevation of the cover cannot hide it.
    static void showGridWait(Activity host, AlertDialog dialog) {
        if (current != null && current.grid != null && current.grid.getContext() == host) {
            return;
        }
        dialog.show();
        waitHost = new WeakReference<>(host);
        gridWait = new WeakReference<>(dialog);
    }

    private final int slot;
    private final String name;
    private final boolean skipped;
    private FrameLayout grid;
    private FrameLayout camera;
    private boolean revealing;

    private DactylTransition(int slot, String name, boolean skipped) {
        this.slot = slot;
        this.name = name;
        this.skipped = skipped;
    }

    static void between(Activity host, int slot, String name, boolean skipped) {
        clear();
        DactylTransition next = new DactylTransition(slot, name, skipped);
        current = next;
        try {
            next.grid = next.attach(host, true);
            AlertDialog wait = gridWait.get();
            if (waitHost.get() == host && wait != null && wait.isShowing()) {
                wait.dismiss();
            }
            // Independent of the SDK and of view attachment. Never leave a blocking
            // layer behind if a camera fails to launch or a window is replaced.
            MAIN.postDelayed(() -> next.dismiss(), 5500L);
        } catch (RuntimeException error) {
            Log.w("DactylCapture", "transition unavailable", error);
            next.dismiss();
        }
    }

    /** A saved intermediate print needs only one layer on the current camera. */
    static void savedInCamera(Activity activity, int slot, String name) {
        clear();
        DactylTransition next = new DactylTransition(slot, name, false);
        current = next;
        try {
            next.camera = next.attach(activity, true);
            // Keep timing independent of frame delivery and touch-lock polling.
            MAIN.postDelayed(next::fade, 650L);
            MAIN.postDelayed(next::dismiss, 800L);
            Log.i("DactylCapture", "in-camera confirmation next slot=" + (slot + 1));
        } catch (RuntimeException error) {
            Log.w("DactylCapture", "camera confirmation unavailable", error);
            next.dismiss();
        }
    }

    static void cameraResumed(Activity activity, int slot) {
        DactylTransition next = current;
        if (next == null) {
            return;
        }
        if (next.slot != slot) {
            clear();
            return;
        }
        try {
            if (next.camera == null) {
                next.camera = next.attach(activity, false);
                MAIN.postDelayed(() -> next.dismiss(), 1800L);
            }
        } catch (RuntimeException error) {
            Log.w("DactylCapture", "preview transition unavailable", error);
            next.dismiss();
        }
    }

    static void reveal(Activity activity) {
        DactylTransition next = current;
        if (next == null || next.camera == null || next.camera.getContext() != activity
                || next.revealing) {
            return;
        }
        if (next.grid != null) {
            next.fade();
        }
    }

    private void fade() {
        if (current != this || camera == null || revealing) {
            return;
        }
        revealing = true;
        camera.animate().alpha(0f).setDuration(150L).withEndAction(this::dismiss).start();
    }

    static void clear() {
        if (current != null) {
            current.dismiss();
        }
    }

    private void dismiss() {
        if (current != this) {
            return;
        }
        current = null;
        remove(grid);
        remove(camera);
        grid = null;
        camera = null;
    }

    private static void remove(View view) {
        if (view != null && view.getParent() instanceof ViewGroup) {
            ((ViewGroup) view.getParent()).removeView(view);
        }
    }

    private FrameLayout attach(Activity activity, boolean animate) {
        boolean french = ThemeManager.isFrench(activity);
        int accent = skipped ? 0xffabcbff : 0xff63e3b7;
        FrameLayout root = new FrameLayout(activity);
        root.setTag(TAG);
        root.setClickable(true);
        root.setElevation(dp(activity, 32));
        root.setBackgroundColor(0xff0b1422);

        LinearLayout column = new LinearLayout(activity);
        column.setOrientation(LinearLayout.VERTICAL);
        int inset = dp(activity, 24);
        column.setPadding(inset, 0, inset, 0);
        FrameLayout.LayoutParams center = new FrameLayout.LayoutParams(MATCH_PARENT, WRAP_CONTENT);
        center.gravity = Gravity.CENTER;
        root.addView(column, center);

        FrameLayout badge = new FrameLayout(activity);
        TextView mark = text(activity, skipped ? "→" : "✓", 34, accent);
        GradientDrawable disk = new GradientDrawable();
        disk.setShape(GradientDrawable.OVAL);
        disk.setColor(skipped ? 0xff1a304c : 0xff113b39);
        disk.setStroke(dp(activity, 1), accent);
        mark.setBackground(disk);
        int size = dp(activity, 68);
        FrameLayout.LayoutParams middle = new FrameLayout.LayoutParams(size, size);
        middle.gravity = Gravity.CENTER;
        badge.addView(mark, middle);
        column.addView(badge, new LinearLayout.LayoutParams(MATCH_PARENT, size));
        String result = skipped ? (french ? "Doigt passé" : "Finger skipped")
                : (french ? "Empreinte enregistrée" : "Print saved");
        line(column, result, 16, accent, 14);
        line(column, (french ? "À SUIVRE" : "NEXT") + "   ·   " + (slot + 1) + " / 10",
                12, 0xffa5b7cf, 38);
        line(column, name, 27, 0xfff8fafc, 6);
        line(column, french ? "Retirez le doigt et préparez le suivant"
                : "Lift your finger and get ready for the next one", 14, 0xffbdcce0, 12);

        ViewGroup decor = (ViewGroup) activity.getWindow().getDecorView();
        decor.addView(root, new FrameLayout.LayoutParams(MATCH_PARENT, MATCH_PARENT));
        if (animate) {
            badge.setScaleX(0.75f);
            badge.setScaleY(0.75f);
            badge.animate().scaleX(1f).scaleY(1f).setDuration(180L).start();
        }
        return root;
    }

    private static void line(LinearLayout parent, String value, int sp, int color, int top) {
        Activity activity = (Activity) parent.getContext();
        TextView line = text(activity, value, sp, color);
        line.setPadding(0, dp(activity, top), 0, 0);
        parent.addView(line, new LinearLayout.LayoutParams(MATCH_PARENT, WRAP_CONTENT));
    }

    private static TextView text(Activity activity, String value, int sp, int color) {
        TextView view = new TextView(activity);
        view.setGravity(Gravity.CENTER);
        view.setText(value);
        view.setTextSize(sp);
        view.setTextColor(color);
        if (sp >= 16) {
            view.setTypeface(Typeface.DEFAULT_BOLD);
        }
        return view;
    }

    private static int dp(Activity activity, int value) {
        return DactylAutoButton.dp(activity, value);
    }
}
