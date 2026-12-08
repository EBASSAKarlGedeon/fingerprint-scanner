package W;

import androidx.lifecycle.C;
import java.util.ArrayList;
import java.util.Arrays;
import java.util.List;
import w2.l;
import x2.i;

/* JADX INFO: loaded from: C:\Users\Gedeon\Documents\Coding\fingerprint-scanner\local-only\classes.dex */
public final class c {
    private final List a = new ArrayList();

    public final void a(B2.b bVar, l lVar) {
        i.e(bVar, "clazz");
        i.e(lVar, "initializer");
        this.a.add(new f(v2.a.a(bVar), lVar));
    }

    public final C.b b() {
        f[] fVarArr = (f[]) this.a.toArray(new f[0]);
        return new b((f[]) Arrays.copyOf(fVarArr, fVarArr.length));
    }
}
