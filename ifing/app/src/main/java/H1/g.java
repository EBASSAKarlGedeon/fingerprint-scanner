package H1;

import android.os.IBinder;
import android.os.IInterface;
import android.os.Parcel;

/* JADX INFO: loaded from: C:\Users\Gedeon\Documents\Coding\fingerprint-scanner\local-only\classes.dex */
public final class g extends D1.a implements IInterface {
    g(IBinder iBinder) {
        super(iBinder, "com.google.android.gms.signin.internal.ISignInService");
    }

    public final void Y0(j jVar, f fVar) throws android.os.RemoteException {
        Parcel parcelA = a();
        D1.c.c(parcelA, jVar);
        D1.c.d(parcelA, fVar);
        Z(12, parcelA);
    }
}
