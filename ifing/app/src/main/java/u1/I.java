package u1;

import android.os.IBinder;
import android.os.Parcel;
import android.os.Parcelable;

/* JADX INFO: loaded from: C:\Users\Gedeon\Documents\Coding\fingerprint-scanner\local-only\classes.dex */
public final class I implements Parcelable.Creator {
    @Override // android.os.Parcelable.Creator
    public final /* bridge */ /* synthetic */ Object createFromParcel(Parcel parcel) {
        int iV = v1.b.v(parcel);
        int iQ = 0;
        boolean zM = false;
        boolean zM2 = false;
        IBinder iBinderP = null;
        r1.b bVar = null;
        while (parcel.dataPosition() < iV) {
            int iO = v1.b.o(parcel);
            int iL = v1.b.l(iO);
            if (iL == 1) {
                iQ = v1.b.q(parcel, iO);
            } else if (iL == 2) {
                iBinderP = v1.b.p(parcel, iO);
            } else if (iL == 3) {
                bVar = (r1.b) v1.b.e(parcel, iO, r1.b.CREATOR);
            } else if (iL == 4) {
                zM = v1.b.m(parcel, iO);
            } else if (iL != 5) {
                v1.b.u(parcel, iO);
            } else {
                zM2 = v1.b.m(parcel, iO);
            }
        }
        v1.b.k(parcel, iV);
        return new H(iQ, iBinderP, bVar, zM, zM2);
    }

    @Override // android.os.Parcelable.Creator
    public final /* synthetic */ Object[] newArray(int i) {
        return new H[i];
    }
}
