package M0;

/* JADX INFO: loaded from: C:\Users\Gedeon\Documents\Coding\fingerprint-scanner\local-only\classes.dex */
public final class i implements G0.b {

    private static final class a {
        private static final i a = new i();
    }

    public static i a() {
        return a.a;
    }

    public static int c() {
        return f.c();
    }

    @Override // k2.a
    /* JADX INFO: renamed from: b, reason: merged with bridge method [inline-methods] */
    public Integer get() {
        return Integer.valueOf(c());
    }
}
