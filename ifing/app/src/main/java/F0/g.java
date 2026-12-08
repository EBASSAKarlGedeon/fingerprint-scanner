package F0;

/* JADX INFO: loaded from: C:\Users\Gedeon\Documents\Coding\fingerprint-scanner\local-only\classes.dex */
public abstract class g {

    public enum a {
        e,
        f,
        g,
        h
    }

    public static g a() {
        return new b(a.g, -1L);
    }

    public static g d() {
        return new b(a.h, -1L);
    }

    public static g e(long j) {
        return new b(a.e, j);
    }

    public static g f() {
        return new b(a.f, -1L);
    }

    public abstract long b();

    public abstract a c();
}
