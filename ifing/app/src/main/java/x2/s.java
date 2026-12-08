package x2;

/* JADX INFO: loaded from: C:\Users\Gedeon\Documents\Coding\fingerprint-scanner\local-only\classes.dex */
public abstract class s {
    public static Object a(Object obj, int i) {
        if (obj != null && !c(obj, i)) {
            f(obj, "kotlin.jvm.functions.Function" + i);
        }
        return obj;
    }

    public static int b(Object obj) {
        if (obj instanceof f) {
            return ((f) obj).c();
        }
        if (obj instanceof w2.a) {
            return 0;
        }
        if (obj instanceof w2.l) {
            return 1;
        }
        if (obj instanceof w2.p) {
            return 2;
        }
        return obj instanceof w2.q ? 3 : -1;
    }

    public static boolean c(Object obj, int i) {
        return (obj instanceof l2.c) && b(obj) == i;
    }

    private static Throwable d(Throwable th) {
        return i.i(th, s.class.getName());
    }

    public static ClassCastException e(ClassCastException classCastException) {
        throw ((ClassCastException) d(classCastException));
    }

    public static void f(Object obj, String str) {
        g((obj == null ? "null" : obj.getClass().getName()) + " cannot be cast to " + str);
    }

    public static void g(String str) {
        throw e(new ClassCastException(str));
    }
}
