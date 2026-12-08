package N;

import E2.G;
import E2.G0;
import E2.H;
import E2.U;
import java.util.List;

/* JADX INFO: loaded from: C:\Users\Gedeon\Documents\Coding\fingerprint-scanner\local-only\classes.dex */
public final class f {
    public static final f a = new f();

    private f() {
    }

    public static /* synthetic */ e b(f fVar, j jVar, O.b bVar, List list, G g, w2.a aVar, int i, Object obj) {
        if ((i & 2) != 0) {
            bVar = null;
        }
        if ((i & 4) != 0) {
            list = m2.l.c();
        }
        if ((i & 8) != 0) {
            g = H.a(U.b().x(G0.b(null, 1, null)));
        }
        return fVar.a(jVar, bVar, list, g, aVar);
    }

    public final e a(j jVar, O.b bVar, List list, G g, w2.a aVar) {
        x2.i.e(jVar, "serializer");
        x2.i.e(list, "migrations");
        x2.i.e(g, "scope");
        x2.i.e(aVar, "produceFile");
        return new l(aVar, jVar, m2.l.a(d.a.b(list)), new O.a(), g);
    }
}
