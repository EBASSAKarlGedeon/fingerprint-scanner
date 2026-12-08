package A2;

/* JADX INFO: loaded from: C:\Users\Gedeon\Documents\Coding\fingerprint-scanner\local-only\classes.dex */
public final class c extends A2.a {
    public static final a i = new a(null);
    private static final c j = new c(1, 0);

    public static final class a {
        public /* synthetic */ a(x2.e eVar) {
            this();
        }

        private a() {
        }
    }

    public c(int i2, int i3) {
        super(i2, i3, 1);
    }

    @Override // A2.a
    public boolean equals(Object obj) {
        if (!(obj instanceof c)) {
            return false;
        }
        if (isEmpty() && ((c) obj).isEmpty()) {
            return true;
        }
        c cVar = (c) obj;
        return f() == cVar.f() && g() == cVar.g();
    }

    @Override // A2.a
    public int hashCode() {
        if (isEmpty()) {
            return -1;
        }
        return (f() * 31) + g();
    }

    @Override // A2.a
    public boolean isEmpty() {
        return f() > g();
    }

    @Override // A2.a
    public String toString() {
        return f() + ".." + g();
    }
}
