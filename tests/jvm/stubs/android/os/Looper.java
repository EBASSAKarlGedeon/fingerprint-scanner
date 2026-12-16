package android.os;

/** Platform stub: one looper, the test thread. */
public final class Looper {

    private static final Looper MAIN = new Looper();
    private static final Handler MAIN_HANDLER = new Handler(MAIN);

    private Looper() {
    }

    public static Looper getMainLooper() {
        return MAIN;
    }

    public static Looper myLooper() {
        return MAIN;
    }

    public static Handler mainHandler() {
        return MAIN_HANDLER;
    }
}
