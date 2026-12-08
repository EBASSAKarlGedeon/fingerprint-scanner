package com.google.ads.mediation;

import Q0.m;
import e1.l;

/* JADX INFO: loaded from: C:\Users\Gedeon\Documents\Coding\fingerprint-scanner\local-only\classes.dex */
final class c extends d1.b {
    final AbstractAdViewAdapter a;
    final l b;

    public c(AbstractAdViewAdapter abstractAdViewAdapter, l lVar) {
        this.a = abstractAdViewAdapter;
        this.b = lVar;
    }

    @Override // Q0.e
    public final void a(m mVar) {
        this.b.p(this.a, mVar);
    }

    @Override // Q0.e
    public final /* bridge */ /* synthetic */ void b(Object obj) {
        AbstractAdViewAdapter abstractAdViewAdapter = this.a;
        d1.a aVar = (d1.a) obj;
        abstractAdViewAdapter.mInterstitialAd = aVar;
        l lVar = this.b;
        aVar.c(new d(abstractAdViewAdapter, lVar));
        lVar.l(abstractAdViewAdapter);
    }
}
