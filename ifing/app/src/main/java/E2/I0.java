package E2;

/* JADX INFO: loaded from: C:\Users\Gedeon\Documents\Coding\fingerprint-scanner\local-only\classes.dex */
public final class I0 {
    public static final I0 a = new I0();
    private static final ThreadLocal b = J2.K.a(new J2.F("ThreadLocalEventLoop"));

    private I0() {
    }

    public final Y a() {
        ThreadLocal threadLocal = b;
        Y y = (Y) threadLocal.get();
        if (y != null) {
            return y;
        }
        Y yA = b0.a();
        threadLocal.set(yA);
        return yA;
    }

    public final void b() {
        b.set(null);
    }

    public final void c(Y y) {
        b.set(y);
    }
}
