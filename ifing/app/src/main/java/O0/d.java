package O0;

/* JADX INFO: loaded from: C:\Users\Gedeon\Documents\Coding\fingerprint-scanner\local-only\classes.dex */
public final class d implements G0.b {

    private static final class a {
        private static final d a = new d();
    }

    public static d a() {
        return a.a;
    }

    public static O0.a c() {
        return (O0.a) G0.d.c(b.b(), "Cannot return null from a non-@Nullable @Provides method");
    }

    @Override // k2.a
    /* JADX INFO: renamed from: b, reason: merged with bridge method [inline-methods] */
    public O0.a get() {
        return c();
    }
}
