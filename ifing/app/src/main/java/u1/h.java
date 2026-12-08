package u1;

import android.content.Context;
import android.content.ServiceConnection;
import android.os.HandlerThread;
import java.util.concurrent.Executor;

/* JADX INFO: loaded from: C:\Users\Gedeon\Documents\Coding\fingerprint-scanner\local-only\classes.dex */
public abstract class h {
    private static final Object a = new Object();
    private static int b = 9;
    private static d0 c = null;
    static HandlerThread d = null;
    private static Executor e = null;
    private static boolean f = false;

    public static h a(Context context) {
        synchronized (a) {
            try {
                if (c == null) {
                    c = new d0(context.getApplicationContext(), f ? b().getLooper() : context.getMainLooper(), e);
                }
            } catch (Throwable th) {
                throw th;
            }
        }
        return c;
    }

    public static HandlerThread b() {
        synchronized (a) {
            try {
                HandlerThread handlerThread = d;
                if (handlerThread != null) {
                    return handlerThread;
                }
                HandlerThread handlerThread2 = new HandlerThread("GoogleApiHandler", b);
                d = handlerThread2;
                handlerThread2.start();
                return d;
            } catch (Throwable th) {
                throw th;
            }
        }
    }

    protected abstract r1.b c(a0 a0Var, ServiceConnection serviceConnection, String str, Executor executor);

    public final void d(String str, String str2, int i, ServiceConnection serviceConnection, String str3, boolean z) {
        e(new a0(str, str2, 4225, z), serviceConnection, str3);
    }

    protected abstract void e(a0 a0Var, ServiceConnection serviceConnection, String str);
}
