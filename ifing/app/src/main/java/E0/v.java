package E0;

/* JADX INFO: loaded from: C:\Users\Gedeon\Documents\Coding\fingerprint-scanner\local-only\classes.dex */
public final class v implements G0.b {
    private final k2.a a;
    private final k2.a b;
    private final k2.a c;
    private final k2.a d;
    private final k2.a e;

    public v(k2.a aVar, k2.a aVar2, k2.a aVar3, k2.a aVar4, k2.a aVar5) {
        this.a = aVar;
        this.b = aVar2;
        this.c = aVar3;
        this.d = aVar4;
        this.e = aVar5;
    }

    public static v a(k2.a aVar, k2.a aVar2, k2.a aVar3, k2.a aVar4, k2.a aVar5) {
        return new v(aVar, aVar2, aVar3, aVar4, aVar5);
    }

    public static t c(O0.a aVar, O0.a aVar2, K0.e eVar, L0.r rVar, L0.v vVar) {
        return new t(aVar, aVar2, eVar, rVar, vVar);
    }

    @Override // k2.a
    /* JADX INFO: renamed from: b, reason: merged with bridge method [inline-methods] */
    public t get() {
        return c((O0.a) this.a.get(), (O0.a) this.b.get(), (K0.e) this.c.get(), (L0.r) this.d.get(), (L0.v) this.e.get());
    }
}
