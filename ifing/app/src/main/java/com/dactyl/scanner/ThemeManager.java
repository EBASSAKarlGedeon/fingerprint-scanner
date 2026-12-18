package com.dactyl.scanner;

import android.app.Activity;
import android.app.Application;
import android.content.Context;
import android.content.SharedPreferences;
import android.content.res.Configuration;
import android.os.Bundle;

import java.util.Locale;
import java.util.Map;
import java.util.WeakHashMap;

/**
 * Applies the user's palette and light/dark choice to Dactyl.
 *
 * <p>Resource IDs referenced by the reconstructed smali are pinned to their original values
 * by {@code app/stable-ids.txt}. The resource table package follows the application id, so
 * style lookups use {@code getPackageName()}.</p>
 *
 * <p>The original activities do not use AppCompatDelegate (it is not present in the dex), so
 * night mode is implemented by wrapping the activity base context with an overridden
 * {@code uiMode}. The palette itself is a style resource, selected at runtime.</p>
 */
public final class ThemeManager {

    public static final String PREFS = "dactyl_appearance";
    public static final String KEY_THEME = "theme";
    public static final String KEY_MODE = "mode";
    public static final String KEY_LANGUAGE = "language";

    public static final String[] LANGUAGES = {"fr", "en"};
    public static final String[] LANGUAGE_LABELS = {"Français", "English"};

    public static final String[] THEMES = {"azure", "ridge", "graphite", "amethyst"};
    public static final String[] THEME_LABELS = {"Azure", "Ridge", "Graphite", "Amethyst"};
    public static final String[] MODES = {"system", "light", "dark"};
    public static final String[] MODE_LABELS = {"System", "Light", "Dark"};
    public static final String[] MODE_LABELS_FR = {"Système", "Clair", "Foncé"};

    private static final Map<Activity, String> APPLIED = new WeakHashMap<>();

    private ThemeManager() {
    }

    /** Wires recreation-on-change into the application process. */
    public static void install(Application application) {
        application.registerActivityLifecycleCallbacks(new Application.ActivityLifecycleCallbacks() {
            @Override
            public void onActivityCreated(Activity activity, Bundle savedInstanceState) {
            }

            @Override
            public void onActivityStarted(Activity activity) {
            }

            @Override
            public void onActivityResumed(Activity activity) {
                if (needsRecreate(activity)) {
                    activity.recreate();
                }
            }

            @Override
            public void onActivityPaused(Activity activity) {
            }

            @Override
            public void onActivityStopped(Activity activity) {
            }

            @Override
            public void onActivitySaveInstanceState(Activity activity, Bundle outState) {
            }

            @Override
            public void onActivityDestroyed(Activity activity) {
            }
        });
    }

    /**
     * Returns a base context whose configuration matches the selected light/dark mode and
     * UI language. In System mode with the phone's own language, the base context is returned
     * unchanged.
     */
    public static Context wrap(Context base) {
        String mode = getMode(base);
        Configuration configuration = new Configuration(base.getResources().getConfiguration());
        boolean changed = false;
        if (!"system".equals(mode)) {
            boolean dark = "dark".equals(mode);
            int uiMode = configuration.uiMode & ~Configuration.UI_MODE_NIGHT_MASK;
            configuration.uiMode = uiMode
                    | (dark ? Configuration.UI_MODE_NIGHT_YES : Configuration.UI_MODE_NIGHT_NO);
            changed = true;
        }
        Locale locale = new Locale(getLanguage(base));
        if (!locale.equals(currentLocale(configuration))) {
            configuration.setLocale(locale);
            changed = true;
        }
        return changed ? base.createConfigurationContext(configuration) : base;
    }

    private static Locale currentLocale(Configuration configuration) {
        if (android.os.Build.VERSION.SDK_INT >= 24) {
            return configuration.getLocales().get(0);
        }
        return configuration.locale;
    }

