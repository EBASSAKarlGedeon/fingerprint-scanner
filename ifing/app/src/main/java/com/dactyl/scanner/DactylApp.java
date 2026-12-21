package com.dactyl.scanner;

import android.app.Activity;
import android.app.Application;
import android.os.Bundle;
import android.view.Window;
import android.view.WindowManager;

/**
 * Dactyl application entry point.
 *
 * <p>The original APK did not declare an Application subclass. Dactyl needs one so the
 * appearance selection can be observed from a single place without replacing any of the
 * reconstructed activity classes.</p>
 *
 * <p>It also clears {@link WindowManager.LayoutParams#FLAG_SECURE} after every activity
 * resumes. The shipped app set that flag from a copy-protection option, which turns every
 * screenshot and screen recording of the app black. Clearing it here keeps the decision in
 * one file instead of patching each activity, and it runs after the activity's own
 * {@code onResume} so a flag set there is cleared too.</p>
 */
public class DactylApp extends Application {

    @Override
    public void onCreate() {
        super.onCreate();
        ThemeManager.install(this);
        registerActivityLifecycleCallbacks(new ScreenshotFriendlyCallbacks());
    }

    /** Clears FLAG_SECURE whenever an activity becomes visible. */
    private static final class ScreenshotFriendlyCallbacks implements ActivityLifecycleCallbacks {

        @Override
        public void onActivityResumed(Activity activity) {
            DactylTrackingGate.forCamera(activity).setResumed(true);
            clearSecure(activity);
            // While an AUTO run waits on the finger camera, that screen carries a SKIP control.
            DactylSequence.onCameraResumed(activity);
            // The activity may add the flag again later in its own onResume; try once more
            // after that method has returned.
            Window window = activity.getWindow();
            if (window != null) {
                window.getDecorView().post(new Runnable() {
                    @Override
                    public void run() {
                        clearSecure(activity);
                    }
                });
            }
        }

        @Override
        public void onActivityPostResumed(Activity activity) {
            clearSecure(activity);
        }

        private static void clearSecure(Activity activity) {
            Window window = activity.getWindow();
            if (window != null) {
                window.clearFlags(WindowManager.LayoutParams.FLAG_SECURE);
            }
        }

        @Override
        public void onActivityCreated(Activity activity, Bundle savedInstanceState) {
        }

        @Override
        public void onActivityStarted(Activity activity) {
        }

        @Override
        public void onActivityPaused(Activity activity) {
            DactylTrackingGate.forCamera(activity).setResumed(false);
            // The camera screen left the foreground: its touch-lock watch is done.
            DactylSequence.onCameraPaused(activity);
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
    }
}
