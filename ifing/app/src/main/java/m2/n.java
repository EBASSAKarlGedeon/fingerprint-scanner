package m2;

import java.util.List;

/* JADX INFO: Access modifiers changed from: package-private */
/* JADX INFO: loaded from: C:\Users\Gedeon\Documents\Coding\fingerprint-scanner\local-only\classes.dex */
public abstract class n extends m {
    public static List c() {
        return x.e;
    }

    public static int d(List list) {
        x2.i.e(list, "<this>");
        return list.size() - 1;
    }

    public static List e(Object... objArr) {
        x2.i.e(objArr, "elements");
        return objArr.length > 0 ? i.b(objArr) : c();
    }

    public static final List f(List list) {
        x2.i.e(list, "<this>");
        int size = list.size();
        if (size != 0) {
            return size != 1 ? list : m.a(list.get(0));
        }
        return c();
    }

    public static void g() {
        throw new ArithmeticException("Index overflow has happened.");
    }
}
