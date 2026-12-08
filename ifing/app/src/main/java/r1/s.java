package r1;

import android.app.PendingIntent;
import android.os.Parcel;
import android.os.Parcelable;

/* JADX INFO: loaded from: C:\Users\Gedeon\Documents\Coding\fingerprint-scanner\local-only\classes.dex */
public final class s implements Parcelable.Creator {
    @Override // android.os.Parcelable.Creator
    public final /* bridge */ /* synthetic */ Object createFromParcel(Parcel parcel) {
        int iV = v1.b.v(parcel);
        PendingIntent pendingIntent = null;
        String strF = null;
        Integer numR = null;
        int iQ = 0;
        int iQ2 = 0;
        while (parcel.dataPosition() < iV) {
            int iO = v1.b.o(parcel);
            int iL = v1.b.l(iO);
            if (iL == 1) {
                iQ = v1.b.q(parcel, iO);
            } else if (iL == 2) {
                iQ2 = v1.b.q(parcel, iO);
            } else if (iL == 3) {
                pendingIntent = (PendingIntent) v1.b.e(parcel, iO, PendingIntent.CREATOR);
            } else if (iL == 4) {
                strF = v1.b.f(parcel, iO);
            } else if (iL != 5) {
                v1.b.u(parcel, iO);
            } else {
                numR = v1.b.r(parcel, iO);
            }
        }
        v1.b.k(parcel, iV);
        return new b(iQ, iQ2, pendingIntent, strF, numR);
    }

    @Override // android.os.Parcelable.Creator
    public final /* synthetic */ Object[] newArray(int i) {
        return new b[i];
    }
}
