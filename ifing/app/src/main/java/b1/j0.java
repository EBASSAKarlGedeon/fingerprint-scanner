package b1;

import android.content.BroadcastReceiver;
import android.content.Context;
import android.content.Intent;
import java.util.Objects;

/* JADX INFO: loaded from: C:\Users\Gedeon\Documents\Coding\fingerprint-scanner\local-only\classes.dex */
final class j0 extends BroadcastReceiver {
    final /* synthetic */ k0 a;

    j0(k0 k0Var) {
        Objects.requireNonNull(k0Var);
        this.a = k0Var;
    }

    @Override // android.content.BroadcastReceiver
    public final void onReceive(Context context, Intent intent) {
        this.a.d(context, intent);
    }
}
