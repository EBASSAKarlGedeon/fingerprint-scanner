package com.google.ads.mediation;

import Q0.m;
import e1.i;

/* JADX INFO: loaded from: C:\Users\Gedeon\Documents\Coding\fingerprint-scanner\local-only\classes.dex */
final class b extends Q0.d implements R0.d, Y0.a {
    final AbstractAdViewAdapter d;
    final i e;

    public b(AbstractAdViewAdapter abstractAdViewAdapter, i iVar) {
        this.d = abstractAdViewAdapter;
        this.e = iVar;
    }

    @Override // Q0.d
    public final void J() {
        this.e.g(this.d);
    }

    @Override // Q0.d
    public final void d() {
        this.e.a(this.d);
    }

    @Override // Q0.d
    public final void e(m mVar) {
        this.e.d(this.d, mVar);
    }

    @Override // Q0.d
    public final void i() {
        this.e.j(this.d);
    }

    @Override // Q0.d
    public final void j() {
        this.e.n(this.d);
    }

    @Override // R0.d
    public final void l(String str, String str2) {
        this.e.m(this.d, str, str2);
    }
}
