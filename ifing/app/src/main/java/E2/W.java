package E2;

/* JADX INFO: loaded from: C:\Users\Gedeon\Documents\Coding\fingerprint-scanner\local-only\classes.dex */
final class W extends h {
    private final V e;

    public W(V v) {
        this.e = v;
    }

    @Override // E2.i
    public void b(Throwable th) {
        this.e.b();
    }

    @Override // w2.l
    public /* bridge */ /* synthetic */ Object j(Object obj) {
        b((Throwable) obj);
        return l2.q.a;
    }

    public String toString() {
        return "DisposeOnCancel[" + this.e + ']';
    }
}
