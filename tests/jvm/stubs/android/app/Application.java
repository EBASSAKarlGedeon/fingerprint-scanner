package android.app;

import android.content.Context;
import android.os.Bundle;

/** Platform stub: the appearance selection hooks itself into the application. */
public class Application extends Context {

    public void onCreate() {
    }

    public void registerActivityLifecycleCallbacks(ActivityLifecycleCallbacks callbacks) {
    }

    public interface ActivityLifecycleCallbacks {

        void onActivityCreated(Activity activity, Bundle savedInstanceState);

        void onActivityStarted(Activity activity);

        void onActivityResumed(Activity activity);

        void onActivityPaused(Activity activity);

        void onActivityStopped(Activity activity);

        void onActivitySaveInstanceState(Activity activity, Bundle outState);

        void onActivityDestroyed(Activity activity);

        /** API 29: runs after the activity's own onResume, with FLAG_SECURE cleared. */
        default void onActivityPostResumed(Activity activity) {
        }
    }
}
