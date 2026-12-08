package p2;

/* JADX INFO: loaded from: C:\Users\Gedeon\Documents\Coding\fingerprint-scanner\local-only\classes.dex */
public abstract class j extends a {
    public j(n2.e eVar) {
        super(eVar);
        if (eVar != null && eVar.getContext() != n2.j.e) {
            throw new IllegalArgumentException("Coroutines with restricted suspension must have EmptyCoroutineContext");
        }
    }

    @Override // n2.e
    public n2.i getContext() {
        return n2.j.e;
    }
}
