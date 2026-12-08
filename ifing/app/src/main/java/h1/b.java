package h1;

import com.google.android.gms.internal.ads.YR0;
import com.google.android.gms.internal.ads.iS0;
import com.google.android.gms.internal.ads.mz;

/* JADX INFO: loaded from: C:\Users\Gedeon\Documents\Coding\fingerprint-scanner\local-only\classes.dex */
public final class b implements YR0 {
    private final iS0 a;

    private b(iS0 is0) {
        this.a = is0;
    }

    public static b a(iS0 is0) {
        return new b(is0);
    }

    @Override // com.google.android.gms.internal.ads.nS0
    public final /* bridge */ /* synthetic */ Object b() {
        return new a(((mz) this.a).a());
    }
}
