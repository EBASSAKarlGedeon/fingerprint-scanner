package com.dactyl.scanner;

import android.app.Activity;
import android.content.Context;
import android.content.Intent;
import android.content.SharedPreferences;
import android.view.View;

import java.lang.ref.WeakReference;

/**
 * User settings: the appearance selection (see {@link ThemeManager}) and the default
 * capture image format for new tags.
 *
 * <p>The format choice lives here rather than in the seam's per-tag record; the seam
 * reads {@link #isDefaultWsq(Context)} when a new tag is created, so the preference
 * only seeds new tags and never rewrites an existing tag's format.</p>
 */
public final class DactylSettings {

    private static final String KEY_KEEP_CAMERA = "auto_keep_camera";

    public static boolean keepCamera(Context context) {
        return prefs(context).getBoolean(KEY_KEEP_CAMERA, false);
    }

    public static void setKeepCamera(Context context, boolean enabled) {
        prefs(context).edit().putBoolean(KEY_KEEP_CAMERA, enabled).apply();
    }

    private static final String KEY_IMAGE_FORMAT = "image_format";

    private static WeakReference<View> watched;
    private static WeakReference<Activity> host;

    private static final View.OnClickListener OPEN = new View.OnClickListener() {
        @Override
        public void onClick(View v) {
            Activity activity = host != null ? host.get() : null;
            if (activity != null) {
                open(activity);
            }
        }
    };

    private DactylSettings() {
    }

    /** True when new tags should default to WSQ instead of JPG. Called from the seam. */
    public static boolean isDefaultWsq(Context context) {
        return prefs(context).getBoolean(KEY_IMAGE_FORMAT, false);
    }

    /** Records the default format for new tags. */
    public static void setDefaultWsq(Context context, boolean wsq) {
        prefs(context).edit().putBoolean(KEY_IMAGE_FORMAT, wsq).apply();
    }

    /** Opens the settings screen. */
    static void open(Activity activity) {
        activity.startActivity(new Intent(activity, SettingsActivity.class));
    }

    /**
     * Points every settings gear on screen at the settings screen: the action-bar gear
     * (whose seam listener used to open the old "more" dialog) and the first-screen
     * gear. Swapping screens inside the host activity does not resume it, so the
     * content view is watched, like the AUTO control; wiring is idempotent.
     */
    static void attach(Activity activity) {
        if (activity == null) {
            return;
        }
        host = new WeakReference<>(activity);
        wire(activity);
        final View content = activity.findViewById(android.R.id.content);
        if (content == null || (watched != null && watched.get() == content)) {
            return;
        }
        watched = new WeakReference<>(content);
        content.addOnLayoutChangeListener(new View.OnLayoutChangeListener() {
            @Override
            public void onLayoutChange(View view, int left, int top, int right, int bottom,
                                       int oldLeft, int oldTop, int oldRight, int oldBottom) {
                Activity current = host != null ? host.get() : null;
                if (current != null) {
                    wire(current);
                }
            }
        });
    }

    private static void wire(Activity activity) {
        setGear(activity, "imageView_action_bar_menu");
        setGear(activity, "button_topMenu_settings");
    }

    private static void setGear(Activity activity, String idName) {
        int id = activity.getResources().getIdentifier(idName, "id", activity.getPackageName());
        if (id == 0) {
            return;
        }
        View gear = activity.findViewById(id);
        if (gear != null) {
            gear.setOnClickListener(OPEN);
        }
    }

    private static SharedPreferences prefs(Context context) {
        Context app = context.getApplicationContext();
        if (app == null) {
            app = context;
        }
        return app.getSharedPreferences(ThemeManager.PREFS, Context.MODE_PRIVATE);
    }
}
