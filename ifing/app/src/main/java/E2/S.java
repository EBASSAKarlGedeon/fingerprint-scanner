package E2;

import java.util.concurrent.CancellationException;

/* JADX INFO: loaded from: C:\Users\Gedeon\Documents\Coding\fingerprint-scanner\local-only\classes.dex */
public abstract class S extends L2.h {
    public int g;

    public S(int i) {
        this.g = i;
    }

    public abstract void c(Object obj, Throwable th);

    public abstract n2.e e();

    public Throwable f(Object obj) {
        x xVar = obj instanceof x ? (x) obj : null;
        if (xVar != null) {
            return xVar.a;
        }
        return null;
    }

    public final void h(Throwable th, Throwable th2) {
        if (th == null && th2 == null) {
            return;
        }
        if (th != null && th2 != null) {
            l2.a.a(th, th2);
        }
        if (th == null) {
            th = th2;
        }
        x2.i.b(th);
        F.a(e().getContext(), new J("Fatal exception in coroutines machinery for " + this + ". Please read KDoc to 'handleFatalException' method and report this incident to maintainers", th));
    }

    public abstract Object j();

    @Override // java.lang.Runnable
    public final void run() {
        Object objA;
        Object objA2;
        L2.i iVar = this.f;
        try {
            n2.e eVarE = e();
            x2.i.c(eVarE, "null cannot be cast to non-null type kotlinx.coroutines.internal.DispatchedContinuation<T of kotlinx.coroutines.DispatchedTask>");
            J2.j jVar = (J2.j) eVarE;
            n2.e eVar = jVar.i;
            Object obj = jVar.k;
            n2.i context = eVar.getContext();
            Object objC = J2.J.c(context, obj);
            K0 k0G = objC != J2.J.a ? C.g(eVar, context, objC) : null;
            try {
                n2.i context2 = eVar.getContext();
                Object objJ = j();
                Throwable thF = f(objJ);
                n0 n0Var = (thF == null && T.b(this.g)) ? (n0) context2.f(n0.b) : null;
                if (n0Var != null && !n0Var.g()) {
                    CancellationException cancellationExceptionO = n0Var.O();
                    c(objJ, cancellationExceptionO);
                    l2.k.a aVar = l2.k.e;
                    eVar.i(l2.k.a(l2.l.a(cancellationExceptionO)));
                } else if (thF != null) {
                    l2.k.a aVar2 = l2.k.e;
                    eVar.i(l2.k.a(l2.l.a(thF)));
                } else {
                    l2.k.a aVar3 = l2.k.e;
                    eVar.i(l2.k.a(g(objJ)));
                }
                l2.q qVar = l2.q.a;
                if (k0G == null || k0G.M0()) {
                    J2.J.a(context, objC);
                }
                try {
                    iVar.a();
                    objA2 = l2.k.a(l2.q.a);
                } catch (Throwable th) {
                    l2.k.a aVar4 = l2.k.e;
                    objA2 = l2.k.a(l2.l.a(th));
                }
                h(null, l2.k.b(objA2));
            } catch (Throwable th2) {
                if (k0G == null || k0G.M0()) {
                    J2.J.a(context, objC);
                }
                throw th2;
            }
        } catch (Throwable th3) {
            try {
                l2.k.a aVar5 = l2.k.e;
                iVar.a();
                objA = l2.k.a(l2.q.a);
            } catch (Throwable th4) {
                l2.k.a aVar6 = l2.k.e;
                objA = l2.k.a(l2.l.a(th4));
            }
            h(th3, l2.k.b(objA));
        }
    }

    public Object g(Object obj) {
        return obj;
    }
}
