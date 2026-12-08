package F0;

import android.content.Context;

/* JADX INFO: loaded from: C:\Users\Gedeon\Documents\Coding\fingerprint-scanner\local-only\classes.dex */
public final class j implements G0.b {
    private final k2.a a;
    private final k2.a b;
    private final k2.a c;

    public j(k2.a aVar, k2.a aVar2, k2.a aVar3) {
        this.a = aVar;
        this.b = aVar2;
        this.c = aVar3;
    }

    public static j a(k2.a aVar, k2.a aVar2, k2.a aVar3) {
        return new j(aVar, aVar2, aVar3);
    }

    public static i c(Context context, O0.a aVar, O0.a aVar2) {
        return new i(context, aVar, aVar2);
    }

    @Override // k2.a
    /* JADX INFO: renamed from: b, reason: merged with bridge method [inline-methods] */
    public i get() {
        return c((Context) this.a.get(), (O0.a) this.b.get(), (O0.a) this.c.get());
    }
}
