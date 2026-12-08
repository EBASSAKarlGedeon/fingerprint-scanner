package x2;

/* JADX INFO: loaded from: C:\Users\Gedeon\Documents\Coding\fingerprint-scanner\local-only\classes.dex */
public class r {
    public B2.b b(Class cls) {
        return new c(cls);
    }

    public B2.c c(Class cls, String str) {
        return new k(cls, str);
    }

    public String e(f fVar) {
        String string = fVar.getClass().getGenericInterfaces()[0].toString();
        return string.startsWith("kotlin.jvm.functions.") ? string.substring(21) : string;
    }

    public String f(j jVar) {
        return e(jVar);
    }

    public B2.d a(g gVar) {
        return gVar;
    }

    public B2.e d(l lVar) {
        return lVar;
    }
}