    /** Applies the selected palette style to an activity. Call before setContentView. */
    public static void apply(Activity activity) {
        int style = themeRes(activity);
        if (style != 0) {
            activity.setTheme(style);
        }
        APPLIED.put(activity, desiredKey(activity));
    }

    /** True when the activity was themed by Dactyl and its selection has since changed. */
    public static boolean needsRecreate(Activity activity) {
        String applied = APPLIED.get(activity);
        return applied != null && !applied.equals(desiredKey(activity));
    }

    /** Resolves the style for the selected palette. */
    public static int themeRes(Context context) {
        String theme = getTheme(context);
        String name = "DactylTheme" + capitalize(theme);
        int id = context.getResources().getIdentifier(name, "style", context.getPackageName());
        if (id == 0) {
            id = context.getResources().getIdentifier(
                    "DactylThemeAzure", "style", context.getPackageName());
        }
        return id;
    }

    public static String getTheme(Context context) {
        String value = prefs(context).getString(KEY_THEME, "azure");
        return valid(value, THEMES, "azure");
    }

    public static String getMode(Context context) {
        String value = prefs(context).getString(KEY_MODE, "system");
        return valid(value, MODES, "system");
    }

    public static void setSelection(Context context, String theme, String mode) {
        prefs(context).edit()
                .putString(KEY_THEME, valid(theme, THEMES, "azure"))
                .putString(KEY_MODE, valid(mode, MODES, "system"))
                .apply();
    }

    /**
     * The selected UI language. Until the user picks one in Settings, the phone's own
     * language decides: a French phone gets French, anything else gets English.
     */
    public static String getLanguage(Context context) {
        String value = getLanguageOverride(context);
        if (!"system".equals(value)) return value;
        Context app = context.getApplicationContext();
        return frenchPhone(app != null ? app : context) ? "fr" : "en";
    }

    public static String getLanguageOverride(Context context) {
        return valid(prefs(context).getString(KEY_LANGUAGE, "system"), LANGUAGES, "system");
    }

    public static void setLanguage(Context context, String language) {
        prefs(context).edit()
                .putString(KEY_LANGUAGE, valid(language, LANGUAGES, "system"))
                .apply();
    }

    /** True when the UI language is French. */
    public static boolean isFrench(Context context) {
        return "fr".equals(getLanguage(context));
    }

    private static boolean frenchPhone(Context context) {
        try {
            String language = context.getResources().getConfiguration()
                    .getLocales().get(0).getLanguage();
            return language != null && language.startsWith("fr");
        } catch (RuntimeException ignored) {
            return false;
        }
    }

    public static int indexOf(String[] values, String value, int fallback) {
        for (int i = 0; i < values.length; i++) {
            if (values[i].equals(value)) {
                return i;
            }
        }
        return fallback;
    }

    private static String desiredKey(Context context) {
        String theme = getTheme(context);
        String mode = getMode(context);
        boolean dark;
        if ("dark".equals(mode)) {
            dark = true;
        } else if ("light".equals(mode)) {
            dark = false;
        } else {
            Context app = context.getApplicationContext();
            dark = isNight(app != null ? app : context);
        }
        return theme + "/" + (dark ? "dark" : "light") + "/" + getLanguage(context);
    }

    private static boolean isNight(Context context) {
        int mode = context.getResources().getConfiguration().uiMode
                & Configuration.UI_MODE_NIGHT_MASK;
        return mode == Configuration.UI_MODE_NIGHT_YES;
    }

    private static SharedPreferences prefs(Context context) {
        Context app = context.getApplicationContext();
        if (app == null) {
            app = context;
        }
        return app.getSharedPreferences(PREFS, Context.MODE_PRIVATE);
    }

    private static String valid(String value, String[] allowed, String fallback) {
        for (String candidate : allowed) {
            if (candidate.equals(value)) {
                return value;
            }
        }
        return fallback;
    }

    private static String capitalize(String value) {
        if (value == null || value.length() == 0) {
            return "";
        }
        return Character.toUpperCase(value.charAt(0)) + value.substring(1);
    }
}
