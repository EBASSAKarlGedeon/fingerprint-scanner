package Q0;

import Y0.h1;
import android.os.Bundle;
import android.text.TextUtils;
import com.google.ads.mediation.admob.AdMobAdapter;
import java.util.List;

/* JADX INFO: loaded from: C:\Users\Gedeon\Documents\Coding\fingerprint-scanner\local-only\classes.dex */
public abstract class a {
    protected final h1 a;

    protected a() {
        h1 h1Var = new h1();
        this.a = h1Var;
        h1Var.i("B3EEABB8EE11C2BE770B684D95219ECB");
    }

    public a a(String str, String str2) {
        if (!TextUtils.isEmpty(str2) && str2.contains(",")) {
            StringBuilder sb = new StringBuilder(str2.length() + 108);
            sb.append("Value ");
            sb.append(str2);
            sb.append(" contains invalid character ',' (comma). The server will parse it as a list of comma-separated values.");
            c1.p.f(sb.toString());
        }
        this.a.p(str, str2);
        return d();
    }

    public a b(String str) {
        this.a.g(str);
        return d();
    }

    public a c(Class cls, Bundle bundle) {
        h1 h1Var = this.a;
        h1Var.h(cls, bundle);
        if (cls.equals(AdMobAdapter.class) && bundle.getBoolean("_emulatorLiveAds")) {
            h1Var.j("B3EEABB8EE11C2BE770B684D95219ECB");
        }
        return d();
    }

    protected abstract a d();

    public a e(String str) {
        u1.n.j(str, "Content URL must be non-null.");
        u1.n.g(str, "Content URL must be non-empty.");
        int length = str.length();
        u1.n.c(length <= 512, "Content URL must not exceed %d in length.  Provided length was %d.", 512, Integer.valueOf(str.length()));
        this.a.k(str);
        return d();
    }

    public a f(List list) {
        if (list == null) {
            c1.p.f("neighboring content URLs list should not be null");
            return d();
        }
        this.a.l(list);
        return d();
    }

    public a g(String str) {
        this.a.n(str);
        return d();
    }

    public final a h(String str) {
        this.a.i(str);
        return d();
    }

    public final a i(boolean z) {
        this.a.o(z);
        return d();
    }

    public final a j(boolean z) {
        this.a.r(z);
        return d();
    }
}
