package J2;

/* JADX INFO: loaded from: C:\Users\Gedeon\Documents\Coding\fingerprint-scanner\local-only\classes.dex */
public final class f implements E2.G {
    private final n2.i e;

    public f(n2.i iVar) {
        this.e = iVar;
    }

    @Override // E2.G
    public n2.i e() {
        return this.e;
    }

    public String toString() {
        return "CoroutineScope(coroutineContext=" + e() + ')';
    }
}
