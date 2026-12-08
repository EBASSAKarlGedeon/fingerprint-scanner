package l2;

import java.io.Serializable;

/* JADX INFO: loaded from: C:\Users\Gedeon\Documents\Coding\fingerprint-scanner\local-only\classes.dex */
final class m implements e, Serializable {
    private w2.a e;
    private volatile Object f;
    private final Object g;

    public m(w2.a aVar, Object obj) {
        x2.i.e(aVar, "initializer");
        this.e = aVar;
        this.f = o.a;
        this.g = obj == null ? this : obj;
    }

    public boolean a() {
        return this.f != o.a;
    }

    @Override // l2.e
    public Object getValue() {
        Object objA;
        Object obj = this.f;
        o oVar = o.a;
        if (obj != oVar) {
            return obj;
        }
        synchronized (this.g) {
            objA = this.f;
            if (objA == oVar) {
                w2.a aVar = this.e;
                x2.i.b(aVar);
                objA = aVar.a();
                this.f = objA;
                this.e = null;
            }
        }
        return objA;
    }

    public String toString() {
        return a() ? String.valueOf(getValue()) : "Lazy value not initialized yet.";
    }

    public /* synthetic */ m(w2.a aVar, Object obj, int i, x2.e eVar) {
        this(aVar, (i & 2) != 0 ? null : obj);
    }
}
