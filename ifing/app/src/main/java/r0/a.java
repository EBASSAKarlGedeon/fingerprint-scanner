package r0;

import android.os.Handler;
import android.os.Looper;
import q0.q;

/* JADX INFO: loaded from: C:\Users\Gedeon\Documents\Coding\fingerprint-scanner\local-only\classes.dex */
public class a implements q {
    private final Handler a = androidx.core.os.e.a(Looper.getMainLooper());

    @Override // q0.q
    public void a(long j, Runnable runnable) {
        this.a.postDelayed(runnable, j);
    }

    @Override // q0.q
    public void b(Runnable runnable) {
        this.a.removeCallbacks(runnable);
    }
}
