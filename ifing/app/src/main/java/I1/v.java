package I1;

import java.util.concurrent.Executor;

/* JADX INFO: loaded from: C:\Users\Gedeon\Documents\Coding\fingerprint-scanner\local-only\classes.dex */
final class v implements y {
    private final Executor a;
    private final Object b = new Object();
    private f c;

    public v(Executor executor, f fVar) {
        this.a = executor;
        this.c = fVar;
    }

    @Override // I1.y
    public final void a(i iVar) {
        if (iVar.m() || iVar.k()) {
            return;
        }
        synchronized (this.b) {
            try {
                if (this.c == null) {
                    return;
                }
                this.a.execute(new u(this, iVar));
            } catch (Throwable th) {
                throw th;
            }
        }
    }
}
