package n2;

import androidx.activity.n;

/* JADX INFO: loaded from: C:\Users\Gedeon\Documents\Coding\fingerprint-scanner\local-only\classes.dex */
public interface f extends i.b {
    public static final b d = b.e;

    public static final class a {
        public static i.b a(f fVar, i.c cVar) {
            x2.i.e(cVar, "key");
            if (!(cVar instanceof n2.b)) {
                if (f.d != cVar) {
                    return null;
                }
                x2.i.c(fVar, "null cannot be cast to non-null type E of kotlin.coroutines.ContinuationInterceptor.get");
                return fVar;
            }
            n2.b bVar = (n2.b) cVar;
            if (bVar.a(fVar.getKey())) {
                i.b bVarB = bVar.b(fVar);
                if (n.a(bVarB)) {
                    return bVarB;
                }
            }
            return null;
        }

        public static i b(f fVar, i.c cVar) {
            x2.i.e(cVar, "key");
            if (!(cVar instanceof n2.b)) {
                return f.d == cVar ? j.e : fVar;
            }
            n2.b bVar = (n2.b) cVar;
            return (!bVar.a(fVar.getKey()) || bVar.b(fVar) == null) ? fVar : j.e;
        }
    }

    public static final class b implements i.c {
        static final /* synthetic */ b e = new b();

        private b() {
        }
    }

    e X(e eVar);

    void m(e eVar);
}
