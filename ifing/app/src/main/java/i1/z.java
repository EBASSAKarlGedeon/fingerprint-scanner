package i1;

import com.google.android.gms.internal.ads.YR0;
import com.google.android.gms.internal.ads.iS0;
import com.google.android.gms.internal.ads.nL;
import com.google.android.gms.internal.ads.te0;

/* JADX INFO: loaded from: C:\Users\Gedeon\Documents\Coding\fingerprint-scanner\local-only\classes.dex */
public final class z implements YR0 {
    private final iS0 a;

    private z(iS0 is0, iS0 is1) {
        this.a = is0;
    }

    public static z a(iS0 is0, iS0 is1) {
        return new z(is0, is1);
    }

    @Override // com.google.android.gms.internal.ads.nS0
    public final /* bridge */ /* synthetic */ Object b() {
        return new nL((d0) this.a.b(), te0.c());
    }
}
