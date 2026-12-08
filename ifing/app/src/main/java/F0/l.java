package F0;

import android.content.Context;

/* JADX INFO: loaded from: C:\Users\Gedeon\Documents\Coding\fingerprint-scanner\local-only\classes.dex */
public final class l implements G0.b {
    private final k2.a a;
    private final k2.a b;

    public l(k2.a aVar, k2.a aVar2) {
        this.a = aVar;
        this.b = aVar2;
    }

    public static l a(k2.a aVar, k2.a aVar2) {
        return new l(aVar, aVar2);
    }

    public static k c(Context context, Object obj) {
        return new k(context, (i) obj);
    }

    @Override // k2.a
    /* JADX INFO: renamed from: b, reason: merged with bridge method [inline-methods] */
    public k get() {
        return c((Context) this.a.get(), this.b.get());
    }
}
