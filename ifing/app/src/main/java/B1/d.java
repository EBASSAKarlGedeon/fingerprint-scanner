package B1;

import android.os.IBinder;
import android.os.Parcel;

/* JADX INFO: loaded from: C:\Users\Gedeon\Documents\Coding\fingerprint-scanner\local-only\classes.dex */
public final class d extends a implements f {
    d(IBinder iBinder) {
        super(iBinder, "com.google.android.gms.ads.identifier.internal.IAdvertisingIdService");
    }

    @Override // B1.f
    public final String d() throws android.os.RemoteException {
        Parcel parcelZ = Z(1, a());
        String string = parcelZ.readString();
        parcelZ.recycle();
        return string;
    }

    @Override // B1.f
    public final boolean j() throws android.os.RemoteException {
        Parcel parcelZ = Z(6, a());
        boolean zB = c.b(parcelZ);
        parcelZ.recycle();
        return zB;
    }

    @Override // B1.f
    public final boolean x0(boolean z) throws android.os.RemoteException {
        Parcel parcelA = a();
        c.a(parcelA, true);
        Parcel parcelZ = Z(2, parcelA);
        boolean zB = c.b(parcelZ);
        parcelZ.recycle();
        return zB;
    }
}
