package f2;

/**
 * Platform-side stand-in for the seam's capture store, the only seam class the capture flow
 * reaches by name: {@code c.f()} is the process-wide store and {@code y2(int)} the bytes a
 * session captured at one ordinal. Both live on the store class itself, which is the type the
 * flow reflects against.
 */
public final class c {

    private static final c INSTANCE = new c();

    private c() {
    }

    /** Seam method: the process-wide store. */
    public static c f() {
        return INSTANCE;
    }

    /** The bytes every finished session capture left behind, by session ordinal. */
    public final byte[][] captured = new byte[10][];

    /** Seam method: the capture bytes for one session ordinal. */
    public byte[] y2(int ordinal) {
        return captured[ordinal];
    }

    public void reset() {
        java.util.Arrays.fill(captured, null);
    }
}
