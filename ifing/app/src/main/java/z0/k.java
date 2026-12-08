package z0;

import java.util.ArrayDeque;
import java.util.concurrent.Executor;

/* JADX INFO: loaded from: C:\Users\Gedeon\Documents\Coding\fingerprint-scanner\local-only\classes.dex */
public class k implements Executor {
    private final Executor f;
    private volatile Runnable h;
    private final ArrayDeque e = new ArrayDeque();
    private final Object g = new Object();

    static class a implements Runnable {
        final k e;
        final Runnable f;

        a(k kVar, Runnable runnable) {
            this.e = kVar;
            this.f = runnable;
        }

        @Override // java.lang.Runnable
        public void run() {
            try {
                this.f.run();
            } finally {
                this.e.c();
            }
        }
    }

    public k(Executor executor) {
        this.f = executor;
    }

    public boolean b() {
        boolean z;
        synchronized (this.g) {
            z = !this.e.isEmpty();
        }
        return z;
    }

    void c() {
        synchronized (this.g) {
            try {
                Runnable runnable = (Runnable) this.e.poll();
                this.h = runnable;
                if (runnable != null) {
                    this.f.execute(this.h);
                }
            } catch (Throwable th) {
                throw th;
            }
        }
    }

    @Override // java.util.concurrent.Executor
    public void execute(Runnable runnable) {
        synchronized (this.g) {
            try {
                this.e.add(new a(this, runnable));
                if (this.h == null) {
                    c();
                }
            } catch (Throwable th) {
                throw th;
            }
        }
    }
}
