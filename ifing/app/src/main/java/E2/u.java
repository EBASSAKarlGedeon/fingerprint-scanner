package E2;

/* JADX INFO: loaded from: C:\Users\Gedeon\Documents\Coding\fingerprint-scanner\local-only\classes.dex */
public abstract class u {
    public static final s a(n0 n0Var) {
        return new t(n0Var);
    }

    public static /* synthetic */ s b(n0 n0Var, int i, Object obj) {
        if ((i & 1) != 0) {
            n0Var = null;
        }
        return a(n0Var);
    }

    public static final boolean c(s sVar, Object obj) {
        Throwable thB = l2.k.b(obj);
        return thB == null ? sVar.E(obj) : sVar.D(thB);
    }
}
