package r1;

import android.os.Parcel;
import android.os.Parcelable;

/* JADX INFO: loaded from: C:\Users\Gedeon\Documents\Coding\fingerprint-scanner\local-only\classes.dex */
public final class t implements Parcelable.Creator {
    @Override // android.os.Parcelable.Creator
    public final /* bridge */ /* synthetic */ Object createFromParcel(Parcel parcel) {
        int iV = v1.b.v(parcel);
        int iQ = 0;
        boolean zM = false;
        long jS = -1;
        String strF = null;
        while (parcel.dataPosition() < iV) {
            int iO = v1.b.o(parcel);
            int iL = v1.b.l(iO);
            if (iL == 1) {
                strF = v1.b.f(parcel, iO);
            } else if (iL == 2) {
                iQ = v1.b.q(parcel, iO);
            } else if (iL == 3) {
                jS = v1.b.s(parcel, iO);
            } else if (iL != 4) {
                v1.b.u(parcel, iO);
            } else {
                zM = v1.b.m(parcel, iO);
            }
        }
        v1.b.k(parcel, iV);
        return new d(strF, iQ, jS, zM);
    }

    @Override // android.os.Parcelable.Creator
    public final /* synthetic */ Object[] newArray(int i) {
        return new d[i];
    }
}
