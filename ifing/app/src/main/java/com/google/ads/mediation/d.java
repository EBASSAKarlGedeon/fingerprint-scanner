package com.google.ads.mediation;

import Q0.l;

/* JADX INFO: loaded from: C:\Users\Gedeon\Documents\Coding\fingerprint-scanner\local-only\classes.dex */
final class d extends l {
    final AbstractAdViewAdapter a;
    final e1.l b;

    public d(AbstractAdViewAdapter abstractAdViewAdapter, e1.l lVar) {
        this.a = abstractAdViewAdapter;
        this.b = lVar;
    }

    @Override // Q0.l
    public final void b() {
        this.b.o(this.a);
    }

    @Override // Q0.l
    public final void e() {
        this.b.s(this.a);
    }
}
