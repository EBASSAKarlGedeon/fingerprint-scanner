package X2;

/* JADX INFO: loaded from: C:\Users\Gedeon\Documents\Coding\fingerprint-scanner\local-only\classes.dex */
public enum a {
    i(1, 8, 16, 16),
    j(2, 12, 24, 24),
    k(3, 16, 32, 32);

    private int e;
    private int f;
    private int g;
    private int h;

    a(int i2, int i3, int i4, int i5) {
        this.e = i2;
        this.f = i3;
        this.g = i4;
        this.h = i5;
    }

    public static a c(int i2) {
        for (a aVar : values()) {
            if (aVar.f() == i2) {
                return aVar;
            }
        }
        return null;
    }

    public int d() {
        return this.h;
    }

    public int e() {
        return this.g;
    }

    public int f() {
        return this.e;
    }

    public int g() {
        return this.f;
    }
}
