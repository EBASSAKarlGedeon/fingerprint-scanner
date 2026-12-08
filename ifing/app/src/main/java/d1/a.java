package d1;

import Q0.g;
import Q0.l;
import Q0.u;
import Y0.A;
import android.app.Activity;
import android.content.Context;
import com.google.android.gms.internal.ads.Qr;
import com.google.android.gms.internal.ads.ho;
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
        if (((Boolean) lk.i.e()).booleanValue()) {
            if (((Boolean) A.c().d(lj.Ec)).booleanValue()) {
                c1.c.b.execute(new Runnable() { // from class: d1.c
                    @Override // java.lang.Runnable
                    public final /* synthetic */ void run() {
                        b bVar2 = bVar;
                        g gVar2 = gVar;
                        Context context2 = context;
                        try {
                            new ho(context2, str).f(gVar2.a(), bVar2);
                        } catch (IllegalStateException e) {
                            Qr.c(context2).b(e, "InterstitialAd.load");
                        }
                    }
                });
                return;
            }
        }
        new ho(context, str).f(gVar.a(), bVar);
    }

    public abstract u a();

    public abstract void c(l lVar);

    public abstract void d(boolean z);

    public abstract void e(Activity activity);
}
