package D1;

import android.os.IBinder;
import android.os.IInterface;
import android.os.Parcel;

/* JADX INFO: loaded from: C:\Users\Gedeon\Documents\Coding\fingerprint-scanner\local-only\classes.dex */
public abstract class a implements IInterface {
    private final IBinder d;
    private final String e;

    protected a(IBinder iBinder, String str) {
        this.d = iBinder;
        this.e = str;
    }

    protected final void Z(int i, Parcel parcel) throws android.os.RemoteException {
        Parcel parcelObtain = Parcel.obtain();
        try {
            this.d.transact(i, parcel, parcelObtain, 0);
            parcelObtain.readException();
        } finally {
            parcel.recycle();
            parcelObtain.recycle();
        }
    }

    protected final Parcel a() {
        Parcel parcelObtain = Parcel.obtain();
        parcelObtain.writeInterfaceToken(this.e);
        return parcelObtain;
    }

    @Override // android.os.IInterface
    public final IBinder asBinder() {
        return this.d;
    }

    protected final void f0(int i, Parcel parcel) throws android.os.RemoteException {
        try {
            this.d.transact(1, parcel, null, 1);
        } finally {
            parcel.recycle();
        }
    }
}
