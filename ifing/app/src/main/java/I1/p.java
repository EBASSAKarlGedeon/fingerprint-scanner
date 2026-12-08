package I1;

import java.util.concurrent.Executor;

/* JADX INFO: loaded from: C:\Users\Gedeon\Documents\Coding\fingerprint-scanner\local-only\classes.dex */
final class p implements g, f, d, y {
    private final Executor a;
    private final b b;
    private final C c;

    public p(Executor executor, b bVar, C c) {
        this.a = executor;
        this.b = bVar;
        this.c = c;
    }

    @Override // I1.y
    public final void a(i iVar) {
        this.a.execute(new o(this, iVar));
    }

    @Override // I1.d
    public final void b() {
        this.c.p();
    }

    @Override // I1.g
    public final void c(Object obj) {
        this.c.o(obj);
    }

    @Override // I1.f
    public final void d(Exception exc) {
        this.c.n(exc);
    }
}
