package i1;

import com.google.android.gms.internal.ads.KG;
import com.google.android.gms.internal.ads.Ke0;
import com.google.android.gms.internal.ads.LG;
import com.google.android.gms.internal.ads.LL;
import com.google.android.gms.internal.ads.Su;
import com.google.android.gms.internal.ads.YR0;
import com.google.android.gms.internal.ads.Ye0;
import com.google.android.gms.internal.ads.ef0;
import com.google.android.gms.internal.ads.iS0;
import com.google.android.gms.internal.ads.lj;
import com.google.android.gms.internal.ads.lz0;
import java.util.concurrent.TimeUnit;

/* JADX INFO: loaded from: C:\Users\Gedeon\Documents\Coding\fingerprint-scanner\local-only\classes.dex */
public final class A implements YR0 {
    private final iS0 a;
    private final iS0 b;
    private final iS0 c;
    private final iS0 d;

    private A(iS0 is0, iS0 is1, iS0 is2, iS0 is3) {
        this.a = is0;
        this.b = is1;
        this.c = is2;
        this.d = is3;
    }

    public static A a(iS0 is0, iS0 is1, iS0 is2, iS0 is3) {
        return new A(is0, is1, is2, is3);
    }

    @Override // com.google.android.gms.internal.ads.nS0
    public final /* bridge */ /* synthetic */ Object b() {
        ef0 ef0Var = (ef0) this.a.b();
        D dB = ((E) this.b).b();
        KG kgB = (KG) ((LG) this.c).b();
        LL ll = (LL) this.d.b();
        Ke0 ke0I = ef0Var.a(Ye0.B, kgB.b()).c(dB).h(((Integer) Y0.A.c().d(lj.D6)).intValue(), TimeUnit.SECONDS).i();
        lz0.r(ke0I, new t(ll), Su.a);
        return ke0I;
    }
}
