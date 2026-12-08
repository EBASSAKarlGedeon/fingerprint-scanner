package u1;

import android.os.Parcel;
import android.os.Parcelable;

/* JADX INFO: loaded from: C:\Users\Gedeon\Documents\Coding\fingerprint-scanner\local-only\classes.dex */
public final class E implements Parcelable.Creator {
    @Override // android.os.Parcelable.Creator
    public final /* bridge */ /* synthetic */ Object createFromParcel(Parcel parcel) {
        int iV = v1.b.v(parcel);
        int iQ = -1;
        int iQ2 = 0;
        int iQ3 = 0;
        int iQ4 = 0;
        int iQ5 = 0;
        String strF = null;
        String strF2 = null;
        long jS = 0;
        long jS2 = 0;
        while (parcel.dataPosition() < iV) {
            int iO = v1.b.o(parcel);
            switch (v1.b.l(iO)) {
                case 1:
                    iQ2 = v1.b.q(parcel, iO);
                    break;
                case 2:
                    iQ3 = v1.b.q(parcel, iO);
                    break;
                case 3:
                    iQ4 = v1.b.q(parcel, iO);
                    break;
                case 4:
                    jS = v1.b.s(parcel, iO);
                    break;
                case 5:
                    jS2 = v1.b.s(parcel, iO);
                    break;
                case 6:
                    strF = v1.b.f(parcel, iO);
                    break;
                case 7:
                    strF2 = v1.b.f(parcel, iO);
                    break;
                case 8:
                    iQ5 = v1.b.q(parcel, iO);
                    break;
                case 9:
                    iQ = v1.b.q(parcel, iO);
                    break;
                default:
                    v1.b.u(parcel, iO);
                    break;
            }
        }
        v1.b.k(parcel, iV);
        return new l(iQ2, iQ3, iQ4, jS, jS2, strF, strF2, iQ5, iQ);
    }

    @Override // android.os.Parcelable.Creator
    public final /* synthetic */ Object[] newArray(int i) {
        return new l[i];
    }
}
