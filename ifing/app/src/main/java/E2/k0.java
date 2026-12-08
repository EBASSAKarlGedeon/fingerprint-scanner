package E2;

/* JADX INFO: loaded from: C:\Users\Gedeon\Documents\Coding\fingerprint-scanner\local-only\classes.dex */
final class k0 extends h {
    private final w2.l e;

    public k0(w2.l lVar) {
        this.e = lVar;
    }

    @Override // E2.i
    public void b(Throwable th) {
        this.e.j(th);
    }

    @Override // w2.l
    public /* bridge */ /* synthetic */ Object j(Object obj) {
        b((Throwable) obj);
        return l2.q.a;
    }

    public String toString() {
        return "InvokeOnCancel[" + K.a(this.e) + '@' + K.b(this) + ']';
    }
}
