package m2;

import java.util.Arrays;
import java.util.List;

/* JADX INFO: loaded from: C:\Users\Gedeon\Documents\Coding\fingerprint-scanner\local-only\classes.dex */
abstract class i extends h {
    public static final List b(Object[] objArr) {
        x2.i.e(objArr, "<this>");
        List listA = k.a(objArr);
        x2.i.d(listA, "asList(...)");
        return listA;
    }

    public static final Object[] c(Object[] objArr, Object[] objArr2, int i, int i2, int i3) {
        x2.i.e(objArr, "<this>");
        x2.i.e(objArr2, "destination");
        System.arraycopy(objArr, i2, objArr2, i, i3 - i2);
        return objArr2;
    }

    public static /* synthetic */ Object[] d(Object[] objArr, Object[] objArr2, int i, int i2, int i3, int i4, Object obj) {
        if ((i4 & 2) != 0) {
            i = 0;
        }
        if ((i4 & 4) != 0) {
            i2 = 0;
        }
        if ((i4 & 8) != 0) {
            i3 = objArr.length;
        }
        return c(objArr, objArr2, i, i2, i3);
    }

    public static final void e(Object[] objArr, Object obj, int i, int i2) {
        x2.i.e(objArr, "<this>");
        Arrays.fill(objArr, i, i2, obj);
    }
}
