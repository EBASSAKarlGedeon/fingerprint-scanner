package J2;

import E2.B0;
import java.util.concurrent.atomic.AtomicIntegerFieldUpdater;

/* JADX INFO: loaded from: C:\Users\Gedeon\Documents\Coding\fingerprint-scanner\local-only\classes.dex */
public abstract class C extends e implements B0 {
    private static final /* synthetic */ AtomicIntegerFieldUpdater h = AtomicIntegerFieldUpdater.newUpdater(C.class, "cleanedAndPointers$volatile");
    private volatile /* synthetic */ int cleanedAndPointers$volatile;
    public final long g;

    public C(long j, C c, int i) {
        super(c);
        this.g = j;
        this.cleanedAndPointers$volatile = i << 16;
    }

    @Override // J2.e
    public boolean j() {
        return h.get(this) == q() && !k();
    }

    public final boolean o() {
        return h.addAndGet(this, -65536) == q() && !k();
    }

    public abstract int q();

    public abstract void r(int i, Throwable th, n2.i iVar);

    public final void s() {
        if (h.incrementAndGet(this) == q()) {
            m();
        }
    }

    public final boolean t() {
        int i;
        AtomicIntegerFieldUpdater atomicIntegerFieldUpdater = h;
        do {
            i = atomicIntegerFieldUpdater.get(this);
            if (i == q() && !k()) {
                return false;
            }
        } while (!atomicIntegerFieldUpdater.compareAndSet(this, i, 65536 + i));
        return true;
    }
}
