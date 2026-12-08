package u1;

import android.os.IBinder;
import android.os.Parcel;

/* JADX INFO: loaded from: C:\Users\Gedeon\Documents\Coding\fingerprint-scanner\local-only\classes.dex */
final class K implements k {
    private final IBinder d;

    K(IBinder iBinder) {
        this.d = iBinder;
    }

    @Override // u1.k
    public final void Z3(j jVar, f fVar) throws android.os.RemoteException {
        Parcel parcelObtain = Parcel.obtain();
        Parcel parcelObtain2 = Parcel.obtain();
        try {
            parcelObtain.writeInterfaceToken("com.google.android.gms.common.internal.IGmsServiceBroker");
            parcelObtain.writeStrongBinder(jVar != null ? jVar.asBinder() : null);
            if (fVar != null) {
                parcelObtain.writeInt(1);
                Z.a(fVar, parcelObtain, 0);
            } else {
                parcelObtain.writeInt(0);
            }
            this.d.transact(46, parcelObtain, parcelObtain2, 0);
            parcelObtain2.readException();
        } finally {
            parcelObtain2.recycle();
            parcelObtain.recycle();
        }
    }

    @Override // android.os.IInterface
    public final IBinder asBinder() {
        return this.d;
    }
}
