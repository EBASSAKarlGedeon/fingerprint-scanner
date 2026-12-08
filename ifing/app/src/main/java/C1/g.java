package C1;

import android.os.IBinder;
import android.os.IInterface;
import android.os.Parcel;

/* JADX INFO: loaded from: C:\Users\Gedeon\Documents\Coding\fingerprint-scanner\local-only\classes.dex */
public final class g extends a implements IInterface {
    g(IBinder iBinder) {
        super(iBinder, "com.google.android.gms.appset.internal.IAppSetService");
    }

    public final void f0(o1.d dVar, f fVar) throws android.os.RemoteException {
        Parcel parcelA = a();
        c.b(parcelA, dVar);
        c.c(parcelA, fVar);
        Z(1, parcelA);
    }
}
