package E2;

/* JADX INFO: loaded from: C:\Users\Gedeon\Documents\Coding\fingerprint-scanner\local-only\classes.dex */
public abstract class T {
    public static final void a(S s, int i) {
        n2.e eVarE = s.e();
        boolean z = i == 4;
        if (z || !(eVarE instanceof J2.j) || b(i) != b(s.g)) {
            d(s, eVarE, z);
            return;
        }
        D d = ((J2.j) eVarE).h;
        n2.i context = eVarE.getContext();
        if (d.k0(context)) {
            d.j0(context, s);
        } else {
            e(s);
        }
    }

    public static final boolean b(int i) {
        return i == 1 || i == 2;
    }

    public static final boolean c(int i) {
        return i == 2;
    }

    public static final void d(S s, n2.e eVar, boolean z) {
        Object objG;
        Object objJ = s.j();
        Throwable thF = s.f(objJ);
        if (thF != null) {
            l2.k.a aVar = l2.k.e;
            objG = l2.l.a(thF);
        } else {
            l2.k.a aVar2 = l2.k.e;
            objG = s.g(objJ);
        }
        Object objA = l2.k.a(objG);
        if (!z) {
            eVar.i(objA);
            return;
        }
        x2.i.c(eVar, "null cannot be cast to non-null type kotlinx.coroutines.internal.DispatchedContinuation<T of kotlinx.coroutines.DispatchedTaskKt.resume>");
        J2.j jVar = (J2.j) eVar;
        n2.e eVar2 = jVar.i;
        Object obj = jVar.k;
        n2.i context = eVar2.getContext();
        Object objC = J2.J.c(context, obj);
        K0 k0G = objC != J2.J.a ? C.g(eVar2, context, objC) : null;
        try {
            jVar.i.i(objA);
            l2.q qVar = l2.q.a;
        } finally {
            if (k0G == null || k0G.M0()) {
                J2.J.a(context, objC);
            }
        }
    }

    private static final void e(S s) {
        Y yA = I0.a.a();
        if (yA.s0()) {
            yA.o0(s);
            return;
        }
        yA.q0(true);
        try {
            d(s, s.e(), true);
            do {
            } while (yA.u0());
        } catch (Throwable th) {
            try {
                s.h(th, null);
            } finally {
                yA.m0(true);
            }
        }
    }
}
