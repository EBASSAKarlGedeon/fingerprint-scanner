package E2;

/* JADX INFO: loaded from: C:\Users\Gedeon\Documents\Coding\fingerprint-scanner\local-only\classes.dex */
final class X implements i0 {
    private final boolean e;

    public X(boolean z) {
        this.e = z;
    }

    @Override // E2.i0
    public boolean g() {
        return this.e;
    }

    @Override // E2.i0
    public z0 i() {
        return null;
    }

    public String toString() {
        StringBuilder sb = new StringBuilder();
        sb.append("Empty{");
        sb.append(g() ? "Active" : "New");
        sb.append('}');
        return sb.toString();
    }
}
