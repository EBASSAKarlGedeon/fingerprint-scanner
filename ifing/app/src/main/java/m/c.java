package m;

import java.util.concurrent.Executor;

/* JADX INFO: loaded from: C:\Users\Gedeon\Documents\Coding\fingerprint-scanner\local-only\classes.dex */
public class c extends e {
    private static volatile c c;
    private static final Executor d = new Executor() { // from class: m.a
        @Override // java.util.concurrent.Executor
        public final void execute(Runnable runnable) {
            c.g().c(runnable);
        }
    };
    private static final Executor e = new Executor() { // from class: m.b
        @Override // java.util.concurrent.Executor
        public final void execute(Runnable runnable) {
            c.g().a(runnable);
        }
    };
    private e a;
    private final e b;

    private c() {
        d dVar = new d();
        this.b = dVar;
        this.a = dVar;
    }

    public static Executor f() {
        return e;
    }

    public static c g() {
        if (c != null) {
            return c;
        }
        synchronized (c.class) {
            try {
                if (c == null) {
                    c = new c();
                }
            } catch (Throwable th) {
                throw th;
            }
        }
        return c;
    }

    @Override // m.e
    public void a(Runnable runnable) {
        this.a.a(runnable);
    }

    @Override // m.e
    public boolean b() {
        return this.a.b();
    }

    @Override // m.e
    public void c(Runnable runnable) {
        this.a.c(runnable);
    }
}
