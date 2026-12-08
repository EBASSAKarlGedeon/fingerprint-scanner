package i1;

import com.google.android.gms.internal.ads.YR0;
import com.google.android.gms.internal.ads.dT;
import com.google.android.gms.internal.ads.iS0;
import com.google.android.gms.internal.ads.mz;
import com.google.android.gms.internal.ads.te0;

/* JADX INFO: loaded from: C:\Users\Gedeon\Documents\Coding\fingerprint-scanner\local-only\classes.dex */
public final class Y implements YR0 {
    private final iS0 a;
    private final iS0 b;

    private Y(iS0 is0, iS0 is1, iS0 is2) {
        this.a = is0;
        this.b = is1;
    }

    public static Y a(iS0 is0, iS0 is1, iS0 is2) {
        return new Y(is0, is1, is2);
    }

    @Override // com.google.android.gms.internal.ads.nS0
    public final /* bridge */ /* synthetic */ Object b() {
        return new V(((mz) this.a).a(), (dT) this.b.b(), te0.c());
    }
}
