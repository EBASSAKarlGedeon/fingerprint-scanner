package f2;

/**
 * Platform-side stand-in for the seam's capture store, the only seam class the capture flow
 * reaches by name: {@code c.f()} is the process-wide store and {@code y2(int)} the bytes a
 * session captured at one ordinal. Both live on the store class itself, which is the type the
 * flow reflects against. The fast-lane entry points mirror the shipped keep-first rule.
 */
public final class c {

    private static final c INSTANCE = new c();

    private c() {
    }

    /** Seam method: the process-wide store. */
    public static c f() {
        return INSTANCE;
    }

    private final byte[][] o = new byte[16][];
    private final byte[][] p = new byte[16][];

    /** The JPEG bytes every session capture left behind, by session ordinal. */
    public final byte[][] captured = o;

    /** The raw bytes every session capture left behind, by session ordinal. */
    public final byte[][] raw = p;

    /** Set when at least one capture was stored by ordinal this session. */
    public static volatile boolean dactylStored;

    /** Seam method: clear the per-session stores (called when a failed session restarts). */
    public void m() {
        reset();
    }

    /** Seam method: the capture bytes for one session ordinal. */
    public byte[] y2(int ordinal) {
        return ordinal >= 0 && ordinal < 16 ? o[ordinal] : null;
    }

    public byte[] z2(int ordinal) {
        return ordinal >= 0 && ordinal < 16 ? p[ordinal] : null;
    }

    public void w2(byte[] bytes, int ordinal) {
        if (ordinal >= 0 && ordinal < 16) {
            o[ordinal] = bytes;
        }
    }

    public void x2(byte[] bytes, int ordinal) {
        if (ordinal >= 0 && ordinal < 16) {
            p[ordinal] = bytes;
        }
    }

    /** Keep-first JPEG store, but still record that the session stored a capture. */
    public void w3(byte[] bytes, e2.m record) {
        if (record != null && bytes != null) {
            int ordinal = record.l();
            if (ordinal >= 0 && ordinal < 16 && o[ordinal] == null) {
                w2(bytes, ordinal);
            }
            dactylStored = true;
        }
    }

    /** Keep-first raw store, but still record that the session stored a capture. */
    public void x3(byte[] bytes, e2.m record) {
        if (record != null && bytes != null) {
            int ordinal = record.l();
            if (ordinal >= 0 && ordinal < 16 && p[ordinal] == null) {
                x2(bytes, ordinal);
            }
            dactylStored = true;
        }
    }

    public void reset() {
        java.util.Arrays.fill(o, null);
        java.util.Arrays.fill(p, null);
        dactylStored = false;
    }
}
