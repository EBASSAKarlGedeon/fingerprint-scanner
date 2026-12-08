package androidx.lifecycle;

/* JADX INFO: loaded from: C:\Users\Gedeon\Documents\Coding\fingerprint-scanner\local-only\classes.dex */
public final class SavedStateHandleController implements j {
    private boolean e;

    @Override // androidx.lifecycle.j
    public void d(l lVar, g.a aVar) {
        x2.i.e(lVar, "source");
        x2.i.e(aVar, "event");
        if (aVar == g.a.ON_DESTROY) {
            this.e = false;
            lVar.t().c(this);
        }
    }

    public final void e(androidx.savedstate.a aVar, g gVar) {
        x2.i.e(aVar, "registry");
        x2.i.e(gVar, "lifecycle");
        if (this.e) {
            throw new IllegalStateException("Already attached to lifecycleOwner");
        }
        this.e = true;
        gVar.a(this);
        throw null;
    }

    public final boolean i() {
        return this.e;
    }
}
