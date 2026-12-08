package T0;

import android.os.Parcel;
import android.os.Parcelable;

/* JADX INFO: loaded from: C:\Users\Gedeon\Documents\Coding\fingerprint-scanner\local-only\classes.dex */
public final class i implements Parcelable.Creator {
    @Override // android.os.Parcelable.Creator
    public final /* bridge */ /* synthetic */ Object createFromParcel(Parcel parcel) {
        int iV = v1.b.v(parcel);
        boolean zM = false;
        while (parcel.dataPosition() < iV) {
            int iO = v1.b.o(parcel);
            if (v1.b.l(iO) != 1) {
                v1.b.u(parcel, iO);
            } else {
                zM = v1.b.m(parcel, iO);
            }
        }
        v1.b.k(parcel, iV);
        return new a(zM);
    }

    @Override // android.os.Parcelable.Creator
    public final /* synthetic */ Object[] newArray(int i) {
        return new a[i];
    }
}
