package c1;

import android.os.Parcel;
import android.os.Parcelable;

/* JADX INFO: loaded from: C:\Users\Gedeon\Documents\Coding\fingerprint-scanner\local-only\classes.dex */
public final class z implements Parcelable.Creator {
    @Override // android.os.Parcelable.Creator
    public final /* bridge */ /* synthetic */ Object createFromParcel(Parcel parcel) {
        int iV = v1.b.v(parcel);
        int iQ = 0;
        int iQ2 = 0;
        boolean zM = false;
        boolean zM2 = false;
        String strF = null;
        while (parcel.dataPosition() < iV) {
            int iO = v1.b.o(parcel);
            int iL = v1.b.l(iO);
            if (iL == 2) {
                strF = v1.b.f(parcel, iO);
            } else if (iL == 3) {
                iQ = v1.b.q(parcel, iO);
            } else if (iL == 4) {
                iQ2 = v1.b.q(parcel, iO);
            } else if (iL == 5) {
                zM = v1.b.m(parcel, iO);
            } else if (iL != 6) {
                v1.b.u(parcel, iO);
            } else {
                zM2 = v1.b.m(parcel, iO);
            }
        }
        v1.b.k(parcel, iV);
        return new a(strF, iQ, iQ2, zM, zM2);
    }

    @Override // android.os.Parcelable.Creator
    public final /* synthetic */ Object[] newArray(int i) {
        return new a[i];
    }
}
