package E2;

/* JADX INFO: loaded from: C:\Users\Gedeon\Documents\Coding\fingerprint-scanner\local-only\classes.dex */
public final class q extends p0 implements p {
    public final r i;

    public q(r rVar) {
        this.i = rVar;
    }

    @Override // E2.z
    public void A(Throwable th) {
        this.i.L(B());
    }

    @Override // E2.p
    public boolean d(Throwable th) {
        return B().C(th);
    }

    @Override // E2.p
    public n0 getParent() {
        return B();
    }

    @Override // w2.l
    public /* bridge */ /* synthetic */ Object j(Object obj) {
        A((Throwable) obj);
        return l2.q.a;
    }
}
