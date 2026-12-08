package N;

/* JADX INFO: loaded from: C:\Users\Gedeon\Documents\Coding\fingerprint-scanner\local-only\classes.dex */
final class g extends m {
    private final Throwable a;

    /* JADX WARN: 'super' call moved to the top of the method (can break code semantics) */
    public g(Throwable th) {
        super(null);
        x2.i.e(th, "finalException");
        this.a = th;
    }

    public final Throwable a() {
        return this.a;
    }
}
