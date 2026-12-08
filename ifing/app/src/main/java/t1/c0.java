package t1;

import android.os.Bundle;
import java.util.Objects;

/* JADX INFO: loaded from: C:\Users\Gedeon\Documents\Coding\fingerprint-scanner\local-only\classes.dex */
final class c0 implements Runnable {
    final /* synthetic */ g e;
    final /* synthetic */ String f;
    final /* synthetic */ d0 g;

    c0(d0 d0Var, g gVar, String str) {
        this.e = gVar;
        this.f = str;
        Objects.requireNonNull(d0Var);
        this.g = d0Var;
    }

    @Override // java.lang.Runnable
    public final void run() {
        Bundle bundle;
        d0 d0Var = this.g;
        if (d0Var.k() > 0) {
            g gVar = this.e;
            if (d0Var.l() != null) {
                bundle = d0Var.l().getBundle(this.f);
            } else {
                bundle = null;
            }
            gVar.f(bundle);
        }
        if (d0Var.k() >= 2) {
            this.e.j();
        }
        if (d0Var.k() >= 3) {
            this.e.h();
        }
        if (d0Var.k() >= 4) {
            this.e.k();
        }
        if (d0Var.k() >= 5) {
            this.e.g();
        }
    }
}
