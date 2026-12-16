package android.content.res;

import android.util.DisplayMetrics;

import java.util.HashMap;
import java.util.Map;

/**
 * Platform stub with the lookups the capture code performs: resource ids by name, drawables by
 * id and the configuration the settings layer reads the language and night mode from.
 */
public class Resources {

    /** Ids and drawables are the app's resource table: every context sees the same ones. */
    private static final Map<String, Integer> ids = new HashMap<>();
    private static final Map<Integer, android.graphics.drawable.Drawable> drawables = new HashMap<>();
    private static int nextId = 7;

    /** The configuration is per context, as it is on the phone. */
    private Configuration configuration = new Configuration();
    private final DisplayMetrics metrics = new DisplayMetrics();

    public int getIdentifier(String name, String defType, String defPackage) {
        Integer id = ids.get(defType + "/" + name);
        return id == null ? 0 : id;
    }

    /** Registers a resource of {@code defType} named {@code name}; ids count up from 7. */
    public int putId(String name, String defType) {
        String key = defType + "/" + name;
        Integer existing = ids.get(key);
        if (existing != null) {
            return existing;
        }
        int id = nextId++;
        ids.put(key, id);
        return id;
    }

    public void putDrawable(String name, android.graphics.drawable.Drawable drawable) {
        drawables.put(putId(name, "drawable"), drawable);
    }

    public android.graphics.drawable.Drawable getDrawable(int id) {
        return drawables.get(id);
    }

    public android.graphics.drawable.Drawable getDrawable(int id, Theme theme) {
        return drawables.get(id);
    }

    public void clear() {
        ids.clear();
        drawables.clear();
        configuration = new Configuration();
    }

    public Map<String, Integer> registeredIds() {
        return ids;
    }

    public Configuration getConfiguration() {
        return configuration;
    }

    public void setConfiguration(Configuration value) {
        configuration = value;
    }

    public DisplayMetrics getDisplayMetrics() {
        return metrics;
    }

    public int getColor(int id) {
        return 0xff10243f;
    }

    public int getColor(int id, Theme theme) {
        return 0xff10243f;
    }

    /** A theme that defines nothing, so the app uses its own fallback colours. */
    public Theme newTheme() {
        return new Theme();
    }

    public static class Theme {

        public boolean resolveAttribute(int attr, android.util.TypedValue value, boolean resolveRefs) {
            return false;
        }
    }
}
