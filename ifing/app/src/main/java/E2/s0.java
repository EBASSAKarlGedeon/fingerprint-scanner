package E2;

import java.util.concurrent.CancellationException;

/* JADX INFO: Access modifiers changed from: package-private */
/* JADX INFO: loaded from: C:\Users\Gedeon\Documents\Coding\fingerprint-scanner\local-only\classes.dex */
public abstract /* synthetic */ class s0 {
    public static final v a(n0 n0Var) {
        return new q0(n0Var);
    }

    public static /* synthetic */ v b(n0 n0Var, int i, Object obj) {
        if ((i & 1) != 0) {
            n0Var = null;
        }
        return r0.a(n0Var);
    }

    public static final void c(n2.i iVar, CancellationException cancellationException) {
        n0 n0Var = (n0) iVar.f(n0.b);
        if (n0Var != null) {
            n0Var.W(cancellationException);
        }
    }

    public static /* synthetic */ void d(n2.i iVar, CancellationException cancellationException, int i, Object obj) {
        if ((i & 1) != 0) {
            cancellationException = null;
        }
        r0.c(iVar, cancellationException);
    }

    public static final void e(n0 n0Var) {
        if (!n0Var.g()) {
            throw n0Var.O();
        }
    }

    public static final void f(n2.i iVar) {
        n0 n0Var = (n0) iVar.f(n0.b);
        if (n0Var != null) {
            r0.e(n0Var);
        }
    }
}
