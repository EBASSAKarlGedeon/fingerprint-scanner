package X0;

import android.os.Parcel;
import android.os.Parcelable;

/* JADX INFO: loaded from: C:\Users\Gedeon\Documents\Coding\fingerprint-scanner\local-only\classes.dex */
public final class m implements Parcelable.Creator {
    @Override // android.os.Parcelable.Creator
    public final /* bridge */ /* synthetic */ Object createFromParcel(Parcel parcel) {
        int iV = v1.b.v(parcel);
        boolean zM = false;
        boolean zM2 = false;
        boolean zM3 = false;
        int iQ = 0;
        boolean zM4 = false;
        boolean zM5 = false;
        boolean zM6 = false;
        float fN = 0.0f;
        String strF = null;
        while (parcel.dataPosition() < iV) {
            int iO = v1.b.o(parcel);
            switch (v1.b.l(iO)) {
                case 2:
                    zM = v1.b.m(parcel, iO);
                    break;
                case 3:
                    zM2 = v1.b.m(parcel, iO);
                    break;
                case 4:
                    strF = v1.b.f(parcel, iO);
                    break;
                case 5:
                    zM3 = v1.b.m(parcel, iO);
                    break;
                case 6:
                    fN = v1.b.n(parcel, iO);
                    break;
                case 7:
                    iQ = v1.b.q(parcel, iO);
                    break;
                case 8:
                    zM4 = v1.b.m(parcel, iO);
                    break;
                case 9:
                    zM5 = v1.b.m(parcel, iO);
                    break;
                case 10:
                    zM6 = v1.b.m(parcel, iO);
                    break;
                default:
                    v1.b.u(parcel, iO);
                    break;
            }
        }
        v1.b.k(parcel, iV);
        return new l(zM, zM2, strF, zM3, fN, iQ, zM4, zM5, zM6);
    }

    @Override // android.os.Parcelable.Creator
    public final /* synthetic */ Object[] newArray(int i) {
        return new l[i];
    }
}
