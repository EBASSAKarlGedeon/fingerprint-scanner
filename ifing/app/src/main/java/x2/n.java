package x2;

/* JADX INFO: loaded from: C:\Users\Gedeon\Documents\Coding\fingerprint-scanner\local-only\classes.dex */
public abstract class n extends a implements B2.f {
    private final boolean l;

    public n(Object obj, Class cls, String str, String str2, int i) {
        super(obj, cls, str, str2, (i & 1) == 1);
        this.l = (i & 2) == 2;
    }

    @Override // x2.a
    public B2.a b() {
        return this.l ? this : super.b();
    }

    public boolean equals(Object obj) {
        if (obj == this) {
            return true;
        }
        if (obj instanceof n) {
            n nVar = (n) obj;
            return i().equals(nVar.i()) && g().equals(nVar.g()) && k().equals(nVar.k()) && i.a(e(), nVar.e());
        }
        if (obj instanceof B2.f) {
            return obj.equals(b());
        }
        return false;
    }

    public int hashCode() {
        return (((i().hashCode() * 31) + g().hashCode()) * 31) + k().hashCode();
    }

    public String toString() {
        B2.a aVarB = b();
        if (aVarB != this) {
            return aVarB.toString();
        }
        return "property " + g() + " (Kotlin reflection is not available)";
    }
}
