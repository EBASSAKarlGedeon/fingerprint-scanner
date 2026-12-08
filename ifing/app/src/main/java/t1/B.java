package t1;

/* JADX INFO: loaded from: C:\Users\Gedeon\Documents\Coding\fingerprint-scanner\local-only\classes.dex */
final class B {
    private final b a;
    private final r1.d b;

    /* synthetic */ B(b bVar, r1.d dVar, A a) {
        this.a = bVar;
        this.b = dVar;
    }

    public final boolean equals(Object obj) {
        if (obj != null && (obj instanceof B)) {
            B b = (B) obj;
            if (u1.m.a(this.a, b.a) && u1.m.a(this.b, b.b)) {
                return true;
            }
        }
        return false;
    }

    public final int hashCode() {
        return u1.m.b(this.a, this.b);
    }

    public final String toString() {
        return u1.m.c(this).a("key", this.a).a("feature", this.b).toString();
    }
}
