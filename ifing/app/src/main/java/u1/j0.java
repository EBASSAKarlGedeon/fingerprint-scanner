package u1;

import android.os.Bundle;
import android.os.IBinder;
import android.os.Parcel;

/* JADX INFO: loaded from: C:\Users\Gedeon\Documents\Coding\fingerprint-scanner\local-only\classes.dex */
public abstract class j0 extends E1.n implements j {
    public j0() {
        super("com.google.android.gms.common.internal.IGmsCallbacks");
    }

    @Override // E1.n
    protected final boolean a(int i, Parcel parcel, Parcel parcel2, int i2) {
        if (i == 1) {
            int i3 = parcel.readInt();
            IBinder strongBinder = parcel.readStrongBinder();
            Bundle bundle = (Bundle) E1.o.a(parcel, Bundle.CREATOR);
            E1.o.c(parcel);
            K5(i3, strongBinder, bundle);
        } else if (i == 2) {
            int i4 = parcel.readInt();
            Bundle bundle2 = (Bundle) E1.o.a(parcel, Bundle.CREATOR);
            E1.o.c(parcel);
            O3(i4, bundle2);
        } else {
            if (i != 3) {
                return false;
            }
            int i5 = parcel.readInt();
            IBinder strongBinder2 = parcel.readStrongBinder();
            W w = (W) E1.o.a(parcel, W.CREATOR);
            E1.o.c(parcel);
            G1(i5, strongBinder2, w);
        }
        parcel2.writeNoException();
        return true;
    }
}
