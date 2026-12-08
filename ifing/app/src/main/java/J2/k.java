package J2;

import E2.I0;
import E2.K0;
import E2.Y;
import E2.n0;
import java.util.concurrent.CancellationException;

/* JADX INFO: loaded from: C:\Users\Gedeon\Documents\Coding\fingerprint-scanner\local-only\classes.dex */
public abstract class k {
    private static final F a = new F("UNDEFINED");
    public static final F b = new F("REUSABLE_CLAIMED");

    public static final void b(n2.e eVar, Object obj, w2.l lVar) {
        if (!(eVar instanceof j)) {
            eVar.i(obj);
            return;
        }
        j jVar = (j) eVar;
        Object objC = E2.B.c(obj, lVar);
        if (jVar.h.k0(jVar.getContext())) {
            jVar.j = objC;
            jVar.g = 1;
            jVar.h.j0(jVar.getContext(), jVar);
            return;
        }
        Y yA = I0.a.a();
        if (yA.s0()) {
            jVar.j = objC;
            jVar.g = 1;
            yA.o0(jVar);
            return;
        }
        yA.q0(true);
        try {
            n0 n0Var = (n0) jVar.getContext().f(n0.b);
            if (n0Var == null || n0Var.g()) {
                n2.e eVar2 = jVar.i;
                Object obj2 = jVar.k;
                n2.i context = eVar2.getContext();
                Object objC2 = J.c(context, obj2);
                K0 k0G = objC2 != J.a ? E2.C.g(eVar2, context, objC2) : null;
                try {
                    jVar.i.i(obj);
                    l2.q qVar = l2.q.a;
                    if (k0G == null || k0G.M0()) {
                        J.a(context, objC2);
                    }
                } catch (Throwable th) {
                    if (k0G == null || k0G.M0()) {
                        J.a(context, objC2);
                    }
                    throw th;
                }
            } else {
                CancellationException cancellationExceptionO = n0Var.O();
                jVar.c(objC, cancellationExceptionO);
                l2.k.a aVar = l2.k.e;
                jVar.i(l2.k.a(l2.l.a(cancellationExceptionO)));
            }
            while (yA.u0()) {
            }
        } catch (Throwable th2) {
            try {
                jVar.h(th2, null);
            } finally {
                yA.m0(true);
            }
        }
    }

    public static /* synthetic */ void c(n2.e eVar, Object obj, w2.l lVar, int i, Object obj2) {
        if ((i & 2) != 0) {
            lVar = null;
        }
        b(eVar, obj, lVar);
    }
}
