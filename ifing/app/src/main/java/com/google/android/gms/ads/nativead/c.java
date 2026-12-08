package com.google.android.gms.ads.nativead;

import Q0.x;

/* JADX INFO: loaded from: C:\Users\Gedeon\Documents\Coding\fingerprint-scanner\local-only\classes.dex */
public final class c {
    private final boolean a;
    private final int b;
    private final boolean c;
    private final int d;
    private final x e;
    private final boolean f;
    private final boolean g;
    private final int h;
    private final int i;

    public static final class a {
        private x d;
        private boolean a = false;
        private int b = 0;
        private boolean c = false;
        private int e = 1;
        private boolean f = false;
        private boolean g = false;
        private int h = 0;
        private int i = 1;

        public c a() {
            return new c(this, null);
        }

        public a b(int i, boolean z) {
            this.g = z;
            this.h = i;
            return this;
        }

        public a c(int i) {
            this.e = i;
            return this;
        }

        public a d(int i) {
            this.b = i;
            return this;
        }

        public a e(boolean z) {
            this.f = z;
            return this;
        }

        public a f(boolean z) {
            this.c = z;
            return this;
        }

        public a g(boolean z) {
            this.a = z;
            return this;
        }

        public a h(x xVar) {
            this.d = xVar;
            return this;
        }

        final /* synthetic */ boolean i() {
            return this.a;
        }

        final /* synthetic */ int j() {
            return this.b;
        }

        final /* synthetic */ boolean k() {
            return this.c;
        }

        final /* synthetic */ x l() {
            return this.d;
        }

        final /* synthetic */ int m() {
            return this.e;
        }

        final /* synthetic */ boolean n() {
            return this.f;
        }

        final /* synthetic */ boolean o() {
            return this.g;
        }

        final /* synthetic */ int p() {
            return this.h;
        }

        public final a q(int i) {
            this.i = i;
            return this;
        }

        final /* synthetic */ int r() {
            return this.i;
        }
    }

    /* synthetic */ c(a aVar, byte[] bArr) {
        this.a = aVar.i();
        this.b = aVar.j();
        this.c = aVar.k();
        this.d = aVar.m();
        this.e = aVar.l();
        this.f = aVar.n();
        this.g = aVar.o();
        this.h = aVar.p();
        this.i = aVar.r();
    }

    public int a() {
        return this.d;
    }

    public int b() {
        return this.b;
    }

    public x c() {
        return this.e;
    }

    public boolean d() {
        return this.c;
    }

    public boolean e() {
        return this.a;
    }

    public final boolean f() {
        return this.f;
    }

    public final int g() {
        return this.h;
    }

    public final boolean h() {
        return this.g;
    }

    public final int i() {
        return this.i;
    }
}
