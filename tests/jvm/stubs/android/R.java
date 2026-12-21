package android;

/**
 * The app's own resource ids are not needed by the scenarios; only the framework ids the
 * capture code looks up by name are, and those stay the platform's values.
 */
public final class R {
    public static final class string {
        public static final int ok = 17039370;
        public static final int cancel = 17039360;
    }


    public static final class attr {
        public static final int colorBackground = 0x01010057;
        public static final int colorAccent = 0x0101048b;
        public static final int textColorPrimary = 0x01010036;
        public static final int textColorSecondary = 0x01010037;

        private attr() {
        }
    }

    public static final class id {
        public static final int content = 0x01020002;

        private id() {
        }
    }

    private R() {
    }
}
