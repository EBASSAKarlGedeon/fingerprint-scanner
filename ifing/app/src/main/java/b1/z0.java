package b1;

import android.content.BroadcastReceiver;
import android.content.Context;
import android.content.Intent;
import java.util.Objects;

/* JADX INFO: loaded from: C:\Users\Gedeon\Documents\Coding\fingerprint-scanner\local-only\classes.dex */
final class z0 extends BroadcastReceiver {
    /* synthetic */ z0(H0 h0, byte[] bArr) {
        Objects.requireNonNull(h0);
    }

    @Override // android.content.BroadcastReceiver
    public final void onReceive(Context context, Intent intent) {
        c1.m.g();
        n0.a(context);
    }
}
