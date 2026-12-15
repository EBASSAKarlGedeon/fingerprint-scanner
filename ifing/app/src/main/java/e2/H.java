package e2;

import android.content.Context;
import android.content.ContextWrapper;

/* JADX INFO: loaded from: C:\Users\Gedeon\Documents\Coding\fingerprint-scanner\local-only\classes.dex */
public class H extends ContextWrapper {
    public H(Context context) {
        super(context);
    }

    /**
     * Dactyl: the seam used to resolve the UI language here, on its own -- from its private
     * "localization" preference, which nothing in this APK ever writes, so it always read the
     * "auto" default and followed the phone. It then rewrote the locale of the context and
     * called Locale.setDefault(), which is process-wide.
     *
     * <p>The camera activity's attachBaseContext applies the app's Settings language with
     * ThemeManager.wrap() and then calls this method, so this overwrote that choice: a phone
     * set to English rendered the settings screen in English even with French selected in the
     * app. The Settings choice is now the single source of truth, and the wrapper is applied
     * exactly once, by ThemeManager, before we get here.</p>
     */
    public static ContextWrapper a(Context context) {
        dactylPublishLanguageToSdk(context);
        return new H(context);
    }

    /**
     * Mirrors the app's Settings language into the seam's private "localization" preference, so
     * SDK code that consults {@code X.z(context).a()} agrees with what the UI shows. Writing it
     * through the SDK's own preferences store keeps both readers in step.
     */
    private static void dactylPublishLanguageToSdk(Context context) {
        try {
            String language = com.dactyl.scanner.ThemeManager.getLanguage(context);
            String current = X.z(context).a();
            if (language.equals(current)) {
                return;
            }
            android.content.SharedPreferences prefs = context.getSharedPreferences(
                    "com.winningi.aerox.preferences", Context.MODE_PRIVATE);
            prefs.edit().putString("localization", language).apply();
        } catch (Throwable ignored) {
            // A language preference must never be able to crash a capture screen.
        }
    }
}
