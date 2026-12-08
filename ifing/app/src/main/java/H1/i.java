package H1;

import android.os.Parcel;
import android.os.Parcelable;
import java.util.ArrayList;

/* JADX INFO: loaded from: C:\Users\Gedeon\Documents\Coding\fingerprint-scanner\local-only\classes.dex */
public final class i implements Parcelable.Creator {
    @Override // android.os.Parcelable.Creator
    public final /* bridge */ /* synthetic */ Object createFromParcel(Parcel parcel) {
        int iV = v1.b.v(parcel);
        ArrayList arrayListH = null;
        String strF = null;
        while (parcel.dataPosition() < iV) {
            int iO = v1.b.o(parcel);
            int iL = v1.b.l(iO);
            if (iL == 1) {
                arrayListH = v1.b.h(parcel, iO);
            } else if (iL != 2) {
                v1.b.u(parcel, iO);
            } else {
                strF = v1.b.f(parcel, iO);
            }
        }
        v1.b.k(parcel, iV);
        return new h(arrayListH, strF);
    }

    @Override // android.os.Parcelable.Creator
    public final /* synthetic */ Object[] newArray(int i) {
        return new h[i];
    }
}
