package L0;

import android.content.Context;
import java.util.concurrent.Executor;

/* JADX INFO: loaded from: C:\Users\Gedeon\Documents\Coding\fingerprint-scanner\local-only\classes.dex */
public final class s implements G0.b {
    private final k2.a a;
    private final k2.a b;
    private final k2.a c;
    private final k2.a d;
    private final k2.a e;
    private final k2.a f;
    private final k2.a g;
    private final k2.a h;
    private final k2.a i;

    public s(k2.a aVar, k2.a aVar2, k2.a aVar3, k2.a aVar4, k2.a aVar5, k2.a aVar6, k2.a aVar7, k2.a aVar8, k2.a aVar9) {
        this.a = aVar;
        this.b = aVar2;
        this.c = aVar3;
        this.d = aVar4;
        this.e = aVar5;
        this.f = aVar6;
        this.g = aVar7;
        this.h = aVar8;
        this.i = aVar9;
    }

    public static s a(k2.a aVar, k2.a aVar2, k2.a aVar3, k2.a aVar4, k2.a aVar5, k2.a aVar6, k2.a aVar7, k2.a aVar8, k2.a aVar9) {
        return new s(aVar, aVar2, aVar3, aVar4, aVar5, aVar6, aVar7, aVar8, aVar9);
    }

    public static r c(Context context, F0.e eVar, M0.d dVar, x xVar, Executor executor, N0.b bVar, O0.a aVar, O0.a aVar2, M0.c cVar) {
        return new r(context, eVar, dVar, xVar, executor, bVar, aVar, aVar2, cVar);
    }

    @Override // k2.a
    /* JADX INFO: renamed from: b, reason: merged with bridge method [inline-methods] */
    public r get() {
        return c((Context) this.a.get(), (F0.e) this.b.get(), (M0.d) this.c.get(), (x) this.d.get(), (Executor) this.e.get(), (N0.b) this.f.get(), (O0.a) this.g.get(), (O0.a) this.h.get(), (M0.c) this.i.get());
    }
}
