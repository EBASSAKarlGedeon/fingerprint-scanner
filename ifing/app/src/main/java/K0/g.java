package K0;

/* JADX INFO: loaded from: C:\Users\Gedeon\Documents\Coding\fingerprint-scanner\local-only\classes.dex */
public final class g implements G0.b {
    private final k2.a a;

    public g(k2.a aVar) {
        this.a = aVar;
    }

    public static L0.f a(O0.a aVar) {
        return (L0.f) G0.d.c(f.a(aVar), "Cannot return null from a non-@Nullable @Provides method");
    }

    public static g b(k2.a aVar) {
        return new g(aVar);
    }

    @Override // k2.a
    /* JADX INFO: renamed from: c, reason: merged with bridge method [inline-methods] */
    public L0.f get() {
        return a((O0.a) this.a.get());
    }
}
