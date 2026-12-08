package E2;

/* JADX INFO: loaded from: C:\Users\Gedeon\Documents\Coding\fingerprint-scanner\local-only\classes.dex */
public abstract class Y extends D {
    private long g;
    private boolean h;
    private m2.e i;

    private final long n0(boolean z) {
        return z ? 4294967296L : 1L;
    }

    public static /* synthetic */ void r0(Y y, boolean z, int i, Object obj) {
        if (obj != null) {
            throw new UnsupportedOperationException("Super calls with default arguments not supported in this target, function: incrementUseCount");
        }
        if ((i & 1) != 0) {
            z = false;
        }
        y.q0(z);
    }

    public final void m0(boolean z) {
        long jN0 = this.g - n0(z);
        this.g = jN0;
        if (jN0 <= 0 && this.h) {
            shutdown();
        }
    }

    public final void o0(S s) {
        m2.e eVar = this.i;
        if (eVar == null) {
            eVar = new m2.e();
            this.i = eVar;
        }
        eVar.addLast(s);
    }

    protected long p0() {
        m2.e eVar = this.i;
        return (eVar == null || eVar.isEmpty()) ? Long.MAX_VALUE : 0L;
    }

    public final void q0(boolean z) {
        this.g += n0(z);
        if (z) {
            return;
        }
        this.h = true;
    }

    public final boolean s0() {
        return this.g >= n0(true);
    }

    public abstract void shutdown();

    public final boolean t0() {
        m2.e eVar = this.i;
        if (eVar != null) {
            return eVar.isEmpty();
        }
        return true;
    }

    public final boolean u0() {
        S s;
        m2.e eVar = this.i;
        if (eVar == null || (s = (S) eVar.q()) == null) {
            return false;
        }
        s.run();
        return true;
    }
}
