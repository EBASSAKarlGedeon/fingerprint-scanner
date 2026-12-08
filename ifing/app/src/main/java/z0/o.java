package z0;

import android.content.Context;
import androidx.work.ListenableWorker;

/* JADX INFO: loaded from: C:\Users\Gedeon\Documents\Coding\fingerprint-scanner\local-only\classes.dex */
public class o implements Runnable {
    static final String k = q0.j.f("WorkForegroundRunnable");
    final androidx.work.impl.utils.futures.c e = androidx.work.impl.utils.futures.c.u();
    final Context f;
    final y0.p g;
    final ListenableWorker h;
    final q0.f i;
    final A0.a j;

    class a implements Runnable {
        final /* synthetic */ androidx.work.impl.utils.futures.c e;

        a(androidx.work.impl.utils.futures.c cVar) {
            this.e = cVar;
        }

        @Override // java.lang.Runnable
        public void run() {
            this.e.s(o.this.h.getForegroundInfoAsync());
        }
    }

    class b implements Runnable {
        final /* synthetic */ androidx.work.impl.utils.futures.c e;

        b(androidx.work.impl.utils.futures.c cVar) {
            this.e = cVar;
        }

        @Override // java.lang.Runnable
        public void run() {
            try {
                q0.e eVar = (q0.e) this.e.get();
                if (eVar == null) {
                    throw new IllegalStateException(String.format("Worker was marked important (%s) but did not provide ForegroundInfo", o.this.g.c));
                }
                q0.j.c().a(o.k, String.format("Updating notification for %s", o.this.g.c), new Throwable[0]);
                o.this.h.setRunInForeground(true);
                o oVar = o.this;
                oVar.e.s(oVar.i.a(oVar.f, oVar.h.getId(), eVar));
            } catch (Throwable th) {
                o.this.e.r(th);
            }
        }
    }

    public o(Context context, y0.p pVar, ListenableWorker listenableWorker, q0.f fVar, A0.a aVar) {
        this.f = context;
        this.g = pVar;
        this.h = listenableWorker;
        this.i = fVar;
        this.j = aVar;
    }

    public Z1.a a() {
        return this.e;
    }

    @Override // java.lang.Runnable
    public void run() {
        if (!this.g.q || androidx.core.os.a.b()) {
            this.e.q(null);
            return;
        }
        androidx.work.impl.utils.futures.c cVarU = androidx.work.impl.utils.futures.c.u();
        this.j.a().execute(new a(cVarU));
        cVarU.f(new b(cVarU), this.j.a());
    }
}
