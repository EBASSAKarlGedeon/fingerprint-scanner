package android.content;

import java.util.ArrayList;
import java.util.HashMap;
import java.util.List;
import java.util.Map;

/** Test seam: an in-memory preferences store the stub {@link Context} answers from. */
public class FakePreferences implements SharedPreferences {

    public final Map<String, Object> values = new HashMap<>();
    public final List<String> names = new ArrayList<>();

    @Override
    public String getString(String key, String defValue) {
        Object value = values.get(key);
        return value == null ? defValue : (String) value;
    }

    @Override
    public boolean getBoolean(String key, boolean defValue) {
        Object value = values.get(key);
        return value == null ? defValue : (Boolean) value;
    }

    @Override
    public int getInt(String key, int defValue) {
        Object value = values.get(key);
        return value == null ? defValue : (Integer) value;
    }

    public Editor edit() {
        return new FakeEditor(this);
    }

    /** Writes straight into {@link #values} on {@code apply()}. */
    public static final class FakeEditor implements SharedPreferences.Editor {

        private final FakePreferences owner;
        private final Map<String, Object> pending = new HashMap<>();

        FakeEditor(FakePreferences owner) {
            this.owner = owner;
        }

        @Override
        public Editor putString(String key, String value) {
            pending.put(key, value);
            return this;
        }

        @Override
        public Editor putBoolean(String key, boolean value) {
            pending.put(key, value);
            return this;
        }

        @Override
        public Editor putInt(String key, int value) {
            pending.put(key, value);
            return this;
        }

        public void apply() {
            commit();
        }

        public boolean commit() {
            owner.values.putAll(pending);
            pending.clear();
            return true;
        }
    }
}
