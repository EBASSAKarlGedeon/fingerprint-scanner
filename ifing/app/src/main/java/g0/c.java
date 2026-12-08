package g0;

import android.os.Bundle;
import androidx.lifecycle.g;
import androidx.savedstate.Recreator;
import x2.i;

/* JADX INFO: loaded from: C:\Users\Gedeon\Documents\Coding\fingerprint-scanner\local-only\classes.dex */
public final class c {
    public static final a d = new a(null);
    private final d a;
    private final androidx.savedstate.a b;
    private boolean c;

    public static final class a {
        public /* synthetic */ a(x2.e eVar) {
            this();
        }

        public final c a(d dVar) {
            i.e(dVar, "owner");
            return new c(dVar, null);
        }

        private a() {
        }
    }

    public /* synthetic */ c(d dVar, x2.e eVar) {
        this(dVar);
    }

    public static final c a(d dVar) {
        return d.a(dVar);
    }

    public final androidx.savedstate.a b() {
        return this.b;
    }

    public final void c() {
        g gVarT = this.a.t();
        if (gVarT.b() != g.b.f) {
            throw new IllegalStateException("Restarter must be created only during owner's initialization stage");
        }
        gVarT.a(new Recreator(this.a));
        this.b.e(gVarT);
        this.c = true;
    }

    public final void d(Bundle bundle) {
        if (!this.c) {
            c();
        }
        g gVarT = this.a.t();
        if (!gVarT.b().d(g.b.h)) {
            this.b.f(bundle);
            return;
        }
        throw new IllegalStateException(("performRestore cannot be called when owner is " + gVarT.b()).toString());
    }

    public final void e(Bundle bundle) {
        i.e(bundle, "outBundle");
        this.b.g(bundle);
    }

    private c(d dVar) {
        this.a = dVar;
        this.b = new androidx.savedstate.a();
    }
}
