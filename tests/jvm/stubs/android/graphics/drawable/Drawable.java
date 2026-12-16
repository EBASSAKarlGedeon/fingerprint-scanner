package android.graphics.drawable;

/** Platform stub with the identity rules the app's "holds a print" check depends on. */
public abstract class Drawable {

    /** One state per resource, as the resource cache hands back on the phone. */
    private static final java.util.Map<String, ConstantState> STATES = new java.util.HashMap<>();

    /** lets tests build distinct drawables without defining a concrete class */
    public static Drawable of(final String name) {
        return new Drawable() {
            @Override
            public ConstantState getConstantState() {
                ConstantState state = STATES.get(name);
                if (state == null) {
                    state = new ConstantState() {
                        @Override
                        public String toString() {
                            return "state:" + name;
                        }
                    };
                    STATES.put(name, state);
                }
                return state;
            }
        };
    }

    public ConstantState getConstantState() {
        return null;
    }

    public abstract static class ConstantState {
    }
}
