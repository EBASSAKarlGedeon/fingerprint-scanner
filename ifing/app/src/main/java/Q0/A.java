package Q0;

/* JADX INFO: loaded from: C:\Users\Gedeon\Documents\Coding\fingerprint-scanner\local-only\classes.dex */
public abstract class A {
    public static h a(int i, int i2, String str) {
        return new h(i, i2, str);
    }

    public static h b(int i, int i2) {
        h hVar = new h(i, i2);
        hVar.i(true);
        hVar.j(i2);
        return hVar;
    }

    public static h c(int i, int i2) {
        h hVar = new h(i, i2);
        hVar.m(true);
        hVar.o(i2);
        return hVar;
    }

    public static boolean d(h hVar) {
        return hVar.l();
    }

    public static int e(h hVar) {
        return hVar.n();
    }

    public static boolean f(h hVar) {
        return hVar.f();
    }

    public static boolean g(h hVar) {
        return hVar.h();
    }

    public static int h(h hVar) {
        return hVar.k();
    }

    public static boolean i(h hVar) {
        return hVar.g();
    }
}
