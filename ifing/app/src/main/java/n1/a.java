package n1;

import Q0.g;
import Q0.p;
import Q0.u;
import Y0.A;
import android.app.Activity;
import android.content.Context;
import com.google.android.gms.internal.ads.Bt;
import com.google.android.gms.internal.ads.Qr;
import com.google.android.gms.internal.ads.lj;
import com.google.android.gms.internal.ads.lk;
import u1.n;

/* JADX INFO: loaded from: C:\Users\Gedeon\Documents\Coding\fingerprint-scanner\local-only\classes.dex */
public abstract class a {
    public static void b(final Context context, final String str, final g gVar, final b bVar) {
        n.j(context, "Context cannot be null.");
        n.j(str, "AdUnitId cannot be null.");
        n.j(gVar, "AdRequest cannot be null.");
        n.j(bVar, "LoadCallback cannot be null.");
        n.e("#008 Must be called on the main UI thread.");
        lj.a(context);
        if (((Boolean) lk.k.e()).booleanValue()) {
            if (((Boolean) A.c().d(lj.Ec)).booleanValue()) {
                c1.c.b.execute(new Runnable() { // from class: n1.c
                    @Override // java.lang.Runnable
                    public final /* synthetic */ void run() {
                        b bVar2 = bVar;
                        g gVar2 = gVar;
                        Context context2 = context;
                        try {
                            new Bt(context2, str).d(gVar2.a(), bVar2);
                        } catch (IllegalStateException e) {
                            Qr.c(context2).b(e, "RewardedInterstitialAd.load");
                        }
                    }
                });
                return;
            }
        }
        new Bt(context, str).d(gVar.a(), bVar);
    }

    public abstract u a();

    public abstract void c(Activity activity, p pVar);
}
