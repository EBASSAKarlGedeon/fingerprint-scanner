package i1;

import android.util.Pair;
import b1.o0;
import com.google.android.gms.internal.ads.iz0;
import com.google.android.gms.internal.ads.lj;
import java.util.Objects;

/* JADX INFO: loaded from: C:\Users\Gedeon\Documents\Coding\fingerprint-scanner\local-only\classes.dex */
final class d implements iz0 {
    final /* synthetic */ r a;

    d(r rVar) {
        Objects.requireNonNull(rVar);
        this.a = rVar;
    }

    @Override // com.google.android.gms.internal.ads.iz0
    public final void a(Throwable th) {
        X0.t.l().j(th, "SignalGeneratorImpl.initializeWebViewForSignalCollection");
        Pair pair = new Pair("sgf_reason", th.getMessage());
        Pair pair2 = new Pair("se", "query_g");
        Pair pair3 = new Pair("ad_format", Q0.c.f.name());
        Pair pair4 = new Pair("rtype", Integer.toString(6));
        Pair pair5 = new Pair("scar", "true");
        r rVar = this.a;
        h0.e(rVar.O5(), null, "sgf", pair, pair2, pair3, pair4, pair5, new Pair("sgi_rn", Integer.toString(rVar.c6().get())));
        int i = o0.b;
        c1.p.d("Failed to initialize webview for loading SDKCore. ", th);
        if (!((Boolean) Y0.A.c().d(lj.fb)).booleanValue() || rVar.b6().get() || rVar.c6().getAndIncrement() >= ((Integer) Y0.A.c().d(lj.gb)).intValue()) {
            return;
        }
        rVar.B6();
    }

    @Override // com.google.android.gms.internal.ads.iz0
    public final /* bridge */ /* synthetic */ void b(Object obj) {
        int i = o0.b;
        c1.p.a("Initialized webview successfully for SDKCore.");
        if (((Boolean) Y0.A.c().d(lj.fb)).booleanValue()) {
            r rVar = this.a;
            h0.e(rVar.O5(), null, "sgs", new Pair("se", "query_g"), new Pair("ad_format", Q0.c.f.name()), new Pair("rtype", Integer.toString(6)), new Pair("scar", "true"), new Pair("sgi_rn", Integer.toString(rVar.c6().get())));
            rVar.b6().set(true);
        }
    }
}
