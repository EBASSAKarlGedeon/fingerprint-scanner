package I1;

import java.util.concurrent.Callable;

/* JADX INFO: loaded from: C:\Users\Gedeon\Documents\Coding\fingerprint-scanner\local-only\classes.dex */
final class D implements Runnable {
    final /* synthetic */ C e;
    final /* synthetic */ Callable f;

    D(C c, Callable callable) {
        this.e = c;
        this.f = callable;
    }

    @Override // java.lang.Runnable
    public final void run() {
        try {
            this.e.o(this.f.call());
        } catch (Exception e) {
            this.e.n(e);
        } catch (Throwable th) {
            this.e.n(new RuntimeException(th));
        }
    }
}
