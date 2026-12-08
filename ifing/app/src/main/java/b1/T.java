package b1;

import android.os.Handler;
import android.os.HandlerThread;
import android.os.Looper;
import com.google.android.gms.internal.ads.Mk0;

/* JADX INFO: loaded from: C:\Users\Gedeon\Documents\Coding\fingerprint-scanner\local-only\classes.dex */
public final class T {
    private HandlerThread a = null;
    private Handler b = null;
    private int c = 0;
    private final Object d = new Object();

    public final Looper a() {
        Looper looper;
        Object obj = this.d;
        synchronized (obj) {
            try {
                if (this.c != 0) {
                    u1.n.j(this.a, "Invalid state: handlerThread should already been initialized.");
                } else if (this.a == null) {
                    o0.k("Starting the looper thread.");
                    HandlerThread handlerThread = new HandlerThread("LooperProvider");
                    this.a = handlerThread;
                    handlerThread.start();
                    this.b = new Mk0(this.a.getLooper());
                    o0.k("Looper thread started.");
                } else {
                    o0.k("Resuming the looper thread");
                    obj.notifyAll();
                }
                this.c++;
                looper = this.a.getLooper();
            } catch (Throwable th) {
                throw th;
            }
        }
        return looper;
    }

    public final Handler b() {
        return this.b;
    }
}
