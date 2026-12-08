package com.android.billingclient.api;

import android.content.Context;
import android.content.IntentFilter;

/* JADX INFO: loaded from: C:\Users\Gedeon\Documents\Coding\fingerprint-scanner\local-only\classes.dex */
final class k {
    private final Context a;
    private final B0.j b;
    private final P c;
    private final j d = new j(this, true);
    private final j e = new j(this, false);
    private boolean f;

    k(Context context, B0.j jVar, B0.z zVar, B0.q qVar, B0.k kVar, B0.h hVar, P p) {
        this.a = context;
        this.b = jVar;
        this.c = p;
    }

    static /* bridge */ /* synthetic */ B0.q a(k kVar) {
        kVar.getClass();
        return null;
    }

    static /* bridge */ /* synthetic */ B0.h c(k kVar) {
        kVar.getClass();
        return null;
    }

    static /* bridge */ /* synthetic */ B0.k f(k kVar) {
        kVar.getClass();
        return null;
    }

    final B0.j e() {
        return this.b;
    }

    final void g(boolean z) {
        IntentFilter intentFilter = new IntentFilter("com.android.vending.billing.PURCHASES_UPDATED");
        IntentFilter intentFilter2 = new IntentFilter("com.android.vending.billing.LOCAL_BROADCAST_PURCHASES_UPDATED");
        intentFilter2.addAction("com.android.vending.billing.ALTERNATIVE_BILLING");
        this.f = z;
        j jVar = this.e;
        Context context = this.a;
        jVar.a(context, intentFilter2);
        if (this.f) {
            this.d.b(context, intentFilter, "com.google.android.finsky.permission.PLAY_BILLING_LIBRARY_BROADCAST");
        } else {
            this.d.a(context, intentFilter);
        }
    }
}
