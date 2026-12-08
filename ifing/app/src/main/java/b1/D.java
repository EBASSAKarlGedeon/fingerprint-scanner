package b1;

import android.os.Parcel;
import android.os.Parcelable;

/* JADX INFO: loaded from: C:\Users\Gedeon\Documents\Coding\fingerprint-scanner\local-only\classes.dex */
public final class D implements Parcelable.Creator {
    @Override // android.os.Parcelable.Creator
    public final /* bridge */ /* synthetic */ Object createFromParcel(Parcel parcel) {
        int iV = v1.b.v(parcel);
        int iQ = 0;
        String strF = null;
        while (parcel.dataPosition() < iV) {
            int iO = v1.b.o(parcel);
            int iL = v1.b.l(iO);
            if (iL == 1) {
                strF = v1.b.f(parcel, iO);
            } else if (iL != 2) {
                v1.b.u(parcel, iO);
            } else {
                iQ = v1.b.q(parcel, iO);
            }
        }
        v1.b.k(parcel, iV);
        return new C(strF, iQ);
    }

    @Override // android.os.Parcelable.Creator
    public final /* synthetic */ Object[] newArray(int i) {
        return new C[i];
    }
}
