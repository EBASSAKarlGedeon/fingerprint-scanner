package r0;

import android.content.Context;
import androidx.work.impl.WorkDatabase;
import androidx.work.impl.background.systemjob.SystemJobService;
import java.util.Iterator;
import java.util.List;
import t0.l;
import y0.p;
import y0.q;

/* JADX INFO: loaded from: C:\Users\Gedeon\Documents\Coding\fingerprint-scanner\local-only\classes.dex */
public abstract class f {
    private static final String a = q0.j.f("Schedulers");

    static e a(Context context, j jVar) {
        l lVar = new l(context, jVar);
        z0.g.a(context, SystemJobService.class, true);
        q0.j.c().a(a, "Created SystemJobScheduler and enabled SystemJobService", new Throwable[0]);
        return lVar;
    }

    public static void b(androidx.work.a aVar, WorkDatabase workDatabase, List list) {
        if (list == null || list.size() == 0) {
            return;
        }
        q qVarB = workDatabase.B();
        workDatabase.c();
        try {
            List listK = qVarB.k(aVar.h());
            List listS = qVarB.s(200);
            if (listK != null && listK.size() > 0) {
                long jCurrentTimeMillis = System.currentTimeMillis();
                Iterator it = listK.iterator();
                while (it.hasNext()) {
                    qVarB.e(((p) it.next()).a, jCurrentTimeMillis);
                }
            }
            workDatabase.r();
            workDatabase.g();
            if (listK != null && listK.size() > 0) {
                p[] pVarArr = (p[]) listK.toArray(new p[listK.size()]);
                Iterator it2 = list.iterator();
                while (it2.hasNext()) {
                    e eVar = (e) it2.next();
                    if (eVar.f()) {
                        eVar.c(pVarArr);
                    }
                }
            }
            if (listS == null || listS.size() <= 0) {
                return;
            }
            p[] pVarArr2 = (p[]) listS.toArray(new p[listS.size()]);
            Iterator it3 = list.iterator();
            while (it3.hasNext()) {
                e eVar2 = (e) it3.next();
                if (!eVar2.f()) {
                    eVar2.c(pVarArr2);
                }
            }
        } catch (Throwable th) {
            workDatabase.g();
            throw th;
        }
    }
}
