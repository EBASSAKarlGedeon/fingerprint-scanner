package J2;

import E2.H0;

/* JADX INFO: loaded from: C:\Users\Gedeon\Documents\Coding\fingerprint-scanner\local-only\classes.dex */
final class N {
    public final n2.i a;
    private final Object[] b;
    private final H0[] c;
    private int d;

    public N(n2.i iVar, int i) {
        this.a = iVar;
        this.b = new Object[i];
        this.c = new H0[i];
    }

    public final void a(H0 h0, Object obj) {
        Object[] objArr = this.b;
        int i = this.d;
        objArr[i] = obj;
        H0[] h0Arr = this.c;
        this.d = i + 1;
        x2.i.c(h0, "null cannot be cast to non-null type kotlinx.coroutines.ThreadContextElement<kotlin.Any?>");
        h0Arr[i] = h0;
    }

    public final void b(n2.i iVar) {
        int length = this.c.length - 1;
        if (length < 0) {
            return;
        }
        while (true) {
            int i = length - 1;
            H0 h0 = this.c[length];
            x2.i.b(h0);
            h0.t(iVar, this.b[length]);
            if (i < 0) {
                return;
            } else {
                length = i;
            }
        }
    }
}
