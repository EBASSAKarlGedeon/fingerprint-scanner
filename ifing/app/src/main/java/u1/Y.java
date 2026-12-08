package u1;

import android.os.Parcel;
import android.os.Parcelable;

/* JADX INFO: loaded from: C:\Users\Gedeon\Documents\Coding\fingerprint-scanner\local-only\classes.dex */
public final class Y implements Parcelable.Creator {
    @Override // android.os.Parcelable.Creator
    public final /* bridge */ /* synthetic */ Object createFromParcel(Parcel parcel) {
        int iV = v1.b.v(parcel);
        p pVar = null;
        int[] iArrC = null;
        int[] iArrC2 = null;
        boolean zM = false;
        boolean zM2 = false;
        int iQ = 0;
        while (parcel.dataPosition() < iV) {
            int iO = v1.b.o(parcel);
            switch (v1.b.l(iO)) {
                case 1:
                    pVar = (p) v1.b.e(parcel, iO, p.CREATOR);
                    break;
                case 2:
                    zM = v1.b.m(parcel, iO);
                    break;
                case 3:
                    zM2 = v1.b.m(parcel, iO);
                    break;
                case 4:
                    iArrC = v1.b.c(parcel, iO);
                    break;
                case 5:
                    iQ = v1.b.q(parcel, iO);
                    break;
                case 6:
                    iArrC2 = v1.b.c(parcel, iO);
                    break;
                default:
                    v1.b.u(parcel, iO);
                    break;
            }
        }
        v1.b.k(parcel, iV);
        return new e(pVar, zM, zM2, iArrC, iQ, iArrC2);
    }

    @Override // android.os.Parcelable.Creator
    public final /* synthetic */ Object[] newArray(int i) {
        return new e[i];
    }
}
