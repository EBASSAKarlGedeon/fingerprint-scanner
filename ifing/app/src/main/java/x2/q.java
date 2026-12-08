package x2;

/* JADX INFO: loaded from: C:\Users\Gedeon\Documents\Coding\fingerprint-scanner\local-only\classes.dex */
public abstract class q {
    private static final r a;
    private static final B2.b[] b;

    static {
        r rVar = null;
        try {
            rVar = (r) Class.forName("kotlin.reflect.jvm.internal.ReflectionFactoryImpl").newInstance();
        } catch (ClassCastException | ClassNotFoundException | IllegalAccessException | InstantiationException unused) {
        }
        if (rVar == null) {
            rVar = new r();
        }
        a = rVar;
        b = new B2.b[0];
    }

    public static B2.d a(g gVar) {
        return a.a(gVar);
    }

    public static B2.b b(Class cls) {
        return a.b(cls);
    }

    public static B2.c c(Class cls) {
        return a.c(cls, "");
    }

    public static B2.e d(l lVar) {
        return a.d(lVar);
    }

    public static String e(f fVar) {
        return a.e(fVar);
    }

    public static String f(j jVar) {
        return a.f(jVar);
    }
}
