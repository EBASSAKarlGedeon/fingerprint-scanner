package I1;

import java.util.concurrent.Executor;

/* JADX INFO: loaded from: C:\Users\Gedeon\Documents\Coding\fingerprint-scanner\local-only\classes.dex */
final class n implements y {
    private final Executor a;
    private final b b;
    private final C c;

    public n(Executor executor, b bVar, C c) {
        this.a = executor;
        this.b = bVar;
        this.c = c;
    }

    @Override // I1.y
    public final void a(i iVar) {
        this.a.execute(new m(this, iVar));
    }
}
