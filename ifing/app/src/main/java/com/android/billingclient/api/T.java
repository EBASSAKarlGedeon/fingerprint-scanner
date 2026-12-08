package com.android.billingclient.api;

import android.content.Context;
import com.google.android.gms.internal.play_billing.q3;

/* JADX INFO: loaded from: C:\Users\Gedeon\Documents\Coding\fingerprint-scanner\local-only\classes.dex */
final class T {
    private boolean a;
    private C0.f b;

    T(Context context) {
        try {
            E0.t.f(context);
            this.b = E0.t.c().g(com.google.android.datatransport.cct.a.g).a("PLAY_BILLING_LIBRARY", q3.class, C0.b.b("proto"), new C0.e() { // from class: B0.y
                @Override // C0.e
                public final Object apply(Object obj) {
                    return ((q3) obj).b();
                }
            });
        } catch (Throwable unused) {
            this.a = true;
        }
    }

    public final void a(q3 q3Var) {
        if (this.a) {
            com.google.android.gms.internal.play_billing.M.m("BillingLogger", "Skipping logging since initialization failed.");
            return;
        }
        try {
            this.b.a(C0.c.d(q3Var));
        } catch (Throwable unused) {
            com.google.android.gms.internal.play_billing.M.m("BillingLogger", "logging failed.");
        }
    }
}
