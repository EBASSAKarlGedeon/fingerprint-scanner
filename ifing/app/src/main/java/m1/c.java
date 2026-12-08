package m1;

import Q0.g;
import Q0.u;
import Y0.A;
import android.app.Activity;
import android.content.Context;
import c1.p;
import com.google.android.gms.internal.ads.Qr;
import com.google.android.gms.internal.ads.lj;
import com.google.android.gms.internal.ads.lk;
import com.google.android.gms.internal.ads.nt;
import u1.n;

/* JADX INFO: loaded from: C:\Users\Gedeon\Documents\Coding\fingerprint-scanner\local-only\classes.dex */
public abstract class c {
    public static void b(final Context context, final String str, final g gVar, final d dVar) {
        n.j(context, "Context cannot be null.");
        n.j(str, "AdUnitId cannot be null.");
        n.j(gVar, "AdRequest cannot be null.");
        n.j(dVar, "LoadCallback cannot be null.");
        n.e("#008 Must be called on the main UI thread.");
        lj.a(context);
        if (((Boolean) lk.k.e()).booleanValue()) {
            if (((Boolean) A.c().d(lj.Ec)).booleanValue()) {
                c1.c.b.execute(new Runnable() { // from class: m1.e
                    @Override // java.lang.Runnable
                    public final /* synthetic */ void run() {
                        d dVar2 = dVar;
                        g gVar2 = gVar;
                        Context context2 = context;
                        try {
                            new nt(context2, str).d(gVar2.a(), dVar2);
                        } catch (IllegalStateException e) {
                            Qr.c(context2).b(e, "RewardedAd.load");
                        }
                    }
                });
                return;
            }
        }
        p.a("Loading on UI thread");
        new nt(context, str).d(gVar.a(), dVar);
    }

    public abstract u a();

    public abstract void c(Activity activity, Q0.p pVar);
}
