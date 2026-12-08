package J2;

import E2.P;
import java.util.concurrent.atomic.AtomicIntegerFieldUpdater;

/* JADX INFO: loaded from: C:\Users\Gedeon\Documents\Coding\fingerprint-scanner\local-only\classes.dex */
public final class m extends E2.D implements P {
    private static final /* synthetic */ AtomicIntegerFieldUpdater l = AtomicIntegerFieldUpdater.newUpdater(m.class, "runningWorkers$volatile");
    private final E2.D g;
    private final int h;
    private final /* synthetic */ P i;
    private final r j;
    private final Object k;
    private volatile /* synthetic */ int runningWorkers$volatile;

    private final class a implements Runnable {
        private Runnable e;

        public a(Runnable runnable) {
            this.e = runnable;
        }

        @Override // java.lang.Runnable
        public void run() {
            int i = 0;
            while (true) {
                try {
                    this.e.run();
                } catch (Throwable th) {
                    E2.F.a(n2.j.e, th);
                }
                Runnable runnableP0 = m.this.p0();
                if (runnableP0 == null) {
                    return;
                }
                this.e = runnableP0;
                i++;
                if (i >= 16 && m.this.g.k0(m.this)) {
                    m.this.g.j0(m.this, this);
                    return;
                }
            }
        }
    }

    /* JADX WARN: Multi-variable type inference failed */
    public m(E2.D d, int i) {
        this.g = d;
        this.h = i;
        P p = d instanceof P ? (P) d : null;
        this.i = p == null ? E2.M.a() : p;
        this.j = new r(false);
        this.k = new Object();
    }

    /* JADX INFO: Access modifiers changed from: private */
    public final Runnable p0() {
        while (true) {
            Runnable runnable = (Runnable) this.j.e();
            if (runnable != null) {
                return runnable;
            }
            synchronized (this.k) {
                l.decrementAndGet(this);
                if (this.j.c() == 0) {
                    return null;
                }
                l.incrementAndGet(this);
            }
        }
    }

    private final boolean q0() {
        synchronized (this.k) {
            if (l.get(this) >= this.h) {
                return false;
            }
            l.incrementAndGet(this);
            return true;
        }
    }

    @Override // E2.D
    public void j0(n2.i iVar, Runnable runnable) {
        Runnable runnableP0;
        this.j.a(runnable);
        if (l.get(this) >= this.h || !q0() || (runnableP0 = p0()) == null) {
            return;
        }
        this.g.j0(this, new a(runnableP0));
    }
}
