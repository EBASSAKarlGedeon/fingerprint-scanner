package K0;

import L0.x;
import java.util.concurrent.Executor;

/* JADX INFO: loaded from: C:\Users\Gedeon\Documents\Coding\fingerprint-scanner\local-only\classes.dex */
public final class d implements G0.b {
    private final k2.a a;
    private final k2.a b;
    private final k2.a c;
    private final k2.a d;
    private final k2.a e;

    public d(k2.a aVar, k2.a aVar2, k2.a aVar3, k2.a aVar4, k2.a aVar5) {
        this.a = aVar;
        this.b = aVar2;
        this.c = aVar3;
        this.d = aVar4;
        this.e = aVar5;
    }

    public static d a(k2.a aVar, k2.a aVar2, k2.a aVar3, k2.a aVar4, k2.a aVar5) {
        return new d(aVar, aVar2, aVar3, aVar4, aVar5);
    }

    public static c c(Executor executor, F0.e eVar, x xVar, M0.d dVar, N0.b bVar) {
        return new c(executor, eVar, xVar, dVar, bVar);
    }

    @Override // k2.a
    /* JADX INFO: renamed from: b, reason: merged with bridge method [inline-methods] */
    public c get() {
        return c((Executor) this.a.get(), (F0.e) this.b.get(), (x) this.c.get(), (M0.d) this.d.get(), (N0.b) this.e.get());
    }
}
