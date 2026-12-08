package E1;

import android.os.Handler;
import android.os.Looper;

/* JADX INFO: loaded from: C:\Users\Gedeon\Documents\Coding\fingerprint-scanner\local-only\classes.dex */
public class p extends Handler {
    private final Looper a;

    public p(Looper looper) {
        super(looper);
        this.a = Looper.getMainLooper();
    }

    public p(Looper looper, Handler.Callback callback) {
        super(looper, callback);
        this.a = Looper.getMainLooper();
    }
}
