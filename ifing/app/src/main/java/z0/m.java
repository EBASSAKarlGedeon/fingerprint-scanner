package z0;

import androidx.work.impl.WorkDatabase;
import q0.s;

/* JADX INFO: loaded from: C:\Users\Gedeon\Documents\Coding\fingerprint-scanner\local-only\classes.dex */
public class m implements Runnable {
    private static final String h = q0.j.f("StopWorkRunnable");
    private final r0.j e;
    private final String f;
    private final boolean g;

    public m(r0.j jVar, String str, boolean z) {
        this.e = jVar;
        this.f = str;
        this.g = z;
    }

    @Override // java.lang.Runnable
    public void run() {
        boolean zO;
        WorkDatabase workDatabaseO = this.e.o();
        r0.d dVarM = this.e.m();
        y0.q qVarB = workDatabaseO.B();
        workDatabaseO.c();
        try {
            boolean zH = dVarM.h(this.f);
            if (this.g) {
                zO = this.e.m().n(this.f);
            } else {
                if (!zH && qVarB.j(this.f) == s.f) {
                    qVarB.i(s.e, this.f);
                }
                zO = this.e.m().o(this.f);
            }
            q0.j.c().a(h, String.format("StopWorkRunnable for %s; Processor.stopWork = %s", this.f, Boolean.valueOf(zO)), new Throwable[0]);
            workDatabaseO.r();
        } finally {
            workDatabaseO.g();
        }
    }
}
