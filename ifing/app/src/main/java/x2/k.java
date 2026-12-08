package x2;

/* JADX INFO: loaded from: C:\Users\Gedeon\Documents\Coding\fingerprint-scanner\local-only\classes.dex */
public final class k implements b {
    private final Class a;
    private final String b;

    public k(Class cls, String str) {
        i.e(cls, "jClass");
        i.e(str, "moduleName");
        this.a = cls;
        this.b = str;
    }

    @Override // x2.b
    public Class b() {
        return this.a;
    }

    public boolean equals(Object obj) {
        return (obj instanceof k) && i.a(b(), ((k) obj).b());
    }

    public int hashCode() {
        return b().hashCode();
    }

    public String toString() {
        return b() + " (Kotlin reflection is not available)";
    }
}
