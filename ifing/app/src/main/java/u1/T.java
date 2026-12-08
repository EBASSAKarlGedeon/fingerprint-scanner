package u1;

import android.content.ComponentName;
import android.content.ServiceConnection;
import android.os.Handler;
import android.os.IBinder;
import android.os.IInterface;
import java.util.Objects;

/* JADX INFO: loaded from: C:\Users\Gedeon\Documents\Coding\fingerprint-scanner\local-only\classes.dex */
public final class T implements ServiceConnection {
    private final int a;
    final /* synthetic */ c b;

    public T(c cVar, int i) {
        Objects.requireNonNull(cVar);
        this.b = cVar;
        this.a = i;
    }

    @Override // android.content.ServiceConnection
    public final void onServiceConnected(ComponentName componentName, IBinder iBinder) {
        c cVar = this.b;
        if (iBinder == null) {
            cVar.Y(16);
            return;
        }
        synchronized (cVar.a0()) {
            try {
                IInterface iInterfaceQueryLocalInterface = iBinder.queryLocalInterface("com.google.android.gms.common.internal.IGmsServiceBroker");
                cVar.b0((iInterfaceQueryLocalInterface == null || !(iInterfaceQueryLocalInterface instanceof k)) ? new K(iBinder) : (k) iInterfaceQueryLocalInterface);
            } catch (Throwable th) {
                throw th;
            }
        }
        this.b.U(0, null, this.a);
    }

    @Override // android.content.ServiceConnection
    public final void onServiceDisconnected(ComponentName componentName) {
        c cVar = this.b;
        synchronized (cVar.a0()) {
            cVar.b0(null);
        }
        c cVar2 = this.b;
        int i = this.a;
        Handler handler = cVar2.l;
        handler.sendMessage(handler.obtainMessage(6, i, 1));
    }
}
