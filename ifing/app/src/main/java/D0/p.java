package D0;

import android.util.SparseArray;

/* JADX INFO: loaded from: C:\Users\Gedeon\Documents\Coding\fingerprint-scanner\local-only\classes.dex */
public enum p {
    f(0),
    g(1),
    h(2),
    i(3),
    j(4),
    k(-1);

    private static final SparseArray l;
    private final int e;

    static {
        p pVar = f;
        p pVar2 = g;
        p pVar3 = h;
        p pVar4 = i;
        p pVar5 = j;
        p pVar6 = k;
        SparseArray sparseArray = new SparseArray();
        l = sparseArray;
        sparseArray.put(0, pVar);
        sparseArray.put(1, pVar2);
        sparseArray.put(2, pVar3);
        sparseArray.put(3, pVar4);
        sparseArray.put(4, pVar5);
        sparseArray.put(-1, pVar6);
    }

    p(int i2) {
        this.e = i2;
    }
}
