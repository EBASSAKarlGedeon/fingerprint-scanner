package android.content;

/** Platform stub: an intent, with the action and the extras the capture flow sets. */
public class Intent {

    private String action;
    private final java.util.Map<String, Object> extras = new java.util.HashMap<>();

    public Intent() {
    }

    public Intent(Context packageContext, Class<?> cls) {
        this.extras.put("class", cls == null ? null : cls.getName());
    }

    public Intent setAction(String value) {
        this.action = value;
        return this;
    }

    public String getAction() {
        return action;
    }

    public Intent putExtra(String name, Object value) {
        extras.put(name, value);
        return this;
    }

    public Object getExtra(String name) {
        return extras.get(name);
    }

    public java.util.Map<String, Object> extrasForTest() {
        return extras;
    }
}
