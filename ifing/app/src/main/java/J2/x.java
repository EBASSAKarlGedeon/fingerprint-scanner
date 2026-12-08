package J2;

/* JADX INFO: loaded from: C:\Users\Gedeon\Documents\Coding\fingerprint-scanner\local-only\classes.dex */
public abstract class x {

    static final class a extends x2.j implements w2.l {
        final /* synthetic */ w2.l f;
        final /* synthetic */ Object g;
        final /* synthetic */ n2.i h;

        /* JADX WARN: 'super' call moved to the top of the method (can break code semantics) */
        a(w2.l lVar, Object obj, n2.i iVar) {
            super(1);
            this.f = lVar;
            this.g = obj;
            this.h = iVar;
        }

        public final void b(Throwable th) {
            x.b(this.f, this.g, this.h);
        }

        @Override // w2.l
        public /* bridge */ /* synthetic */ Object j(Object obj) {
            b((Throwable) obj);
            return l2.q.a;
        }
    }

    public static final w2.l a(w2.l lVar, Object obj, n2.i iVar) {
        return new a(lVar, obj, iVar);
    }

    public static final void b(w2.l lVar, Object obj, n2.i iVar) {
        O oC = c(lVar, obj, null);
        if (oC != null) {
            E2.F.a(iVar, oC);
        }
    }

    public static final O c(w2.l lVar, Object obj, O o) {
        try {
            lVar.j(obj);
            return o;
        } catch (Throwable th) {
            if (o != null && o.getCause() != th) {
                l2.a.a(o, th);
                return o;
            }
            return new O("Exception in undelivered element handler for " + obj, th);
        }
    }

    public static /* synthetic */ O d(w2.l lVar, Object obj, O o, int i, Object obj2) {
        if ((i & 2) != 0) {
            o = null;
        }
        return c(lVar, obj, o);
    }
}
