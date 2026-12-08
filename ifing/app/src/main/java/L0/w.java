package L0;

import java.util.concurrent.Executor;

/* JADX INFO: loaded from: C:\Users\Gedeon\Documents\Coding\fingerprint-scanner\local-only\classes.dex */
public final class w implements G0.b {
    private final k2.a a;
    private final k2.a b;
    private final k2.a c;
    private final k2.a d;

    public w(k2.a aVar, k2.a aVar2, k2.a aVar3, k2.a aVar4) {
        this.a = aVar;
        this.b = aVar2;
        this.c = aVar3;
        this.d = aVar4;
    }

    public static w a(k2.a aVar, k2.a aVar2, k2.a aVar3, k2.a aVar4) {
        return new w(aVar, aVar2, aVar3, aVar4);
    }

    public static v c(Executor executor, M0.d dVar, x xVar, N0.b bVar) {
        return new v(executor, dVar, xVar, bVar);
    }

    @Override // k2.a
    /* JADX INFO: renamed from: b, reason: merged with bridge method [inline-methods] */
    public v get() {
        return c((Executor) this.a.get(), (M0.d) this.b.get(), (x) this.c.get(), (N0.b) this.d.get());
    }
}
