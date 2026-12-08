package E0;

/* JADX INFO: loaded from: C:\Users\Gedeon\Documents\Coding\fingerprint-scanner\local-only\classes.dex */
abstract class n {

    public static abstract class a {
        public abstract n a();

        abstract a b(C0.b bVar);

        abstract a c(C0.c cVar);

        abstract a d(C0.e eVar);

        public abstract a e(o oVar);

        public abstract a f(String str);
    }

    n() {
    }

    public static a a() {
        return new c.b();
    }

    public abstract C0.b b();

    abstract C0.c c();

    public byte[] d() {
        return (byte[]) e().apply(c().b());
    }

    abstract C0.e e();

    public abstract o f();

    public abstract String g();
}
