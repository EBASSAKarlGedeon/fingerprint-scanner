package com.android.billingclient.api;

import android.content.Context;
import com.google.android.gms.internal.play_billing.A3;
import com.google.android.gms.internal.play_billing.C2;
import com.google.android.gms.internal.play_billing.E2;
import com.google.android.gms.internal.play_billing.G2;
import com.google.android.gms.internal.play_billing.J2;
import com.google.android.gms.internal.play_billing.R2;
import com.google.android.gms.internal.play_billing.Y2;
import com.google.android.gms.internal.play_billing.a3;
import com.google.android.gms.internal.play_billing.i3;
import com.google.android.gms.internal.play_billing.o3;
import com.google.android.gms.internal.play_billing.q3;
import com.google.android.gms.internal.play_billing.w3;

/* JADX INFO: loaded from: C:\Users\Gedeon\Documents\Coding\fingerprint-scanner\local-only\classes.dex */
final class S implements P {
    private a3 b;
    private final T c;

    S(Context context, a3 a3Var) {
        this.c = new T(context);
        this.b = a3Var;
    }

    private final void l(E2 e2, a3 a3Var) {
        if (e2 == null) {
            return;
        }
        try {
            o3 o3VarD = q3.D();
            o3VarD.p(a3Var);
            o3VarD.l(e2);
            this.c.a((q3) o3VarD.f());
        } catch (Throwable th) {
            com.google.android.gms.internal.play_billing.M.n("BillingLogger", "Unable to log.", th);
        }
    }

    private final void m(J2 j2, a3 a3Var) {
        if (j2 == null) {
            return;
        }
        try {
            o3 o3VarD = q3.D();
            o3VarD.p(a3Var);
            o3VarD.m(j2);
            this.c.a((q3) o3VarD.f());
        } catch (Throwable th) {
            com.google.android.gms.internal.play_billing.M.n("BillingLogger", "Unable to log.", th);
        }
    }

    @Override // com.android.billingclient.api.P
    public final void a(J2 j2, long j, boolean z) {
        a3 a3Var;
        try {
            G2 g2 = (G2) j2.s();
            i3 i3Var = (i3) j2.F().s();
            i3Var.l(z);
            g2.n(i3Var);
            J2 j3 = (J2) g2.f();
            if (j == 0) {
                a3Var = this.b;
            } else {
                Y2 y2 = (Y2) this.b.s();
                y2.q(j);
                a3Var = (a3) y2.f();
            }
            m(j3, a3Var);
        } catch (Throwable th) {
            com.google.android.gms.internal.play_billing.M.n("BillingLogger", "Unable to log.", th);
        }
    }

    @Override // com.android.billingclient.api.P
    public final void b(R2 r2) {
        try {
            o3 o3VarD = q3.D();
            o3VarD.p(this.b);
            o3VarD.n(r2);
            this.c.a((q3) o3VarD.f());
        } catch (Throwable th) {
            com.google.android.gms.internal.play_billing.M.n("BillingLogger", "Unable to log.", th);
        }
    }

    @Override // com.android.billingclient.api.P
    public final void c(E2 e2, int i, long j, boolean z) {
        a3 a3Var;
        try {
            Y2 y2 = (Y2) this.b.s();
            y2.n(i);
            this.b = (a3) y2.f();
            C2 c2 = (C2) e2.s();
            i3 i3Var = (i3) e2.I().s();
            i3Var.l(z);
            c2.p(i3Var);
            E2 e3 = (E2) c2.f();
            if (j == 0) {
                a3Var = this.b;
            } else {
                Y2 y3 = (Y2) this.b.s();
                y3.q(j);
                a3Var = (a3) y3.f();
            }
            l(e3, a3Var);
        } catch (Throwable th) {
            com.google.android.gms.internal.play_billing.M.n("BillingLogger", "Unable to log.", th);
        }
    }

    @Override // com.android.billingclient.api.P
    public final void d(E2 e2, long j, boolean z) {
        a3 a3Var;
        try {
            C2 c2 = (C2) e2.s();
            i3 i3Var = (i3) e2.I().s();
            i3Var.l(z);
            c2.p(i3Var);
            E2 e3 = (E2) c2.f();
            if (j == 0) {
                a3Var = this.b;
            } else {
                Y2 y2 = (Y2) this.b.s();
                y2.q(j);
                a3Var = (a3) y2.f();
            }
            l(e3, a3Var);
        } catch (Throwable th) {
            com.google.android.gms.internal.play_billing.M.n("BillingLogger", "Unable to log.", th);
        }
    }

    @Override // com.android.billingclient.api.P
    public final void e(E2 e2, int i) {
        try {
            Y2 y2 = (Y2) this.b.s();
            y2.n(i);
            this.b = (a3) y2.f();
            f(e2);
        } catch (Throwable th) {
            com.google.android.gms.internal.play_billing.M.n("BillingLogger", "Unable to log.", th);
        }
    }

    @Override // com.android.billingclient.api.P
    public final void f(E2 e2) {
        try {
            l(e2, this.b);
        } catch (Throwable th) {
            com.google.android.gms.internal.play_billing.M.n("BillingLogger", "Unable to log.", th);
        }
    }

    @Override // com.android.billingclient.api.P
    public final void g(J2 j2, int i) {
        try {
            Y2 y2 = (Y2) this.b.s();
            y2.n(i);
            this.b = (a3) y2.f();
            h(j2);
        } catch (Throwable th) {
            com.google.android.gms.internal.play_billing.M.n("BillingLogger", "Unable to log.", th);
        }
    }

    @Override // com.android.billingclient.api.P
    public final void h(J2 j2) {
        try {
            m(j2, this.b);
        } catch (Throwable th) {
            com.google.android.gms.internal.play_billing.M.n("BillingLogger", "Unable to log.", th);
        }
    }

    @Override // com.android.billingclient.api.P
    public final void i(A3 a3) {
        if (a3 == null) {
            return;
        }
        try {
            o3 o3VarD = q3.D();
            o3VarD.p(this.b);
            o3VarD.r(a3);
            this.c.a((q3) o3VarD.f());
        } catch (Throwable th) {
            com.google.android.gms.internal.play_billing.M.n("BillingLogger", "Unable to log.", th);
        }
    }

    @Override // com.android.billingclient.api.P
    public final void j(E2 e2, int i, long j) {
        try {
            Y2 y2 = (Y2) this.b.s();
            y2.n(i);
            a3 a3Var = (a3) y2.f();
            this.b = a3Var;
            if (j != 0) {
                Y2 y3 = (Y2) a3Var.s();
                y3.q(j);
                a3Var = (a3) y3.f();
            }
            l(e2, a3Var);
        } catch (Throwable th) {
            com.google.android.gms.internal.play_billing.M.n("BillingLogger", "Unable to log.", th);
        }
    }

    @Override // com.android.billingclient.api.P
    public final void k(w3 w3Var) {
        try {
            T t = this.c;
            o3 o3VarD = q3.D();
            o3VarD.p(this.b);
            o3VarD.q(w3Var);
            t.a((q3) o3VarD.f());
        } catch (Throwable th) {
            com.google.android.gms.internal.play_billing.M.n("BillingLogger", "Unable to log.", th);
        }
    }
}
