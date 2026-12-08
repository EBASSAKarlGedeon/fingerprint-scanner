package i1;

import com.google.android.gms.internal.ads.TS;
import com.google.android.gms.internal.ads.YR0;
import com.google.android.gms.internal.ads.iS0;

/* JADX INFO: loaded from: C:\Users\Gedeon\Documents\Coding\fingerprint-scanner\local-only\classes.dex */
public final class e0 implements YR0 {
    private final iS0 a;
    private final iS0 b;
    private final iS0 c;

    private e0(iS0 is0, iS0 is1, iS0 is2) {
        this.a = is0;
        this.b = is1;
        this.c = is2;
    }

    public static e0 a(iS0 is0, iS0 is1, iS0 is2) {
        return new e0(is0, is1, is2);
    }

    @Override // com.google.android.gms.internal.ads.nS0
    public final /* bridge */ /* synthetic */ Object b() {
        return new d0((TS) this.a.b(), (c0) this.b.b(), (String) this.c.b());
    }
}
