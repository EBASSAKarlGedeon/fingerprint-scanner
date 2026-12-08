package E2;

/* JADX INFO: Access modifiers changed from: package-private */
/* JADX INFO: loaded from: C:\Users\Gedeon\Documents\Coding\fingerprint-scanner\local-only\classes.dex */
public abstract /* synthetic */ class g {
    public static final N a(G g, n2.i iVar, I i, w2.p pVar) {
        n2.i iVarD = C.d(g, iVar);
        O w0Var = i.e() ? new w0(iVarD, pVar) : new O(iVarD, true);
        w0Var.L0(i, w0Var, pVar);
        return w0Var;
    }

    public static /* synthetic */ N b(G g, n2.i iVar, I i, w2.p pVar, int i2, Object obj) {
        if ((i2 & 1) != 0) {
            iVar = n2.j.e;
        }
        if ((i2 & 2) != 0) {
            i = I.e;
        }
        return f.a(g, iVar, i, pVar);
    }

    public static final n0 c(G g, n2.i iVar, I i, w2.p pVar) {
        n2.i iVarD = C.d(g, iVar);
        E0 x0Var = i.e() ? new x0(iVarD, pVar) : new E0(iVarD, true);
        x0Var.L0(i, x0Var, pVar);
        return x0Var;
    }

    public static /* synthetic */ n0 d(G g, n2.i iVar, I i, w2.p pVar, int i2, Object obj) {
        if ((i2 & 1) != 0) {
            iVar = n2.j.e;
        }
        if ((i2 & 2) != 0) {
            i = I.e;
        }
        return f.c(g, iVar, i, pVar);
    }

    public static final Object e(n2.i iVar, w2.p pVar, n2.e eVar) throws Throwable {
        Object objM0;
        n2.i context = eVar.getContext();
        n2.i iVarE = C.e(context, iVar);
        r0.f(iVarE);
        if (iVarE == context) {
            J2.B b = new J2.B(iVarE, eVar);
            objM0 = K2.b.b(b, b, pVar);
        } else {
            n2.f.b bVar = n2.f.d;
            if (x2.i.a(iVarE.f(bVar), context.f(bVar))) {
                K0 k0 = new K0(iVarE, eVar);
                n2.i context2 = k0.getContext();
                Object objC = J2.J.c(context2, null);
                try {
                    Object objB = K2.b.b(k0, k0, pVar);
                    J2.J.a(context2, objC);
                    objM0 = objB;
                } catch (Throwable th) {
                    J2.J.a(context2, objC);
                    throw th;
                }
            } else {
                Q q = new Q(iVarE, eVar);
                K2.a.d(pVar, q, q, null, 4, null);
                objM0 = q.M0();
            }
        }
        if (objM0 == o2.b.e()) {
            p2.h.c(eVar);
        }
        return objM0;
    }
}
