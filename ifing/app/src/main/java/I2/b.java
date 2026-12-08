package I2;

import java.util.Arrays;
import l2.q;

/* JADX INFO: loaded from: C:\Users\Gedeon\Documents\Coding\fingerprint-scanner\local-only\classes.dex */
public abstract class b {
    private d[] e;
    private int f;
    private int g;

    protected final d b() {
        d dVarC;
        synchronized (this) {
            try {
                d[] dVarArrD = this.e;
                if (dVarArrD == null) {
                    dVarArrD = d(2);
                    this.e = dVarArrD;
                } else if (this.f >= dVarArrD.length) {
                    Object[] objArrCopyOf = Arrays.copyOf(dVarArrD, dVarArrD.length * 2);
                    x2.i.d(objArrCopyOf, "copyOf(...)");
                    this.e = (d[]) objArrCopyOf;
                    dVarArrD = (d[]) objArrCopyOf;
                }
                int i = this.g;
                do {
                    dVarC = dVarArrD[i];
                    if (dVarC == null) {
                        dVarC = c();
                        dVarArrD[i] = dVarC;
                    }
                    i++;
                    if (i >= dVarArrD.length) {
                        i = 0;
                    }
                    x2.i.c(dVarC, "null cannot be cast to non-null type kotlinx.coroutines.flow.internal.AbstractSharedFlowSlot<kotlin.Any>");
                } while (!dVarC.a(this));
                this.g = i;
                this.f++;
            } catch (Throwable th) {
                throw th;
            }
        }
        return dVarC;
    }

    protected abstract d c();

    protected abstract d[] d(int i);

    protected final void f(d dVar) {
        int i;
        n2.e[] eVarArrB;
        synchronized (this) {
            try {
                int i2 = this.f - 1;
                this.f = i2;
                if (i2 == 0) {
                    this.g = 0;
                }
                x2.i.c(dVar, "null cannot be cast to non-null type kotlinx.coroutines.flow.internal.AbstractSharedFlowSlot<kotlin.Any>");
                eVarArrB = dVar.b(this);
            } catch (Throwable th) {
                throw th;
            }
        }
        for (n2.e eVar : eVarArrB) {
            if (eVar != null) {
                l2.k.a aVar = l2.k.e;
                eVar.i(l2.k.a(q.a));
            }
        }
    }

    protected final d[] g() {
        return this.e;
    }
}
