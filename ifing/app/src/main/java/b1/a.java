package b1;

import java.util.Objects;

/* JADX INFO: loaded from: C:\Users\Gedeon\Documents\Coding\fingerprint-scanner\local-only\classes.dex */
final class a implements Runnable {
    final /* synthetic */ B e;

    a(B b) {
        Objects.requireNonNull(b);
        this.e = b;
    }

    @Override // java.lang.Runnable
    public final void run() {
        B b = this.e;
        b.c(Thread.currentThread());
        b.a();
    }
}
