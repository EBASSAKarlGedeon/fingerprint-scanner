package u1;

import android.app.PendingIntent;
import android.os.Bundle;
import java.util.Objects;

/* JADX INFO: loaded from: C:\Users\Gedeon\Documents\Coding\fingerprint-scanner\local-only\classes.dex */
abstract class J extends Q {
    public final int d;
    public final Bundle e;
    final /* synthetic */ c f;

    /* JADX WARN: 'super' call moved to the top of the method (can break code semantics) */
    protected J(c cVar, int i, Bundle bundle) {
        super(cVar, Boolean.TRUE);
        Objects.requireNonNull(cVar);
        this.f = cVar;
        this.d = i;
        this.e = bundle;
    }

    @Override // u1.Q
    protected final /* bridge */ /* synthetic */ void a(Object obj) {
        int i = this.d;
        if (i != 0) {
            this.f.W(1, null);
            Bundle bundle = this.e;
            f(new r1.b(i, bundle != null ? (PendingIntent) bundle.getParcelable("pendingIntent") : null));
        } else {
            if (e()) {
                return;
            }
            this.f.W(1, null);
            f(new r1.b(8, null));
        }
    }

    protected abstract boolean e();

    protected abstract void f(r1.b bVar);
}
