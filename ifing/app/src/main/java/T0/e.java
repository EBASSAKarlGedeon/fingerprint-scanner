package T0;

import Q0.x;

/* JADX INFO: loaded from: C:\Users\Gedeon\Documents\Coding\fingerprint-scanner\local-only\classes.dex */
public final class e {
    private final boolean a;
    private final int b;
    private final int c;
    private final boolean d;
    private final int e;
    private final x f;
    private final boolean g;

    public static final class a {
        private x e;
        private boolean a = false;
        private int b = -1;
        private int c = 0;
        private boolean d = false;
        private int f = 1;
        private boolean g = false;

        public e a() {
            return new e(this, null);
        }

        public a b(int i) {
            this.f = i;
            return this;
        }

        public a c(int i) {
            this.b = i;
            return this;
        }

        public a d(int i) {
            this.c = i;
            return this;
        }

        public a e(boolean z) {
            this.g = z;
            return this;
        }

        public a f(boolean z) {
            this.d = z;
            return this;
        }

        public a g(boolean z) {
            this.a = z;
            return this;
        }

        public a h(x xVar) {
            this.e = xVar;
            return this;
        }

        final /* synthetic */ boolean i() {
            return this.a;
        }

        final /* synthetic */ int j() {
            return this.b;
        }

        final /* synthetic */ int k() {
            return this.c;
        }

        final /* synthetic */ boolean l() {
            return this.d;
        }

        final /* synthetic */ x m() {
            return this.e;
        }

        final /* synthetic */ int n() {
            return this.f;
        }

        final /* synthetic */ boolean o() {
            return this.g;
        }
    }

    /* synthetic */ e(a aVar, byte[] bArr) {
        this.a = aVar.i();
        this.b = aVar.j();
        this.c = aVar.k();
        this.d = aVar.l();
        this.e = aVar.n();
        this.f = aVar.m();
        this.g = aVar.o();
    }

    public int a() {
        return this.e;
    }

    public int b() {
        return this.b;
    }

    public int c() {
        return this.c;
    }

    public x d() {
        return this.f;
    }

    public boolean e() {
        return this.d;
    }

    public boolean f() {
        return this.a;
    }

    public final boolean g() {
        return this.g;
    }
}
