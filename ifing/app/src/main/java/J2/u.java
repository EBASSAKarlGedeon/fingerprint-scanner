package J2;

import E2.y0;
import java.util.Iterator;
import java.util.List;
import java.util.ServiceLoader;

/* JADX INFO: loaded from: C:\Users\Gedeon\Documents\Coding\fingerprint-scanner\local-only\classes.dex */
public final class u {
    public static final u a;
    public static final y0 b;

    static {
        u uVar = new u();
        a = uVar;
        G.f("kotlinx.coroutines.fast.service.loader", true);
        b = uVar.a();
    }

    private u() {
    }

    private final y0 a() {
        Object next;
        y0 y0VarE;
        try {
            List listC = C2.c.c(C2.c.a(ServiceLoader.load(t.class, t.class.getClassLoader()).iterator()));
            Iterator it = listC.iterator();
            if (it.hasNext()) {
                next = it.next();
                if (it.hasNext()) {
                    int iC = ((t) next).c();
                    do {
                        Object next2 = it.next();
                        int iC2 = ((t) next2).c();
                        if (iC < iC2) {
                            next = next2;
                            iC = iC2;
                        }
                    } while (it.hasNext());
                }
            } else {
                next = null;
            }
            t tVar = (t) next;
            if (tVar != null && (y0VarE = v.e(tVar, listC)) != null) {
                return y0VarE;
            }
            v.b(null, null, 3, null);
            return null;
        } catch (Throwable th) {
            v.b(th, null, 2, null);
            return null;
        }
    }
}
