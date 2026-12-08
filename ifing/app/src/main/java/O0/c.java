package O0;

/* JADX INFO: loaded from: C:\Users\Gedeon\Documents\Coding\fingerprint-scanner\local-only\classes.dex */
public final class c implements G0.b {

    private static final class a {
        private static final c a = new c();
    }

    public static c a() {
        return a.a;
    }

    public static O0.a b() {
        return (O0.a) G0.d.c(b.a(), "Cannot return null from a non-@Nullable @Provides method");
    }

    @Override // k2.a
    /* JADX INFO: renamed from: c, reason: merged with bridge method [inline-methods] */
    public O0.a get() {
        return b();
    }
}
