package i1;

import com.google.android.gms.internal.ads.YR0;
import com.google.android.gms.internal.ads.hS0;

/* JADX INFO: loaded from: C:\Users\Gedeon\Documents\Coding\fingerprint-scanner\local-only\classes.dex */
public final class x implements YR0 {
    private final v a;

    private x(v vVar) {
        this.a = vVar;
    }

    public static x a(v vVar) {
        return new x(vVar);
    }

    @Override // com.google.android.gms.internal.ads.nS0
    public final /* synthetic */ Object b() {
        String strB = this.a.b();
        hS0.b(strB);
        return strB;
    }
}
