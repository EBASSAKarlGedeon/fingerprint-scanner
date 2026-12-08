package b1;

import com.google.android.gms.internal.ads.L9;
import com.google.android.gms.internal.ads.Xu;
import com.google.android.gms.internal.ads.l9;
import com.google.android.gms.internal.ads.p9;
import com.google.android.gms.internal.ads.t9;
import java.util.Map;

/* JADX INFO: loaded from: C:\Users\Gedeon\Documents\Coding\fingerprint-scanner\local-only\classes.dex */
public final class M extends p9 {
    private final Xu q;
    private final c1.m r;

    public M(String str, Map map, Xu xu) {
        super(0, str, new L(xu));
        this.q = xu;
        c1.m mVar = new c1.m(null);
        this.r = mVar;
        mVar.b(str, "GET", null, null);
    }

    @Override // com.google.android.gms.internal.ads.p9
    protected final t9 t(l9 l9Var) {
        return t9.a(l9Var, L9.a(l9Var));
    }

    @Override // com.google.android.gms.internal.ads.p9
    protected final /* bridge */ /* synthetic */ void u(Object obj) {
        l9 l9Var = (l9) obj;
        Map map = l9Var.c;
        int i = l9Var.a;
        c1.m mVar = this.r;
        mVar.d(map, i);
        byte[] bArr = l9Var.b;
        if (c1.m.j() && bArr != null) {
            mVar.f(bArr);
        }
        this.q.b(l9Var);
    }
}
