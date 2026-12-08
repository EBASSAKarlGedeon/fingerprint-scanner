package u1;

import android.os.Bundle;
import android.os.IBinder;
import android.util.Log;

/* JADX INFO: loaded from: C:\Users\Gedeon\Documents\Coding\fingerprint-scanner\local-only\classes.dex */
public final class S extends j0 {
    private c d;
    private final int e;

    public S(c cVar, int i) {
        this.d = cVar;
        this.e = i;
    }

    @Override // u1.j
    public final void G1(int i, IBinder iBinder, W w) {
        c cVar = this.d;
        n.j(cVar, "onPostInitCompleteWithConnectionInfo can be called only once per call togetRemoteService");
        n.i(w);
        cVar.V(w);
        K5(i, iBinder, w.e);
    }

    @Override // u1.j
    public final void K5(int i, IBinder iBinder, Bundle bundle) {
        n.j(this.d, "onPostInitComplete can be called only once per call to getRemoteService");
        this.d.N(i, iBinder, bundle, this.e);
        this.d = null;
    }

    @Override // u1.j
    public final void O3(int i, Bundle bundle) {
        Log.wtf("GmsClient", "received deprecated onAccountValidationComplete callback, ignoring", new Exception());
    }
}
