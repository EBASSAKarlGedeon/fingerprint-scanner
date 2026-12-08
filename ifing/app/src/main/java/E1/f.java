package E1;

/* JADX INFO: loaded from: C:\Users\Gedeon\Documents\Coding\fingerprint-scanner\local-only\classes.dex */
final class f extends v {
    private final i g;

    f(i iVar, int i) {
        super(iVar.size(), i);
        this.g = iVar;
    }

    @Override // E1.v
    protected final Object b(int i) {
        return this.g.get(i);
    }
}
