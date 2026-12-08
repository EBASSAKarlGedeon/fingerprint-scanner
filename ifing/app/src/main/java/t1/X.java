package t1;

import android.app.Dialog;

/* JADX INFO: loaded from: C:\Users\Gedeon\Documents\Coding\fingerprint-scanner\local-only\classes.dex */
final class X extends F {
    final /* synthetic */ Dialog a;
    final /* synthetic */ Y b;

    X(Y y, Dialog dialog) {
        this.b = y;
        this.a = dialog;
    }

    @Override // t1.F
    public final void a() {
        a0.r(this.b.f);
        if (this.a.isShowing()) {
            this.a.dismiss();
        }
    }
}
