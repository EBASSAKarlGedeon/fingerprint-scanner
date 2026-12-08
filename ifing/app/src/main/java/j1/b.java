package j1;

import android.content.Context;
import android.content.pm.PackageInfo;
import com.google.android.gms.internal.ads.YR0;
import com.google.android.gms.internal.ads.iS0;

/* JADX INFO: loaded from: C:\Users\Gedeon\Documents\Coding\fingerprint-scanner\local-only\classes.dex */
public final class b implements YR0 {
    private final iS0 a;
    private final iS0 b;
    private final iS0 c;
    private final iS0 d;
    private final iS0 e;

    private b(iS0 is0, iS0 is1, iS0 is2, iS0 is3, iS0 is4) {
        this.a = is0;
        this.b = is1;
        this.c = is2;
        this.d = is3;
        this.e = is4;
    }

    public static b a(iS0 is0, iS0 is1, iS0 is2, iS0 is3, iS0 is4) {
        return new b(is0, is1, is2, is3, is4);
    }

    public static a d(Context context, c1.a aVar, PackageInfo packageInfo, String str, h1.a aVar2) {
        return new a(context, aVar, packageInfo, str, aVar2);
    }

    @Override // com.google.android.gms.internal.ads.nS0
    /* JADX INFO: renamed from: c, reason: merged with bridge method [inline-methods] */
    public a b() {
        return d((Context) this.a.b(), (c1.a) this.b.b(), (PackageInfo) this.c.b(), (String) this.d.b(), (h1.a) this.e.b());
    }
}
