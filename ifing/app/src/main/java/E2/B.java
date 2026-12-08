package E2;

/* JADX INFO: loaded from: C:\Users\Gedeon\Documents\Coding\fingerprint-scanner\local-only\classes.dex */
public abstract class B {
    public static final Object a(Object obj, n2.e eVar) {
        if (!(obj instanceof x)) {
            return l2.k.a(obj);
        }
        l2.k.a aVar = l2.k.e;
        return l2.k.a(l2.l.a(((x) obj).a));
    }

    public static final Object b(Object obj, j jVar) {
        Throwable thB = l2.k.b(obj);
        return thB == null ? obj : new x(thB, false, 2, null);
    }

    public static final Object c(Object obj, w2.l lVar) {
        Throwable thB = l2.k.b(obj);
        if (thB == null) {
            return lVar != null ? new y(obj, lVar) : obj;
        }
        return new x(thB, false, 2, null);
    }

    public static /* synthetic */ Object d(Object obj, w2.l lVar, int i, Object obj2) {
        if ((i & 1) != 0) {
            lVar = null;
        }
        return c(obj, lVar);
    }
}
