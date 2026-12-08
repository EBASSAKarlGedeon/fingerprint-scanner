package b1;

import com.google.android.gms.internal.ads.R9;
import com.google.android.gms.internal.ads.r9;
import com.google.android.gms.internal.ads.s9;
import java.util.Collections;
import java.util.Map;
import java.util.Objects;

/* JADX INFO: loaded from: C:\Users\Gedeon\Documents\Coding\fingerprint-scanner\local-only\classes.dex */
final class J extends R9 {
    final /* synthetic */ byte[] s;
    final /* synthetic */ Map t;
    final /* synthetic */ c1.m u;

    /* JADX WARN: 'super' call moved to the top of the method (can break code semantics) */
    J(N n, int i, String str, s9 s9Var, r9 r9Var, byte[] bArr, Map map, c1.m mVar) {
        super(i, str, s9Var, r9Var);
        this.s = bArr;
        this.t = map;
        this.u = mVar;
        Objects.requireNonNull(n);
    }

    @Override // com.google.android.gms.internal.ads.R9
    protected final void B(String str) {
        this.u.e(str);
        super.B(str);
    }

    @Override // com.google.android.gms.internal.ads.p9
    public final Map o() {
        Map map = this.t;
        return map == null ? Collections.EMPTY_MAP : map;
    }

    @Override // com.google.android.gms.internal.ads.p9
    public final byte[] p() {
        byte[] bArr = this.s;
        if (bArr == null) {
            return null;
        }
        return bArr;
    }

    @Override // com.google.android.gms.internal.ads.p9
    protected final /* bridge */ /* synthetic */ void u(Object obj) {
        B((String) obj);
    }
}
