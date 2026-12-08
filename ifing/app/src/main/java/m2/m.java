package m2;

import java.util.Collections;
import java.util.List;

/* JADX INFO: Access modifiers changed from: package-private */
/* JADX INFO: loaded from: C:\Users\Gedeon\Documents\Coding\fingerprint-scanner\local-only\classes.dex */
public abstract class m {
    public static List a(Object obj) {
        List listSingletonList = Collections.singletonList(obj);
        x2.i.d(listSingletonList, "singletonList(...)");
        return listSingletonList;
    }

    public static final Object[] b(int i, Object[] objArr) {
        x2.i.e(objArr, "array");
        if (i < objArr.length) {
            objArr[i] = null;
        }
        return objArr;
    }
}
