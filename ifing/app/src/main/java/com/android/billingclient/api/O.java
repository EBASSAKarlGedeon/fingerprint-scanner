package com.android.billingclient.api;

import com.google.android.gms.internal.play_billing.C2;
import com.google.android.gms.internal.play_billing.E2;
import com.google.android.gms.internal.play_billing.G2;
import com.google.android.gms.internal.play_billing.J2;
import com.google.android.gms.internal.play_billing.K2;
import com.google.android.gms.internal.play_billing.M2;
import com.google.android.gms.internal.play_billing.O2;
import com.google.android.gms.internal.play_billing.T2;

/* JADX INFO: loaded from: C:\Users\Gedeon\Documents\Coding\fingerprint-scanner\local-only\classes.dex */
public abstract /* synthetic */ class O {
    public static final /* synthetic */ int a = 0;

    static {
        int i = P.a;
    }

    public static String a(Exception exc) {
        if (exc == null) {
            return null;
        }
        try {
            String str = exc.getClass().getSimpleName() + ":" + com.google.android.gms.internal.play_billing.y.c(exc.getMessage());
            int i = com.google.android.gms.internal.play_billing.M.a;
            return str.length() > 40 ? str.substring(0, 40) : str;
        } catch (Throwable th) {
            com.google.android.gms.internal.play_billing.M.n("BillingLogger", "Unable to get truncated exception info", th);
            return null;
        }
    }

    public static E2 b(M2 m2, int i, d dVar, String str, T2 t2) {
        try {
            K2 k2D = O2.D();
            k2D.r(dVar.c());
            k2D.m(dVar.a());
            if (dVar.b() != 0) {
                k2D.p(dVar.b());
            }
            if (m2 != null) {
                k2D.q(m2);
            }
            if (str != null) {
                k2D.l(str);
            }
            C2 c2F = E2.F();
            c2F.m(k2D);
            c2F.r(i);
            if (!t2.equals(T2.f)) {
                c2F.l(t2);
            }
            return (E2) c2F.f();
        } catch (Throwable th) {
            com.google.android.gms.internal.play_billing.M.n("BillingLogger", "Unable to create logging payload", th);
            return null;
        }
    }

    public static J2 c(int i, T2 t2) {
        try {
            G2 g2D = J2.D();
            g2D.q(i);
            if (!t2.equals(T2.f)) {
                g2D.l(t2);
            }
            return (J2) g2D.f();
        } catch (Exception e) {
            com.google.android.gms.internal.play_billing.M.n("BillingLogger", "Unable to create logging payload", e);
            return null;
        }
    }
}
