package androidx.activity;

import java.util.Iterator;
import java.util.concurrent.CopyOnWriteArrayList;

/* JADX INFO: loaded from: C:\Users\Gedeon\Documents\Coding\fingerprint-scanner\local-only\classes.dex */
public abstract class m {
    private boolean a;
    private final CopyOnWriteArrayList b = new CopyOnWriteArrayList();
    private w2.a c;

    public m(boolean z) {
        this.a = z;
    }

    public final void a(a aVar) {
        x2.i.e(aVar, "cancellable");
        this.b.add(aVar);
    }

    public abstract void b();

    public final boolean c() {
        return this.a;
    }

    public final void d() {
        Iterator it = this.b.iterator();
        while (it.hasNext()) {
            ((a) it.next()).cancel();
        }
    }

    public final void e(a aVar) {
        x2.i.e(aVar, "cancellable");
        this.b.remove(aVar);
    }

    public final void f(boolean z) {
        this.a = z;
        w2.a aVar = this.c;
        if (aVar != null) {
            aVar.a();
        }
    }

    public final void g(w2.a aVar) {
        this.c = aVar;
    }
}
