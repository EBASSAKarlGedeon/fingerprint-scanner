package U0;

import java.lang.ref.WeakReference;
import java.util.concurrent.CountDownLatch;
import java.util.concurrent.TimeUnit;

/* JADX INFO: loaded from: C:\Users\Gedeon\Documents\Coding\fingerprint-scanner\local-only\classes.dex */
final class c extends Thread {
    private final WeakReference e;
    private final long f;
    final CountDownLatch g = new CountDownLatch(1);
    boolean h = false;

    public c(a aVar, long j) {
        this.e = new WeakReference(aVar);
        this.f = j;
        start();
    }

    private final void a() {
        a aVar = (a) this.e.get();
        if (aVar != null) {
            aVar.d();
            this.h = true;
        }
    }

    @Override // java.lang.Thread, java.lang.Runnable
    public final void run() {
        try {
            if (this.g.await(this.f, TimeUnit.MILLISECONDS)) {
                return;
            }
            a();
        } catch (InterruptedException unused) {
            a();
        }
    }
}
