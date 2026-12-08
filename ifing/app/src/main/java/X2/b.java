package X2;

/* JADX INFO: loaded from: C:\Users\Gedeon\Documents\Coding\fingerprint-scanner\local-only\classes.dex */
public enum b {
    f(1),
    g(2);

    private int e;

    b(int i) {
        this.e = i;
    }

    public static b c(int i) {
        for (b bVar : values()) {
            if (bVar.e == i) {
                return bVar;
            }
        }
        throw new IllegalArgumentException("Unsupported Aes version");
    }

    public int d() {
        return this.e;
    }
}
