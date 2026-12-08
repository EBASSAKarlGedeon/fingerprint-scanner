package I1;

import java.util.concurrent.Executor;

/* JADX INFO: loaded from: C:\Users\Gedeon\Documents\Coding\fingerprint-scanner\local-only\classes.dex */
final class t implements y {
    private final Executor a;
    private final Object b = new Object();
    private e c;

    public t(Executor executor, e eVar) {
        this.a = executor;
        this.c = eVar;
    }

    @Override // I1.y
    public final void a(i iVar) {
        synchronized (this.b) {
            try {
                if (this.c == null) {
                    return;
                }
                this.a.execute(new s(this, iVar));
            } catch (Throwable th) {
                throw th;
            }
        }
    }
}
