package K0;

import L0.x;
import android.content.Context;

/* JADX INFO: loaded from: C:\Users\Gedeon\Documents\Coding\fingerprint-scanner\local-only\classes.dex */
public final class i implements G0.b {
    private final k2.a a;
    private final k2.a b;
    private final k2.a c;
    private final k2.a d;

    public i(k2.a aVar, k2.a aVar2, k2.a aVar3, k2.a aVar4) {
        this.a = aVar;
        this.b = aVar2;
        this.c = aVar3;
        this.d = aVar4;
    }

    public static i a(k2.a aVar, k2.a aVar2, k2.a aVar3, k2.a aVar4) {
        return new i(aVar, aVar2, aVar3, aVar4);
    }

    public static x c(Context context, M0.d dVar, L0.f fVar, O0.a aVar) {
        return (x) G0.d.c(h.a(context, dVar, fVar, aVar), "Cannot return null from a non-@Nullable @Provides method");
    }

    @Override // k2.a
    /* JADX INFO: renamed from: b, reason: merged with bridge method [inline-methods] */
    public x get() {
        return c((Context) this.a.get(), (M0.d) this.b.get(), (L0.f) this.c.get(), (O0.a) this.d.get());
    }
}
