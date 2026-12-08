package M0;

/* JADX INFO: loaded from: C:\Users\Gedeon\Documents\Coding\fingerprint-scanner\local-only\classes.dex */
public final class j implements G0.b {

    private static final class a {
        private static final j a = new j();
    }

    public static j a() {
        return a.a;
    }

    public static e c() {
        return (e) G0.d.c(f.d(), "Cannot return null from a non-@Nullable @Provides method");
    }

    @Override // k2.a
    /* JADX INFO: renamed from: b, reason: merged with bridge method [inline-methods] */
    public e get() {
        return c();
    }
}
