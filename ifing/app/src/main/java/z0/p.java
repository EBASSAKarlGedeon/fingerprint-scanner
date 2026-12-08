package z0;

import android.content.Context;
import androidx.work.impl.WorkDatabase;
import java.util.UUID;
import q0.s;

/* JADX INFO: loaded from: C:\Users\Gedeon\Documents\Coding\fingerprint-scanner\local-only\classes.dex */
public class p implements q0.f {
    private static final String d = q0.j.f("WMFgUpdater");
    private final A0.a a;
    final x0.a b;
    final y0.q c;

    class a implements Runnable {
        final /* synthetic */ androidx.work.impl.utils.futures.c e;
        final /* synthetic */ UUID f;
        final /* synthetic */ q0.e g;
        final /* synthetic */ Context h;

        a(androidx.work.impl.utils.futures.c cVar, UUID uuid, q0.e eVar, Context context) {
            this.e = cVar;
            this.f = uuid;
            this.g = eVar;
            this.h = context;
        }

        @Override // java.lang.Runnable
        public void run() {
            try {
                if (!this.e.isCancelled()) {
                    String string = this.f.toString();
                    s sVarJ = p.this.c.j(string);
                    if (sVarJ == null || sVarJ.c()) {
                        throw new IllegalStateException("Calls to setForegroundAsync() must complete before a ListenableWorker signals completion of work by returning an instance of Result.");
                    }
                    p.this.b.c(string, this.g);
                    this.h.startService(androidx.work.impl.foreground.a.b(this.h, string, this.g));
                }
                this.e.q(null);
            } catch (Throwable th) {
                this.e.r(th);
            }
        }
    }

    public p(WorkDatabase workDatabase, x0.a aVar, A0.a aVar2) {
        this.b = aVar;
        this.a = aVar2;
        this.c = workDatabase.B();
    }

    @Override // q0.f
    public Z1.a a(Context context, UUID uuid, q0.e eVar) {
        androidx.work.impl.utils.futures.c cVarU = androidx.work.impl.utils.futures.c.u();
        this.a.b(new a(cVarU, uuid, eVar, context));
        return cVarU;
    }
}
