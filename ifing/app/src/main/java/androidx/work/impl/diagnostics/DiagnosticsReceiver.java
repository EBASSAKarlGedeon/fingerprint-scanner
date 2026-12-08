package androidx.work.impl.diagnostics;

import android.content.BroadcastReceiver;
import android.content.Context;
import android.content.Intent;
import androidx.work.impl.workers.DiagnosticsWorker;
import q0.j;
import q0.l;
import q0.t;

/* JADX INFO: loaded from: C:\Users\Gedeon\Documents\Coding\fingerprint-scanner\local-only\classes.dex */
public class DiagnosticsReceiver extends BroadcastReceiver {
    private static final String a = j.f("DiagnosticsRcvr");

    @Override // android.content.BroadcastReceiver
    public void onReceive(Context context, Intent intent) {
        if (intent == null) {
            return;
        }
        j.c().a(a, "Requesting diagnostics", new Throwable[0]);
        try {
            t.d(context).c(l.d(DiagnosticsWorker.class));
        } catch (IllegalStateException e) {
            j.c().b(a, "WorkManager is not initialized", e);
        }
    }
}
