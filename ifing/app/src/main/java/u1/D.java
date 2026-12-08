package u1;

import android.content.Context;
import android.util.SparseIntArray;

/* JADX INFO: loaded from: C:\Users\Gedeon\Documents\Coding\fingerprint-scanner\local-only\classes.dex */
public final class D {
    private final SparseIntArray a = new SparseIntArray();
    private r1.h b;

    public D(r1.h hVar) {
        n.i(hVar);
        this.b = hVar;
    }

    public final int a(Context context, int i) {
        return this.a.get(i, -1);
    }

    public final int b(Context context, s1.a.f fVar) {
        n.i(context);
        n.i(fVar);
        int iH = 0;
        if (!fVar.f()) {
            return 0;
        }
        int iH2 = fVar.h();
        int iA = a(context, iH2);
        if (iA != -1) {
            return iA;
        }
        int i = 0;
        while (true) {
            if (i >= this.a.size()) {
                iH = -1;
                break;
            }
            int iKeyAt = this.a.keyAt(i);
            if (iKeyAt > iH2 && this.a.get(iKeyAt) == 0) {
                break;
            }
            i++;
        }
        if (iH == -1) {
            iH = this.b.h(context, iH2);
        }
        this.a.put(iH2, iH);
        return iH;
    }

    public final void c() {
        this.a.clear();
    }
}
