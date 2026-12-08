package L2;

import E2.K;

/* JADX INFO: loaded from: C:\Users\Gedeon\Documents\Coding\fingerprint-scanner\local-only\classes.dex */
public final class k extends h {
    public final Runnable g;

    public k(Runnable runnable, long j, i iVar) {
        super(j, iVar);
        this.g = runnable;
    }

    @Override // java.lang.Runnable
    public void run() {
        try {
            this.g.run();
        } finally {
            this.f.a();
        }
    }

    public String toString() {
        return "Task[" + K.a(this.g) + '@' + K.b(this.g) + ", " + this.e + ", " + this.f + ']';
    }
}
