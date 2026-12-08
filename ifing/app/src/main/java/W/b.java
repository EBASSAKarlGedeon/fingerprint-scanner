package W;

import androidx.lifecycle.B;
import androidx.lifecycle.C;
import androidx.lifecycle.D;
import x2.i;

/* JADX INFO: loaded from: C:\Users\Gedeon\Documents\Coding\fingerprint-scanner\local-only\classes.dex */
public final class b implements C.b {
    private final f[] a;

    public b(f... fVarArr) {
        i.e(fVarArr, "initializers");
        this.a = fVarArr;
    }

    @Override // androidx.lifecycle.C.b
    public /* synthetic */ B a(Class cls) {
        return D.a(this, cls);
    }

    @Override // androidx.lifecycle.C.b
    public B b(Class cls, a aVar) {
        i.e(cls, "modelClass");
        i.e(aVar, "extras");
        B b = null;
        for (f fVar : this.a) {
            if (i.a(fVar.a(), cls)) {
                Object objJ = fVar.b().j(aVar);
                b = objJ instanceof B ? (B) objJ : null;
            }
        }
        if (b != null) {
            return b;
        }
        throw new IllegalArgumentException("No initializer set for given class " + cls.getName());
    }
}
