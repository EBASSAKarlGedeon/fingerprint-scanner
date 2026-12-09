package com.dactyl.scanner;

import android.app.Application;

/**
 * Dactyl application entry point.
 *
 * <p>The original APK did not declare an Application subclass. Dactyl needs one so the
 * appearance selection can be observed from a single place without replacing any of the
 * reconstructed activity classes.</p>
 */
public class DactylApp extends Application {

    @Override
    public void onCreate() {
        super.onCreate();
        ThemeManager.install(this);
    }
}
