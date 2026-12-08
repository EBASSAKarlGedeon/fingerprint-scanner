package Z0;

import android.os.Parcel;
import android.os.Parcelable;

/* JADX INFO: loaded from: C:\Users\Gedeon\Documents\Coding\fingerprint-scanner\local-only\classes.dex */
public final class b implements Parcelable.Creator {
    @Override // android.os.Parcelable.Creator
    public final /* bridge */ /* synthetic */ Object createFromParcel(Parcel parcel) {
        int iV = v1.b.v(parcel);
        String strF = null;
        String strF2 = null;
        String strF3 = null;
        while (parcel.dataPosition() < iV) {
            int iO = v1.b.o(parcel);
            int iL = v1.b.l(iO);
            if (iL == 1) {
                strF = v1.b.f(parcel, iO);
            } else if (iL == 2) {
                strF2 = v1.b.f(parcel, iO);
            } else if (iL != 3) {
                v1.b.u(parcel, iO);
            } else {
                strF3 = v1.b.f(parcel, iO);
            }
        }
        v1.b.k(parcel, iV);
        return new a(strF, strF2, strF3);
    }

    @Override // android.os.Parcelable.Creator
    public final /* synthetic */ Object[] newArray(int i) {
        return new a[i];
    }
}
