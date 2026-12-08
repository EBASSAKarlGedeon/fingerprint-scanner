package H1;

import android.os.Parcel;
import android.os.Parcelable;
import u1.F;

/* JADX INFO: loaded from: C:\Users\Gedeon\Documents\Coding\fingerprint-scanner\local-only\classes.dex */
public final class k implements Parcelable.Creator {
    @Override // android.os.Parcelable.Creator
    public final /* bridge */ /* synthetic */ Object createFromParcel(Parcel parcel) {
        int iV = v1.b.v(parcel);
        F f = null;
        int iQ = 0;
        while (parcel.dataPosition() < iV) {
            int iO = v1.b.o(parcel);
            int iL = v1.b.l(iO);
            if (iL == 1) {
                iQ = v1.b.q(parcel, iO);
            } else if (iL != 2) {
                v1.b.u(parcel, iO);
            } else {
                f = (F) v1.b.e(parcel, iO, F.CREATOR);
            }
        }
        v1.b.k(parcel, iV);
        return new j(iQ, f);
    }

    @Override // android.os.Parcelable.Creator
    public final /* synthetic */ Object[] newArray(int i) {
        return new j[i];
    }
}
