package H1;

import android.os.Parcel;
import android.os.Parcelable;
import u1.H;

/* JADX INFO: loaded from: C:\Users\Gedeon\Documents\Coding\fingerprint-scanner\local-only\classes.dex */
public final class m implements Parcelable.Creator {
    @Override // android.os.Parcelable.Creator
    public final /* bridge */ /* synthetic */ Object createFromParcel(Parcel parcel) {
        int iV = v1.b.v(parcel);
        r1.b bVar = null;
        int iQ = 0;
        H h = null;
        while (parcel.dataPosition() < iV) {
            int iO = v1.b.o(parcel);
            int iL = v1.b.l(iO);
            if (iL == 1) {
                iQ = v1.b.q(parcel, iO);
            } else if (iL == 2) {
                bVar = (r1.b) v1.b.e(parcel, iO, r1.b.CREATOR);
            } else if (iL != 3) {
                v1.b.u(parcel, iO);
            } else {
                h = (H) v1.b.e(parcel, iO, H.CREATOR);
            }
        }
        v1.b.k(parcel, iV);
        return new l(iQ, bVar, h);
    }

    @Override // android.os.Parcelable.Creator
    public final /* synthetic */ Object[] newArray(int i) {
        return new l[i];
    }
}
