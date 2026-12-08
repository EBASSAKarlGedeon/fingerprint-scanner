package J2;

import java.util.Iterator;

/* JADX INFO: loaded from: C:\Users\Gedeon\Documents\Coding\fingerprint-scanner\local-only\classes.dex */
public abstract class h {
    public static final void a(n2.i iVar, Throwable th) {
        Iterator it = g.a().iterator();
        while (it.hasNext()) {
            try {
                ((E2.E) it.next()).F(iVar, th);
            } catch (Throwable th2) {
                g.b(E2.F.b(th, th2));
            }
        }
        try {
            l2.a.a(th, new i(iVar));
        } catch (Throwable unused) {
        }
        g.b(th);
    }
}
