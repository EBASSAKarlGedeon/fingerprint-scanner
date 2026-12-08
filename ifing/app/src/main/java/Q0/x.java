package Q0;

import Y0.T1;

/* JADX INFO: loaded from: C:\Users\Gedeon\Documents\Coding\fingerprint-scanner\local-only\classes.dex */
public final class x {
    private final boolean a;
    private final boolean b;
    private final boolean c;

    public static final class a {
        private boolean a = true;
        private boolean b = false;
        private boolean c = false;

        public x a() {
            return new x(this, null);
        }

        public a b(boolean z) {
            this.c = z;
            return this;
        }

        public a c(boolean z) {
            this.b = z;
            return this;
        }

        public a d(boolean z) {
            this.a = z;
            return this;
        }

        final /* synthetic */ boolean e() {
            return this.a;
        }

        final /* synthetic */ boolean f() {
            return this.b;
        }

        final /* synthetic */ boolean g() {
            return this.c;
        }
    }

    /* synthetic */ x(a aVar, byte[] bArr) {
        this.a = aVar.e();
        this.b = aVar.f();
        this.c = aVar.g();
    }

    public boolean a() {
        return this.c;
    }

    public boolean b() {
        return this.b;
    }

    public boolean c() {
        return this.a;
    }

    public x(T1 t1) {
        this.a = t1.e;
        this.b = t1.f;
        this.c = t1.g;
    }
}
