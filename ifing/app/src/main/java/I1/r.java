package I1;

import java.util.concurrent.Executor;

/* JADX INFO: loaded from: C:\Users\Gedeon\Documents\Coding\fingerprint-scanner\local-only\classes.dex */
final class r implements y {
    private final Executor a;
    private final Object b = new Object();
    private d c;

    public r(Executor executor, d dVar) {
        this.a = executor;
        this.c = dVar;
    }

    @Override // I1.y
    public final void a(i iVar) {
        if (iVar.k()) {
            synchronized (this.b) {
                try {
                    if (this.c == null) {
                        return;
                    }
                    this.a.execute(new q(this));
                } catch (Throwable th) {
                    throw th;
                }
            }
        }
    }
}
