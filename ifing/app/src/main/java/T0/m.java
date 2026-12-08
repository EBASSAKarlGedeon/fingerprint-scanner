package T0;

import android.os.IBinder;
import android.os.Parcel;
import android.os.Parcelable;

/* JADX INFO: loaded from: C:\Users\Gedeon\Documents\Coding\fingerprint-scanner\local-only\classes.dex */
public final class m implements Parcelable.Creator {
    @Override // android.os.Parcelable.Creator
    public final /* bridge */ /* synthetic */ Object createFromParcel(Parcel parcel) {
        int iV = v1.b.v(parcel);
        IBinder iBinderP = null;
        boolean zM = false;
        IBinder iBinderP2 = null;
        while (parcel.dataPosition() < iV) {
            int iO = v1.b.o(parcel);
            int iL = v1.b.l(iO);
            if (iL == 1) {
                zM = v1.b.m(parcel, iO);
            } else if (iL == 2) {
                iBinderP = v1.b.p(parcel, iO);
            } else if (iL != 3) {
                v1.b.u(parcel, iO);
            } else {
                iBinderP2 = v1.b.p(parcel, iO);
            }
        }
        v1.b.k(parcel, iV);
        return new f(zM, iBinderP, iBinderP2);
    }

    @Override // android.os.Parcelable.Creator
    public final /* synthetic */ Object[] newArray(int i) {
        return new f[i];
    }
}
