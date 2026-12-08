package l1;

import Q0.g;
import Y0.A;
import Y0.i1;
import Y0.v1;
import android.content.Context;
import com.google.android.gms.internal.ads.Kr;
import com.google.android.gms.internal.ads.lj;
import com.google.android.gms.internal.ads.lk;

/* JADX INFO: loaded from: C:\Users\Gedeon\Documents\Coding\fingerprint-scanner\local-only\classes.dex */
public class a {
    private final v1 a;

    public a(v1 v1Var) {
        this.a = v1Var;
    }

    public static void a(Context context, Q0.c cVar, g gVar, b bVar) {
        c(context, cVar, gVar, null, bVar);
    }

    private static void c(final Context context, final Q0.c cVar, final g gVar, final String str, final b bVar) {
        lj.a(context);
        if (((Boolean) lk.j.e()).booleanValue()) {
            if (((Boolean) A.c().d(lj.Ec)).booleanValue()) {
                c1.c.b.execute(new Runnable() { // from class: l1.c
                    @Override // java.lang.Runnable
                    public final /* synthetic */ void run() {
                        g gVar2 = gVar;
                        i1 i1VarA = gVar2 == null ? null : gVar2.a();
                        new Kr(context, cVar, i1VarA, str).b(bVar);
                    }
                });
                return;
            }
        }
        new Kr(context, cVar, gVar == null ? null : gVar.a(), str).b(bVar);
    }

    public String b() {
        return this.a.a();
    }
}
