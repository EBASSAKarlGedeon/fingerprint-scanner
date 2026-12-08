package i1;

import com.google.android.gms.internal.ads.LL;
import com.google.android.gms.internal.ads.iz0;

/* JADX INFO: loaded from: C:\Users\Gedeon\Documents\Coding\fingerprint-scanner\local-only\classes.dex */
final class t implements iz0 {
    final /* synthetic */ LL a;

    t(LL ll) {
        this.a = ll;
    }

    @Override // com.google.android.gms.internal.ads.iz0
    public final void a(Throwable th) {
        this.a.v(th.getMessage());
    }

    @Override // com.google.android.gms.internal.ads.iz0
    public final /* synthetic */ void b(Object obj) {
        this.a.s1((F) obj);
    }
}
