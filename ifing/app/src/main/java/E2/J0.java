package E2;

/* JADX INFO: loaded from: C:\Users\Gedeon\Documents\Coding\fingerprint-scanner\local-only\classes.dex */
public final class J0 extends D {
    public static final J0 g = new J0();

    private J0() {
    }

    @Override // E2.D
    public void j0(n2.i iVar, Runnable runnable) {
        android.support.v4.media.session.b.a(iVar.f(N0.f));
        throw new UnsupportedOperationException("Dispatchers.Unconfined.dispatch function can only be used by the yield function. If you wrap Unconfined dispatcher in your code, make sure you properly delegate isDispatchNeeded and dispatch calls.");
    }

    @Override // E2.D
    public boolean k0(n2.i iVar) {
        return false;
    }

    @Override // E2.D
    public String toString() {
        return "Dispatchers.Unconfined";
    }
}
