package Q0;

/* JADX INFO: loaded from: C:\Users\Gedeon\Documents\Coding\fingerprint-scanner\local-only\classes.dex */
public enum c {
    f(0),
    g(1),
    h(2),
    i(3),
    j(4),
    k(6);

    private final int e;

    c(int i2) {
        this.e = i2;
    }

    public static c c(int i2) {
        for (c cVar : values()) {
            if (cVar.d() == i2) {
                return cVar;
            }
        }
        return null;
    }

    public int d() {
        return this.e;
    }
}
