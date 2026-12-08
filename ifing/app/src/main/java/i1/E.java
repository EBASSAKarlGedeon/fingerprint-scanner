package i1;

import com.google.android.gms.internal.ads.YR0;
import com.google.android.gms.internal.ads.aW;
import com.google.android.gms.internal.ads.iS0;
import com.google.android.gms.internal.ads.te0;

/* JADX INFO: loaded from: C:\Users\Gedeon\Documents\Coding\fingerprint-scanner\local-only\classes.dex */
public final class E implements YR0 {
    private final iS0 a;

    private E(iS0 is0, iS0 is1) {
        this.a = is1;
    }

    public static E c(iS0 is0, iS0 is1) {
        return new E(is0, is1);
    }

    @Override // com.google.android.gms.internal.ads.nS0
    /* JADX INFO: renamed from: a, reason: merged with bridge method [inline-methods] */
    public final D b() {
        return new D(te0.c(), (com.google.android.gms.internal.ads.ZV) ((aW) this.a).b());
    }
}
