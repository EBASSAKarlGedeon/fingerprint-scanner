package androidx.lifecycle;

/* JADX INFO: loaded from: C:\Users\Gedeon\Documents\Coding\fingerprint-scanner\local-only\classes.dex */
public final class SavedStateHandleAttacher implements j {
    private final y e;

    public SavedStateHandleAttacher(y yVar) {
        x2.i.e(yVar, "provider");
        this.e = yVar;
    }

    @Override // androidx.lifecycle.j
    public void d(l lVar, g.a aVar) {
        x2.i.e(lVar, "source");
        x2.i.e(aVar, "event");
        if (aVar == g.a.ON_CREATE) {
            lVar.t().c(this);
            this.e.c();
        } else {
            throw new IllegalStateException(("Next event must be ON_CREATE, it was " + aVar).toString());
        }
    }
}
