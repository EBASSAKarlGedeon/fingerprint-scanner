package n2;

import java.io.Serializable;
import w2.p;

/* JADX INFO: loaded from: C:\Users\Gedeon\Documents\Coding\fingerprint-scanner\local-only\classes.dex */
public final class j implements i, Serializable {
    public static final j e = new j();

    private j() {
    }

    @Override // n2.i
    public i.b f(i.c cVar) {
        x2.i.e(cVar, "key");
        return null;
    }

    public int hashCode() {
        return 0;
    }

    @Override // n2.i
    public Object i0(Object obj, p pVar) {
        x2.i.e(pVar, "operation");
        return obj;
    }

    public String toString() {
        return "EmptyCoroutineContext";
    }

    @Override // n2.i
    public i x(i iVar) {
        x2.i.e(iVar, "context");
        return iVar;
    }

    @Override // n2.i
    public i y(i.c cVar) {
        x2.i.e(cVar, "key");
        return this;
    }
}
