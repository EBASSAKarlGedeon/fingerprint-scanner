package M0;

import android.content.Context;

/* JADX INFO: loaded from: C:\Users\Gedeon\Documents\Coding\fingerprint-scanner\local-only\classes.dex */
public final class V implements G0.b {
    private final k2.a a;
    private final k2.a b;
    private final k2.a c;

    public V(k2.a aVar, k2.a aVar2, k2.a aVar3) {
        this.a = aVar;
        this.b = aVar2;
        this.c = aVar3;
    }

    public static V a(k2.a aVar, k2.a aVar2, k2.a aVar3) {
        return new V(aVar, aVar2, aVar3);
    }

    public static U c(Context context, String str, int i) {
        return new U(context, str, i);
    }

    @Override // k2.a
    /* JADX INFO: renamed from: b, reason: merged with bridge method [inline-methods] */
    public U get() {
        return c((Context) this.a.get(), (String) this.b.get(), ((Integer) this.c.get()).intValue());
    }
}
