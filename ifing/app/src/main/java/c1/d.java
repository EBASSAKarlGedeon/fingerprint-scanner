package c1;

import android.content.Context;
import java.util.Objects;

/* JADX INFO: loaded from: C:\Users\Gedeon\Documents\Coding\fingerprint-scanner\local-only\classes.dex */
final class d extends Thread {
    final /* synthetic */ Context e;
    final /* synthetic */ String f;

    d(g gVar, Context context, String str) {
        this.e = context;
        this.f = str;
        Objects.requireNonNull(gVar);
    }

    @Override // java.lang.Thread, java.lang.Runnable
    public final void run() {
        new v(this.e, null).c(this.f, null);
    }
}
