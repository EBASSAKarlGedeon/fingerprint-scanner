package D0;

/* JADX INFO: loaded from: C:\Users\Gedeon\Documents\Coding\fingerprint-scanner\local-only\classes.dex */
public abstract class k {

    public static abstract class a {
        public abstract k a();

        public abstract a b(D0.a aVar);

        public abstract a c(b bVar);
    }

    public enum b {
        f(0),
        g(23);

        private final int e;

        b(int i) {
            this.e = i;
        }
    }

    public static a a() {
        return new e.b();
    }

    public abstract D0.a b();

    public abstract b c();
}
