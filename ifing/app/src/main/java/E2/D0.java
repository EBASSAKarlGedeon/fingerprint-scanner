package E2;

/* JADX INFO: loaded from: C:\Users\Gedeon\Documents\Coding\fingerprint-scanner\local-only\classes.dex */
final class D0 extends t0 {
    private final k i;

    public D0(k kVar) {
        this.i = kVar;
    }

    @Override // E2.z
    public void A(Throwable th) {
        Object objY = B().Y();
        if (objY instanceof x) {
            k kVar = this.i;
            l2.k.a aVar = l2.k.e;
            kVar.i(l2.k.a(l2.l.a(((x) objY).a)));
        } else {
            k kVar2 = this.i;
            l2.k.a aVar2 = l2.k.e;
            kVar2.i(l2.k.a(v0.h(objY)));
        }
    }

    @Override // w2.l
    public /* bridge */ /* synthetic */ Object j(Object obj) {
        A((Throwable) obj);
        return l2.q.a;
    }
}
