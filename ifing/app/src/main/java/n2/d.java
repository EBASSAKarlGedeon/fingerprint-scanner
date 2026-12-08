package n2;

import java.io.Serializable;
import w2.p;

/* JADX INFO: loaded from: C:\Users\Gedeon\Documents\Coding\fingerprint-scanner\local-only\classes.dex */
public final class d implements i, Serializable {
    private final i e;
    private final i.b f;

    public d(i iVar, i.b bVar) {
        x2.i.e(iVar, "left");
        x2.i.e(bVar, "element");
        this.e = iVar;
        this.f = bVar;
    }

    private final boolean b(i.b bVar) {
        return x2.i.a(f(bVar.getKey()), bVar);
    }

    private final boolean c(d dVar) {
        while (b(dVar.f)) {
            i iVar = dVar.e;
            if (!(iVar instanceof d)) {
                x2.i.c(iVar, "null cannot be cast to non-null type kotlin.coroutines.CoroutineContext.Element");
                return b((i.b) iVar);
            }
            dVar = (d) iVar;
        }
        return false;
    }

    private final int d() {
        int i = 2;
        d dVar = this;
        while (true) {
            i iVar = dVar.e;
            dVar = iVar instanceof d ? (d) iVar : null;
            if (dVar == null) {
                return i;
            }
            i++;
        }
    }

    /* JADX INFO: Access modifiers changed from: private */
    public static final String e(String str, i.b bVar) {
        x2.i.e(str, "acc");
        x2.i.e(bVar, "element");
        if (str.length() == 0) {
            return bVar.toString();
        }
        return str + ", " + bVar;
    }

    public boolean equals(Object obj) {
        if (this == obj) {
            return true;
        }
        if (!(obj instanceof d)) {
            return false;
        }
        d dVar = (d) obj;
        return dVar.d() == d() && dVar.c(this);
    }

    @Override // n2.i
    public i.b f(i.c cVar) {
        x2.i.e(cVar, "key");
        d dVar = this;
        while (true) {
            i.b bVarF = dVar.f.f(cVar);
            if (bVarF != null) {
                return bVarF;
            }
            i iVar = dVar.e;
            if (!(iVar instanceof d)) {
                return iVar.f(cVar);
            }
            dVar = (d) iVar;
        }
    }

    public int hashCode() {
        return this.e.hashCode() + this.f.hashCode();
    }

    @Override // n2.i
    public Object i0(Object obj, p pVar) {
        x2.i.e(pVar, "operation");
        return pVar.h(this.e.i0(obj, pVar), this.f);
    }

    public String toString() {
        return '[' + ((String) i0("", new p() { // from class: n2.c
            @Override // w2.p
            public final Object h(Object obj, Object obj2) {
                return d.e((String) obj, (i.b) obj2);
            }
        })) + ']';
    }

    @Override // n2.i
    public i x(i iVar) {
        return i.a.b(this, iVar);
    }

    @Override // n2.i
    public i y(i.c cVar) {
        x2.i.e(cVar, "key");
        if (this.f.f(cVar) != null) {
            return this.e;
        }
        i iVarY = this.e.y(cVar);
        if (iVarY == this.e) {
            return this;
        }
        return iVarY == j.e ? this.f : new d(iVarY, this.f);
    }
}
