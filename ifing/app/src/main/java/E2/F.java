package E2;

/* JADX INFO: loaded from: C:\Users\Gedeon\Documents\Coding\fingerprint-scanner\local-only\classes.dex */
public abstract class F {
    public static final void a(n2.i iVar, Throwable th) {
        try {
            E e = (E) iVar.f(E.a);
            if (e != null) {
                e.F(iVar, th);
            } else {
                J2.h.a(iVar, th);
            }
        } catch (Throwable th2) {
            J2.h.a(iVar, b(th, th2));
        }
    }

    public static final Throwable b(Throwable th, Throwable th2) {
        if (th == th2) {
            return th;
        }
        RuntimeException runtimeException = new RuntimeException("Exception while trying to handle coroutine exception", th2);
        l2.a.a(runtimeException, th);
        return runtimeException;
    }
}
