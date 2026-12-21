package android.content;

import android.content.res.Configuration;
import android.content.res.Resources;

/**
 * Platform stub: a context whose resources the tests fill in. Preference lookups go to the
 * in-memory store the harness installs, so any screen can read and write settings.
 */
public class Context {
    public String getString(int id) { return Integer.toString(id); }


    public static final int MODE_PRIVATE = 0;

    /** One activity's own instance (each {@code new Context()} keeps its resources). */
    protected Resources resources = new Resources();

    /** App-wide resources: what {@link #createConfigurationContext} hands out, as on the phone. */
    public static final Resources APP_RESOURCES = new Resources();

    public static FakePreferences preferences = new FakePreferences();

    private String packageName = "com.dactyl.scanner";
    private Context attachedBase;

    public Resources getResources() {
        return resources;
    }

    public Resources.Theme getTheme() {
        return resources.newTheme();
    }

    public SharedPreferences getSharedPreferences(String name, int mode) {
        preferences.names.add(name);
        return preferences;
    }

    public String getPackageName() {
        return packageName;
    }

    /** The palette colour for a theme attribute; the tests pin these values. */
    public int getColor(int id) {
        return resources.getColor(id);
    }

    public Context getApplicationContext() {
        return this;
    }

    /** The base context a screen attaches to, so a test can check the language wrap ran. */
    protected void attachBaseContext(Context base) {
        this.attachedBase = base;
    }

    public Context getAttachedBaseForTest() {
        return attachedBase;
    }

    /** A context for another configuration, sharing the app's resource table. */
    public Context createConfigurationContext(Configuration configuration) {
        Context wrapped = new Context();
        wrapped.resources = APP_RESOURCES;
        APP_RESOURCES.setConfiguration(configuration);
        return wrapped;
    }

    public Object getSystemService(String name) {
        return null;
    }

    public Configuration getConfiguration() {
        return resources.getConfiguration();
    }
}
