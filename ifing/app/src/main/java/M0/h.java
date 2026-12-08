package M0;

import android.content.Context;

/* JADX INFO: loaded from: C:\Users\Gedeon\Documents\Coding\fingerprint-scanner\local-only\classes.dex */
public final class h implements G0.b {
    private final k2.a a;

    public h(k2.a aVar) {
        this.a = aVar;
    }

    public static h a(k2.a aVar) {
        return new h(aVar);
    }

    public static String c(Context context) {
        return (String) G0.d.c(f.b(context), "Cannot return null from a non-@Nullable @Provides method");
    }

    @Override // k2.a
    /* JADX INFO: renamed from: b, reason: merged with bridge method [inline-methods] */
    public String get() {
        return c((Context) this.a.get());
    }
}
