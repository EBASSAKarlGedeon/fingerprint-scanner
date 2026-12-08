package X0;

import com.google.android.gms.internal.ads.Hj0;
import java.util.Objects;

/* JADX INFO: loaded from: C:\Users\Gedeon\Documents\Coding\fingerprint-scanner\local-only\classes.dex */
final class h implements Hj0 {
    final /* synthetic */ k a;

    h(k kVar) {
        Objects.requireNonNull(kVar);
        this.a = kVar;
    }

    @Override // com.google.android.gms.internal.ads.Hj0
    public final void a(int i, long j, String str) {
        this.a.o().f(i, System.currentTimeMillis() - j, str);
    }

    @Override // com.google.android.gms.internal.ads.Hj0
    public final void b(int i, long j) {
        this.a.o().b(i, System.currentTimeMillis() - j);
    }
}
