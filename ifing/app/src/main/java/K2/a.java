package K2;

import l2.k;
import l2.l;
import l2.q;
import n2.e;
import w2.p;

/* JADX INFO: loaded from: C:\Users\Gedeon\Documents\Coding\fingerprint-scanner\local-only\classes.dex */
public abstract class a {
    private static final void a(e eVar, Throwable th) throws Throwable {
        k.a aVar = k.e;
        eVar.i(k.a(l.a(th)));
        throw th;
    }

    public static final void b(e eVar, e eVar2) throws Throwable {
        try {
            e eVarC = o2.b.c(eVar);
            k.a aVar = k.e;
            J2.k.c(eVarC, k.a(q.a), null, 2, null);
        } catch (Throwable th) {
            a(eVar2, th);
        }
    }

    public static final void c(p pVar, Object obj, e eVar, w2.l lVar) throws Throwable {
        try {
            e eVarC = o2.b.c(o2.b.a(pVar, obj, eVar));
            k.a aVar = k.e;
            J2.k.b(eVarC, k.a(q.a), lVar);
        } catch (Throwable th) {
            a(eVar, th);
        }
    }

    public static /* synthetic */ void d(p pVar, Object obj, e eVar, w2.l lVar, int i, Object obj2) throws Throwable {
        if ((i & 4) != 0) {
            lVar = null;
        }
        c(pVar, obj, eVar, lVar);
    }
}
