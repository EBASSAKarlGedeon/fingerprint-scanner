package i1;

import android.util.Pair;
import com.google.android.gms.internal.ads.dT;
import com.google.android.gms.internal.ads.sk;

/* JADX INFO: loaded from: C:\Users\Gedeon\Documents\Coding\fingerprint-scanner\local-only\classes.dex */
public final class W extends l1.b {
    private final V a;
    private final dT b;
    private final boolean c;
    private final int d;
    private final long e = X0.t.o().a();
    private final Boolean f;

    public W(V v, boolean z, int i, Boolean bool, dT dTVar) {
        this.a = v;
        this.c = z;
        this.d = i;
        this.f = bool;
        this.b = dTVar;
    }

    private static long c() {
        return X0.t.o().a() + ((Long) sk.h.e()).longValue();
    }

    private final long d() {
        return X0.t.o().a() - this.e;
    }

    @Override // l1.b
    public final void a(String str) {
        Pair pair = new Pair("sgf_reason", str);
        Pair pair2 = new Pair("se", "query_g");
        Pair pair3 = new Pair("ad_format", Q0.c.f.name());
        Pair pair4 = new Pair("rtype", Integer.toString(6));
        Pair pair5 = new Pair("scar", "true");
        Pair pair6 = new Pair("lat_ms", Long.toString(d()));
        int i = this.d;
        Pair pair7 = new Pair("sgpc_rn", Integer.toString(i));
        Pair pair8 = new Pair("sgpc_lsu", String.valueOf(this.f));
        boolean z = this.c;
        h0.e(this.b, null, "sgpcf", pair, pair2, pair3, pair4, pair5, pair6, pair7, pair8, new Pair("tpc", true != z ? "0" : "1"));
        this.a.c(z, new X(null, str, c(), i));
    }

    @Override // l1.b
    public final void b(l1.a aVar) {
        Pair pair = new Pair("se", "query_g");
        Pair pair2 = new Pair("ad_format", Q0.c.f.name());
        Pair pair3 = new Pair("rtype", Integer.toString(6));
        Pair pair4 = new Pair("scar", "true");
        Pair pair5 = new Pair("lat_ms", Long.toString(d()));
        int i = this.d;
        Pair pair6 = new Pair("sgpc_rn", Integer.toString(i));
        Pair pair7 = new Pair("sgpc_lsu", String.valueOf(this.f));
        boolean z = this.c;
        h0.e(this.b, null, "sgpcs", pair, pair2, pair3, pair4, pair5, pair6, pair7, new Pair("tpc", true != z ? "0" : "1"));
        this.a.c(z, new X(aVar, "", c(), i));
    }
}
