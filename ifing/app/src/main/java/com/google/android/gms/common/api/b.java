package com.google.android.gms.common.api;

import android.app.PendingIntent;
import android.os.Parcel;
import android.os.Parcelable;

/* JADX INFO: loaded from: C:\Users\Gedeon\Documents\Coding\fingerprint-scanner\local-only\classes.dex */
public final class b implements Parcelable.Creator {
    @Override // android.os.Parcelable.Creator
    public final /* bridge */ /* synthetic */ Object createFromParcel(Parcel parcel) {
        int iV = v1.b.v(parcel);
        String strF = null;
        r1.b bVar = null;
        int iQ = 0;
        PendingIntent pendingIntent = null;
        while (parcel.dataPosition() < iV) {
            int iO = v1.b.o(parcel);
            int iL = v1.b.l(iO);
            if (iL == 1) {
                iQ = v1.b.q(parcel, iO);
            } else if (iL == 2) {
                strF = v1.b.f(parcel, iO);
            } else if (iL == 3) {
                pendingIntent = (PendingIntent) v1.b.e(parcel, iO, PendingIntent.CREATOR);
            } else if (iL != 4) {
                v1.b.u(parcel, iO);
            } else {
                bVar = (r1.b) v1.b.e(parcel, iO, r1.b.CREATOR);
            }
        }
        v1.b.k(parcel, iV);
        return new Status(iQ, strF, pendingIntent, bVar);
    }

    @Override // android.os.Parcelable.Creator
    public final /* synthetic */ Object[] newArray(int i) {
        return new Status[i];
    }
}
