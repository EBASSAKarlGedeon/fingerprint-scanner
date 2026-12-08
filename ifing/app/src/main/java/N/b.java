package N;

/* JADX INFO: loaded from: C:\Users\Gedeon\Documents\Coding\fingerprint-scanner\local-only\classes.dex */
final class b extends m {
    private final Object a;
    private final int b;

    public b(Object obj, int i) {
        super(null);
        this.a = obj;
        this.b = i;
    }

    public final void a() {
        Object obj = this.a;
        if (!((obj != null ? obj.hashCode() : 0) == this.b)) {
            throw new IllegalStateException("Data in DataStore was mutated but DataStore is only compatible with Immutable types.");
        }
    }

    public final Object b() {
        return this.a;
    }
}
