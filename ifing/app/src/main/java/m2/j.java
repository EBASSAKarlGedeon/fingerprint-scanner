package m2;

import java.util.ArrayList;
import java.util.Collection;
import java.util.List;
import java.util.NoSuchElementException;

/* JADX INFO: Access modifiers changed from: package-private */
/* JADX INFO: loaded from: C:\Users\Gedeon\Documents\Coding\fingerprint-scanner\local-only\classes.dex */
public abstract class j extends i {
    public static List f(Object[] objArr) {
        x2.i.e(objArr, "<this>");
        return (List) g(objArr, new ArrayList());
    }

    public static final Collection g(Object[] objArr, Collection collection) {
        x2.i.e(objArr, "<this>");
        x2.i.e(collection, "destination");
        for (Object obj : objArr) {
            if (obj != null) {
                collection.add(obj);
            }
        }
        return collection;
    }

    public static final int h(Object[] objArr) {
        x2.i.e(objArr, "<this>");
        return objArr.length - 1;
    }

    public static Object i(Object[] objArr, int i) {
        x2.i.e(objArr, "<this>");
        if (i < 0 || i >= objArr.length) {
            return null;
        }
        return objArr[i];
    }

    public static char j(char[] cArr) {
        x2.i.e(cArr, "<this>");
        int length = cArr.length;
        if (length == 0) {
            throw new NoSuchElementException("Array is empty.");
        }
        if (length == 1) {
            return cArr[0];
        }
        throw new IllegalArgumentException("Array has more than one element.");
    }

    public static Object k(Object[] objArr) {
        x2.i.e(objArr, "<this>");
        if (objArr.length == 1) {
            return objArr[0];
        }
        return null;
    }
}
