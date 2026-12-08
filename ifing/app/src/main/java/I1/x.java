package I1;

import java.util.concurrent.Executor;

/* JADX INFO: loaded from: C:\Users\Gedeon\Documents\Coding\fingerprint-scanner\local-only\classes.dex */
final class x implements y {
    private final Executor a;
    private final Object b = new Object();
    private g c;

    public x(Executor executor, g gVar) {
        this.a = executor;
        this.c = gVar;
    }

    @Override // I1.y
    public final void a(i iVar) {
        if (iVar.m()) {
            synchronized (this.b) {
                try {
                    if (this.c == null) {
                        return;
                    }
                    this.a.execute(new w(this, iVar));
                } catch (Throwable th) {
                    throw th;
                }
            }
        }
    }
}
