package I1;

import java.util.concurrent.Callable;
import java.util.concurrent.Executor;

/* JADX INFO: loaded from: C:\Users\Gedeon\Documents\Coding\fingerprint-scanner\local-only\classes.dex */
public abstract class l {
    public static i a(Executor executor, Callable callable) {
        u1.n.j(executor, "Executor must not be null");
        u1.n.j(callable, "Callback must not be null");
        C c = new C();
        executor.execute(new D(c, callable));
        return c;
    }

    public static i b(Exception exc) {
        C c = new C();
        c.n(exc);
        return c;
    }

    public static i c(Object obj) {
        C c = new C();
        c.o(obj);
        return c;
    }
}
