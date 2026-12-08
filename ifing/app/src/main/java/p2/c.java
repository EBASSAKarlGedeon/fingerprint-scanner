package p2;

/* JADX INFO: loaded from: C:\Users\Gedeon\Documents\Coding\fingerprint-scanner\local-only\classes.dex */
public final class c implements n2.e {
    public static final c e = new c();

    private c() {
    }

    @Override // n2.e
    public n2.i getContext() {
        throw new IllegalStateException("This continuation is already complete");
    }

    @Override // n2.e
    public void i(Object obj) {
        throw new IllegalStateException("This continuation is already complete");
    }

    public String toString() {
        return "This continuation is already complete";
    }
}
