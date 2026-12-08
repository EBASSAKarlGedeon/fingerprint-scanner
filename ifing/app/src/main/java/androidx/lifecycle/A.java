package androidx.lifecycle;

import android.os.Handler;

/* JADX INFO: loaded from: C:\Users\Gedeon\Documents\Coding\fingerprint-scanner\local-only\classes.dex */
public class A {
    private final m a;
    private final Handler b;
    private a c;

    public static final class a implements Runnable {
        private final m e;
        private final g.a f;
        private boolean g;

        public a(m mVar, g.a aVar) {
            x2.i.e(mVar, "registry");
            x2.i.e(aVar, "event");
            this.e = mVar;
            this.f = aVar;
        }

        @Override // java.lang.Runnable
        public void run() {
            if (this.g) {
                return;
            }
            this.e.h(this.f);
            this.g = true;
        }
    }

    public A(l lVar) {
        x2.i.e(lVar, "provider");
        this.a = new m(lVar);
        this.b = new Handler();
    }

    private final void f(g.a aVar) {
        a aVar2 = this.c;
        if (aVar2 != null) {
            aVar2.run();
        }
        a aVar3 = new a(this.a, aVar);
        this.c = aVar3;
        Handler handler = this.b;
        x2.i.b(aVar3);
        handler.postAtFrontOfQueue(aVar3);
    }

    public g a() {
        return this.a;
    }

    public void b() {
        f(g.a.ON_START);
    }

    public void c() {
        f(g.a.ON_CREATE);
    }

    public void d() {
        f(g.a.ON_STOP);
        f(g.a.ON_DESTROY);
    }

    public void e() {
        f(g.a.ON_START);
    }
}
