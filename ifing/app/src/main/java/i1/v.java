package i1;

import com.google.android.gms.internal.ads.gh;
import java.util.HashSet;
import java.util.Locale;
import java.util.Set;

/* JADX INFO: loaded from: C:\Users\Gedeon\Documents\Coding\fingerprint-scanner\local-only\classes.dex */
public final class v {
    private final String a;

    /* synthetic */ v(u uVar, byte[] bArr) {
        this.a = uVar.b();
    }

    public final Set a() {
        HashSet hashSet = new HashSet();
        hashSet.add(this.a.toLowerCase(Locale.ROOT));
        return hashSet;
    }

    public final String b() {
        return this.a.toLowerCase(Locale.ROOT);
    }

    /* JADX WARN: Can't fix incorrect switch cases order, some code will duplicate */
    /* JADX WARN: Code duplicated, block: B:17:0x0035  */
    public final gh c() {
        byte b;
        switch (this.a) {
            case "NATIVE":
                b = 2;
                break;
            case "INTERSTITIAL":
                b = 1;
                break;
            case "REWARDED":
                b = 3;
                break;
            case "BANNER":
                b = 0;
                break;
            default:
                b = -1;
                break;
        }
        if (b == 0) {
            return gh.g;
        }
        if (b == 1) {
            return gh.i;
        }
        if (b != 2) {
            return b != 3 ? gh.f : gh.m;
        }
        return gh.l;
    }
}
