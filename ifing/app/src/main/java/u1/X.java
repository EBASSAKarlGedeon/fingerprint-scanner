package u1;

import android.os.Bundle;
import android.os.Parcel;
import android.os.Parcelable;

/* JADX INFO: loaded from: C:\Users\Gedeon\Documents\Coding\fingerprint-scanner\local-only\classes.dex */
public final class X implements Parcelable.Creator {
    @Override // android.os.Parcelable.Creator
    public final /* bridge */ /* synthetic */ Object createFromParcel(Parcel parcel) {
        int iV = v1.b.v(parcel);
        Bundle bundleA = null;
        e eVar = null;
        int iQ = 0;
        r1.d[] dVarArr = null;
        while (parcel.dataPosition() < iV) {
            int iO = v1.b.o(parcel);
            int iL = v1.b.l(iO);
            if (iL == 1) {
                bundleA = v1.b.a(parcel, iO);
            } else if (iL == 2) {
                dVarArr = (r1.d[]) v1.b.i(parcel, iO, r1.d.CREATOR);
            } else if (iL == 3) {
                iQ = v1.b.q(parcel, iO);
            } else if (iL != 4) {
                v1.b.u(parcel, iO);
            } else {
                eVar = (e) v1.b.e(parcel, iO, e.CREATOR);
            }
        }
        v1.b.k(parcel, iV);
        return new W(bundleA, dVarArr, iQ, eVar);
    }

    @Override // android.os.Parcelable.Creator
    public final /* synthetic */ Object[] newArray(int i) {
        return new W[i];
    }
}
