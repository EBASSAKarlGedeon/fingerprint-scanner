package t1;

/* JADX INFO: loaded from: C:\Users\Gedeon\Documents\Coding\fingerprint-scanner\local-only\classes.dex */
public abstract class n {
    private final r1.d[] a;
    private final boolean b;
    private final int c;

    public static class a {
        private l a;
        private r1.d[] c;
        private boolean b = true;
        private int d = 0;

        /* synthetic */ a(Q q) {
        }

        public n a() {
            u1.n.b(this.a != null, "execute parameter required");
            return new P(this, this.c, this.b, this.d);
        }

        public a b(l lVar) {
            this.a = lVar;
            return this;
        }

        public a c(boolean z) {
            this.b = z;
            return this;
        }

        public a d(r1.d... dVarArr) {
            this.c = dVarArr;
            return this;
        }

        public a e(int i) {
            this.d = i;
            return this;
        }
    }

    protected n(r1.d[] dVarArr, boolean z, int i) {
        this.a = dVarArr;
        boolean z2 = false;
        if (dVarArr != null && z) {
            z2 = true;
        }
        this.b = z2;
        this.c = i;
    }

    public static a a() {
        return new a(null);
    }

    protected abstract void b(s1.a.b bVar, I1.j jVar);

    public boolean c() {
        return this.b;
    }

    public final int d() {
        return this.c;
    }

    public final r1.d[] e() {
        return this.a;
    }
}
