package E2;

import java.util.concurrent.atomic.AtomicIntegerFieldUpdater;

/* JADX INFO: loaded from: C:\Users\Gedeon\Documents\Coding\fingerprint-scanner\local-only\classes.dex */
final class l0 extends p0 {
    private static final /* synthetic */ AtomicIntegerFieldUpdater j = AtomicIntegerFieldUpdater.newUpdater(l0.class, "_invoked$volatile");
    private volatile /* synthetic */ int _invoked$volatile;
    private final w2.l i;

    public l0(w2.l lVar) {
        this.i = lVar;
    }

    @Override // E2.z
    public void A(Throwable th) {
        if (j.compareAndSet(this, 0, 1)) {
            this.i.j(th);
        }
    }

    @Override // w2.l
    public /* bridge */ /* synthetic */ Object j(Object obj) {
        A((Throwable) obj);
        return l2.q.a;
    }
}
