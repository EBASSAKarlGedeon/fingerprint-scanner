package F1;

import android.os.Handler;
import android.os.Looper;

/* JADX INFO: loaded from: C:\Users\Gedeon\Documents\Coding\fingerprint-scanner\local-only\classes.dex */
public final class a extends Handler {
    private final Looper a;

    public a(Looper looper) {
        super(looper);
        this.a = Looper.getMainLooper();
    }
}
