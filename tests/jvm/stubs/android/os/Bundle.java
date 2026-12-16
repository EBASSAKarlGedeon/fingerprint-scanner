package android.os;

import java.util.HashMap;
import java.util.Map;

/** Platform stub: a saved-state bag. */
public class Bundle {

    private final Map<String, Object> values = new HashMap<>();

    public void putInt(String key, int value) {
        values.put(key, value);
    }

    public int getInt(String key, int fallback) {
        Object value = values.get(key);
        return value instanceof Integer ? (Integer) value : fallback;
    }

    public void putString(String key, String value) {
        values.put(key, value);
    }

    public String getString(String key) {
        Object value = values.get(key);
        return value instanceof String ? (String) value : null;
    }

    public boolean isEmpty() {
        return values.isEmpty();
    }
}
