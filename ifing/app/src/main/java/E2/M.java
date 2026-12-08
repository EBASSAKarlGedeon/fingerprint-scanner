package E2;

/* JADX INFO: loaded from: C:\Users\Gedeon\Documents\Coding\fingerprint-scanner\local-only\classes.dex */
public abstract class M {
    private static final boolean a = J2.G.f("kotlinx.coroutines.main.delay", false);
    private static final P b = b();

    public static final P a() {
        return b;
    }

    /* JADX WARN: Multi-variable type inference failed */
    private static final P b() {
        if (!a) {
            return L.m;
        }
        y0 y0VarC = U.c();
        return (J2.v.c(y0VarC) || !(y0VarC instanceof P)) ? L.m : (P) y0VarC;
    }
}
