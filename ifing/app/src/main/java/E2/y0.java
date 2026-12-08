package E2;

/* JADX INFO: loaded from: C:\Users\Gedeon\Documents\Coding\fingerprint-scanner\local-only\classes.dex */
public abstract class y0 extends D {
    public abstract y0 m0();

    protected final String n0() {
        y0 y0VarM0;
        y0 y0VarC = U.c();
        if (this == y0VarC) {
            return "Dispatchers.Main";
        }
        try {
            y0VarM0 = y0VarC.m0();
        } catch (UnsupportedOperationException unused) {
            y0VarM0 = null;
        }
        if (this == y0VarM0) {
            return "Dispatchers.Main.immediate";
        }
        return null;
    }
}
