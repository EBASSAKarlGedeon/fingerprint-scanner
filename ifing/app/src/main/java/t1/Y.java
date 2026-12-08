package t1;

import android.app.Dialog;
import android.app.PendingIntent;
import com.google.android.gms.common.api.GoogleApiActivity;

/* JADX INFO: loaded from: C:\Users\Gedeon\Documents\Coding\fingerprint-scanner\local-only\classes.dex */
final class Y implements Runnable {
    private final W e;
    final /* synthetic */ a0 f;

    Y(a0 a0Var, W w) {
        this.f = a0Var;
        this.e = w;
    }

    @Override // java.lang.Runnable
    public final void run() {
        if (this.f.e) {
            r1.b bVarB = this.e.b();
            if (bVarB.g()) {
                a0 a0Var = this.f;
                a0Var.d.startActivityForResult(GoogleApiActivity.a(a0Var.b(), (PendingIntent) u1.n.i(bVarB.f()), this.e.a(), false), 1);
                return;
            }
            a0 a0Var2 = this.f;
            if (a0Var2.h.b(a0Var2.b(), bVarB.b(), null) != null) {
                a0 a0Var3 = this.f;
                a0Var3.h.v(a0Var3.b(), a0Var3.d, bVarB.b(), 2, this.f);
                return;
            }
            if (bVarB.b() != 18) {
                a0.q(this.f, bVarB, this.e.a());
                return;
            }
            a0 a0Var4 = this.f;
            Dialog dialogQ = a0Var4.h.q(a0Var4.b(), a0Var4);
            a0 a0Var5 = this.f;
            a0Var5.h.r(a0Var5.b().getApplicationContext(), new X(this, dialogQ));
        }
    }
}
