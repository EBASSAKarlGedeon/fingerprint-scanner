package M0;

/* JADX INFO: loaded from: C:\Users\Gedeon\Documents\Coding\fingerprint-scanner\local-only\classes.dex */
public final class g implements G0.b {

    private static final class a {
        private static final g a = new g();
    }

    public static g a() {
        return a.a;
    }

    public static String b() {
        return (String) G0.d.c(f.a(), "Cannot return null from a non-@Nullable @Provides method");
    }

    @Override // k2.a
    /* JADX INFO: renamed from: c, reason: merged with bridge method [inline-methods] */
    public String get() {
        return b();
    }
}
