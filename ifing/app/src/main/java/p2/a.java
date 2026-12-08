package p2;

import java.io.Serializable;
import l2.l;

/* JADX INFO: loaded from: C:\Users\Gedeon\Documents\Coding\fingerprint-scanner\local-only\classes.dex */
public abstract class a implements n2.e, e, Serializable {
    private final n2.e e;

    public a(n2.e eVar) {
        this.e = eVar;
    }

    public e d() {
        n2.e eVar = this.e;
        if (eVar instanceof e) {
            return (e) eVar;
        }
        return null;
    }

    public n2.e g(Object obj, n2.e eVar) {
        x2.i.e(eVar, "completion");
        throw new UnsupportedOperationException("create(Any?;Continuation) has not been overridden");
    }

    @Override // n2.e
    public final void i(Object obj) {
        n2.e eVar = this;
        while (true) {
            h.b(eVar);
            a aVar = (a) eVar;
            n2.e eVar2 = aVar.e;
            x2.i.b(eVar2);
            try {
                Object objP = aVar.p(obj);
                if (objP == o2.b.e()) {
                    return;
                } else {
                    obj = l2.k.a(objP);
                }
            } catch (Throwable th) {
                l2.k.a aVar2 = l2.k.e;
                obj = l2.k.a(l.a(th));
            }
            aVar.q();
            if (!(eVar2 instanceof a)) {
                eVar2.i(obj);
                return;
            }
            eVar = eVar2;
        }
    }

    public final n2.e m() {
        return this.e;
    }

    public StackTraceElement n() {
        return g.d(this);
    }

    protected abstract Object p(Object obj);

    public String toString() {
        StringBuilder sb = new StringBuilder();
        sb.append("Continuation at ");
        Object objN = n();
        if (objN == null) {
            objN = getClass().getName();
        }
        sb.append(objN);
        return sb.toString();
    }

    protected void q() {
    }
}
