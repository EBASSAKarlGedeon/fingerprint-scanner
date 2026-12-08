package E2;

/* JADX INFO: loaded from: C:\Users\Gedeon\Documents\Coding\fingerprint-scanner\local-only\classes.dex */
public abstract class v0 {
    private static final J2.F a = new J2.F("COMPLETING_ALREADY");
    public static final J2.F b = new J2.F("COMPLETING_WAITING_CHILDREN");
    private static final J2.F c = new J2.F("COMPLETING_RETRY");
    private static final J2.F d = new J2.F("TOO_LATE_TO_CANCEL");
    private static final J2.F e = new J2.F("SEALED");
    private static final X f = new X(false);
    private static final X g = new X(true);

    public static final Object g(Object obj) {
        return obj instanceof i0 ? new j0((i0) obj) : obj;
    }

    public static final Object h(Object obj) {
        i0 i0Var;
        j0 j0Var = obj instanceof j0 ? (j0) obj : null;
        return (j0Var == null || (i0Var = j0Var.a) == null) ? obj : i0Var;
    }
}
