package z0;

import android.content.Context;
import androidx.work.impl.WorkDatabase;
import java.util.UUID;
import q0.s;

/* JADX INFO: loaded from: C:\Users\Gedeon\Documents\Coding\fingerprint-scanner\local-only\classes.dex */
public class q implements q0.o {
    static final String c = q0.j.f("WorkProgressUpdater");
    final WorkDatabase a;
    final A0.a b;

    class a implements Runnable {
        final /* synthetic */ UUID e;
        final /* synthetic */ androidx.work.b f;
        final /* synthetic */ androidx.work.impl.utils.futures.c g;

        a(UUID uuid, androidx.work.b bVar, androidx.work.impl.utils.futures.c cVar) {
            this.e = uuid;
            this.f = bVar;
            this.g = cVar;
        }

        @Override // java.lang.Runnable
        public void run() {
            String string = this.e.toString();
            q0.j jVarC = q0.j.c();
            String str = q.c;
            jVarC.a(str, String.format("Updating progress for %s (%s)", this.e, this.f), new Throwable[0]);
            q.this.a.c();
            try {
                y0.p pVarL = q.this.a.B().l(string);
                if (pVarL == null) {
                    throw new IllegalStateException("Calls to setProgressAsync() must complete before a ListenableWorker signals completion of work by returning an instance of Result.");
                }
                if (pVarL.b == s.f) {
                    q.this.a.A().c(new y0.m(string, this.f));
                } else {
                    q0.j.c().h(str, String.format("Ignoring setProgressAsync(...). WorkSpec (%s) is not in a RUNNING state.", string), new Throwable[0]);
                }
                this.g.q(null);
                q.this.a.r();
                q.this.a.g();
            } catch (Throwable th) {
                try {
                    q0.j.c().b(q.c, "Error updating Worker progress", th);
                    this.g.r(th);
                } finally {
                    q.this.a.g();
                }
            }
        }
    }

    public q(WorkDatabase workDatabase, A0.a aVar) {
        this.a = workDatabase;
        this.b = aVar;
    }

    @Override // q0.o
    public Z1.a a(Context context, UUID uuid, androidx.work.b bVar) {
        androidx.work.impl.utils.futures.c cVarU = androidx.work.impl.utils.futures.c.u();
        this.b.b(new a(uuid, bVar, cVarU));
        return cVarU;
    }
}
