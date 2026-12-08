package u1;

import android.os.Bundle;
import android.os.IBinder;
import android.os.IInterface;
import android.os.RemoteException;
import android.util.Log;
import java.util.Objects;

/* JADX INFO: loaded from: C:\Users\Gedeon\Documents\Coding\fingerprint-scanner\local-only\classes.dex */
public final class U extends J {
    public final IBinder g;
    final /* synthetic */ c h;

    /* JADX WARN: 'super' call moved to the top of the method (can break code semantics) */
    public U(c cVar, int i, IBinder iBinder, Bundle bundle) {
        super(cVar, i, bundle);
        Objects.requireNonNull(cVar);
        this.h = cVar;
        this.g = iBinder;
    }

    @Override // u1.J
    protected final boolean e() {
        try {
            IBinder iBinder = this.g;
            n.i(iBinder);
            String interfaceDescriptor = iBinder.getInterfaceDescriptor();
            c cVar = this.h;
            if (!cVar.E().equals(interfaceDescriptor)) {
                String strE = cVar.E();
                StringBuilder sb = new StringBuilder(String.valueOf(strE).length() + 34 + String.valueOf(interfaceDescriptor).length());
                sb.append("service descriptor mismatch: ");
                sb.append(strE);
                sb.append(" vs. ");
                sb.append(interfaceDescriptor);
                Log.w("GmsClient", sb.toString());
                return false;
            }
            IInterface iInterfaceS = cVar.s(this.g);
            if (iInterfaceS == null || !(cVar.X(2, 4, iInterfaceS) || cVar.X(3, 4, iInterfaceS))) {
                return false;
            }
            cVar.g0(null);
            c.a aVarD0 = cVar.d0();
            Bundle bundleX = cVar.x();
            if (aVarD0 == null) {
                return true;
            }
            cVar.d0().f0(bundleX);
            return true;
        } catch (RemoteException unused) {
            Log.w("GmsClient", "service probably died");
            return false;
        }
    }

    @Override // u1.J
    protected final void f(r1.b bVar) {
        c cVar = this.h;
        if (cVar.e0() != null) {
            cVar.e0().Z(bVar);
        }
        cVar.L(bVar);
    }
}
