package M0;

/* JADX INFO: loaded from: C:\Users\Gedeon\Documents\Coding\fingerprint-scanner\local-only\classes.dex */
public final class N implements G0.b {
    private final k2.a a;
    private final k2.a b;
    private final k2.a c;
    private final k2.a d;
    private final k2.a e;

    public N(k2.a aVar, k2.a aVar2, k2.a aVar3, k2.a aVar4, k2.a aVar5) {
        this.a = aVar;
        this.b = aVar2;
        this.c = aVar3;
        this.d = aVar4;
        this.e = aVar5;
    }

    public static N a(k2.a aVar, k2.a aVar2, k2.a aVar3, k2.a aVar4, k2.a aVar5) {
        return new N(aVar, aVar2, aVar3, aVar4, aVar5);
    }

    public static M c(O0.a aVar, O0.a aVar2, Object obj, Object obj2, k2.a aVar3) {
        return new M(aVar, aVar2, (e) obj, (U) obj2, aVar3);
    }

    @Override // k2.a
    /* JADX INFO: renamed from: b, reason: merged with bridge method [inline-methods] */
    public M get() {
        return c((O0.a) this.a.get(), (O0.a) this.b.get(), this.c.get(), this.d.get(), this.e);
    }
}
