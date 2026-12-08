package E2;

/* JADX INFO: loaded from: C:\Users\Gedeon\Documents\Coding\fingerprint-scanner\local-only\classes.dex */
public abstract class H {
    public static final G a(n2.i iVar) {
        if (iVar.f(n0.b) == null) {
            iVar = iVar.x(s0.b(null, 1, null));
        }
        return new J2.f(iVar);
    }

    public static final Object b(w2.p pVar, n2.e eVar) {
        J2.B b = new J2.B(eVar.getContext(), eVar);
        Object objB = K2.b.b(b, b, pVar);
        if (objB == o2.b.e()) {
            p2.h.c(eVar);
        }
        return objB;
    }

    public static final void c(G g) {
        r0.f(g.e());
    }
}
