package x2;

/* JADX INFO: loaded from: C:\Users\Gedeon\Documents\Coding\fingerprint-scanner\local-only\classes.dex */
public abstract class g extends a implements f, B2.d {
    private final int l;
    private final int m;

    public g(int i, Object obj, Class cls, String str, String str2, int i2) {
        super(obj, cls, str, str2, (i2 & 1) == 1);
        this.l = i;
        this.m = i2 >> 1;
    }

    @Override // x2.f
    public int c() {
        return this.l;
    }

    @Override // x2.a
    protected B2.a d() {
        return q.a(this);
    }

    public boolean equals(Object obj) {
        if (obj == this) {
            return true;
        }
        if (obj instanceof g) {
            g gVar = (g) obj;
            return g().equals(gVar.g()) && k().equals(gVar.k()) && this.m == gVar.m && this.l == gVar.l && i.a(e(), gVar.e()) && i.a(i(), gVar.i());
        }
        if (obj instanceof B2.d) {
            return obj.equals(b());
        }
        return false;
    }

    public int hashCode() {
        return (((i() == null ? 0 : i().hashCode() * 31) + g().hashCode()) * 31) + k().hashCode();
    }

    public String toString() {
        B2.a aVarB = b();
        if (aVarB != this) {
            return aVarB.toString();
        }
        if ("<init>".equals(g())) {
            return "constructor (Kotlin reflection is not available)";
        }
        return "function " + g() + " (Kotlin reflection is not available)";
    }
}
