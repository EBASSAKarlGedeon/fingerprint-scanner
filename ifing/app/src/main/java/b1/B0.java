package b1;

import android.content.BroadcastReceiver;
import android.content.Context;
import android.content.Intent;
import java.util.Objects;

/* JADX INFO: loaded from: C:\Users\Gedeon\Documents\Coding\fingerprint-scanner\local-only\classes.dex */
final class B0 extends BroadcastReceiver {
    final /* synthetic */ H0 a;

    /* synthetic */ B0(H0 h0, byte[] bArr) {
        Objects.requireNonNull(h0);
        this.a = h0;
    }

    @Override // android.content.BroadcastReceiver
    public final void onReceive(Context context, Intent intent) {
        if (Objects.equals(intent.getAction(), "android.intent.action.USER_PRESENT")) {
            this.a.X(true);
        } else if ("android.intent.action.SCREEN_OFF".equals(intent.getAction())) {
            this.a.X(false);
        }
    }
}
