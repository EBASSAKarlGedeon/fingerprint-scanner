package t1;

/* JADX INFO: loaded from: C:\Users\Gedeon\Documents\Coding\fingerprint-scanner\local-only\classes.dex */
public final class b {
    private final int a;
    private final s1.a b;
    private final s1.a.d c;
    private final String d;

    private b(s1.a aVar, s1.a.d dVar, String str) {
        this.b = aVar;
        this.c = dVar;
        this.d = str;
        this.a = u1.m.b(aVar, dVar, str);
    }

    public static b a(s1.a aVar, s1.a.d dVar, String str) {
        return new b(aVar, dVar, str);
    }

    public final String b() {
        return this.b.b();
    }

    public final boolean equals(Object obj) {
        if (obj == null) {
            return false;
        }
        if (obj == this) {
            return true;
        }
        if (!(obj instanceof b)) {
            return false;
        }
        b bVar = (b) obj;
        return u1.m.a(this.b, bVar.b) && u1.m.a(this.c, bVar.c) && u1.m.a(this.d, bVar.d);
    }

    public final int hashCode() {
        return this.a;
    }
}
