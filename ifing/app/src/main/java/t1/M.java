package t1;

/* JADX INFO: loaded from: C:\Users\Gedeon\Documents\Coding\fingerprint-scanner\local-only\classes.dex */
final class M implements Runnable {
    final /* synthetic */ H1.l e;
    final /* synthetic */ O f;

    M(O o, H1.l lVar) {
        this.f = o;
        this.e = lVar;
    }

    @Override // java.lang.Runnable
    public final void run() {
        O.I1(this.f, this.e);
    }
}
