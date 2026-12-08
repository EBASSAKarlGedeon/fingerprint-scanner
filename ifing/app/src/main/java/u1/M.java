package u1;

/* JADX INFO: loaded from: C:\Users\Gedeon\Documents\Coding\fingerprint-scanner\local-only\classes.dex */
public final class M extends Exception {
    public final r1.b e;

    public M(r1.b bVar) {
        n.b(bVar.g(), "ResolvableConnectionException can only be created with a connection result containing a resolution.");
        this.e = bVar;
    }
}
