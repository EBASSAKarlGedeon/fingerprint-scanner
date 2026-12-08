package n2;

import w2.l;

/* JADX INFO: loaded from: C:\Users\Gedeon\Documents\Coding\fingerprint-scanner\local-only\classes.dex */
public abstract class b implements i.c {
    private final l e;
    private final i.c f;

    public b(i.c cVar, l lVar) {
        x2.i.e(cVar, "baseKey");
        x2.i.e(lVar, "safeCast");
        this.e = lVar;
        this.f = cVar instanceof b ? ((b) cVar).f : cVar;
    }

    public final boolean a(i.c cVar) {
        x2.i.e(cVar, "key");
        return cVar == this || this.f == cVar;
    }

    public final i.b b(i.b bVar) {
        x2.i.e(bVar, "element");
        return (i.b) this.e.j(bVar);
    }
}
