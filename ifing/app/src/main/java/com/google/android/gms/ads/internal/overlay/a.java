package com.google.android.gms.ads.internal.overlay;

import X0.l;
import a1.m;
import android.os.IBinder;
import android.os.Parcel;
import android.os.Parcelable;
import com.google.android.gms.internal.ads.Ji;

/* JADX INFO: loaded from: C:\Users\Gedeon\Documents\Coding\fingerprint-scanner\local-only\classes.dex */
public final class a implements Parcelable.Creator {
    @Override // android.os.Parcelable.Creator
    public final /* bridge */ /* synthetic */ Object createFromParcel(Parcel parcel) {
        int iV = v1.b.v(parcel);
        long jS = 0;
        boolean zM = false;
        int iQ = 0;
        int iQ2 = 0;
        boolean zM2 = false;
        m mVar = null;
        IBinder iBinderP = null;
        IBinder iBinderP2 = null;
        IBinder iBinderP3 = null;
        IBinder iBinderP4 = null;
        String strF = null;
        String strF2 = null;
        IBinder iBinderP5 = null;
        String strF3 = null;
        c1.a aVar = null;
        String strF4 = null;
        l lVar = null;
        IBinder iBinderP6 = null;
        String strF5 = null;
        String strF6 = null;
        String strF7 = null;
        IBinder iBinderP7 = null;
        IBinder iBinderP8 = null;
        IBinder iBinderP9 = null;
        while (parcel.dataPosition() < iV) {
            int iO = v1.b.o(parcel);
            switch (v1.b.l(iO)) {
                case 2:
                    mVar = (m) v1.b.e(parcel, iO, m.CREATOR);
                    break;
                case 3:
                    iBinderP = v1.b.p(parcel, iO);
                    break;
                case 4:
                    iBinderP2 = v1.b.p(parcel, iO);
                    break;
                case 5:
                    iBinderP3 = v1.b.p(parcel, iO);
                    break;
                case 6:
                    iBinderP4 = v1.b.p(parcel, iO);
                    break;
                case 7:
                    strF = v1.b.f(parcel, iO);
                    break;
                case 8:
                    zM = v1.b.m(parcel, iO);
                    break;
                case 9:
                    strF2 = v1.b.f(parcel, iO);
                    break;
                case 10:
                    iBinderP5 = v1.b.p(parcel, iO);
                    break;
                case 11:
                    iQ = v1.b.q(parcel, iO);
                    break;
                case 12:
                    iQ2 = v1.b.q(parcel, iO);
                    break;
                case 13:
                    strF3 = v1.b.f(parcel, iO);
                    break;
                case 14:
                    aVar = (c1.a) v1.b.e(parcel, iO, c1.a.CREATOR);
                    break;
                case 15:
                case 20:
                case Ji.zzm /* 21 */:
                case 22:
                case 23:
                default:
                    v1.b.u(parcel, iO);
                    break;
                case 16:
                    strF4 = v1.b.f(parcel, iO);
                    break;
                case 17:
                    lVar = (l) v1.b.e(parcel, iO, l.CREATOR);
                    break;
                case 18:
                    iBinderP6 = v1.b.p(parcel, iO);
                    break;
                case 19:
                    strF5 = v1.b.f(parcel, iO);
                    break;
                case 24:
                    strF6 = v1.b.f(parcel, iO);
                    break;
                case 25:
                    strF7 = v1.b.f(parcel, iO);
                    break;
                case 26:
                    iBinderP7 = v1.b.p(parcel, iO);
                    break;
                case 27:
                    iBinderP8 = v1.b.p(parcel, iO);
                    break;
                case 28:
                    iBinderP9 = v1.b.p(parcel, iO);
                    break;
                case 29:
                    zM2 = v1.b.m(parcel, iO);
                    break;
                case 30:
                    jS = v1.b.s(parcel, iO);
                    break;
            }
        }
        v1.b.k(parcel, iV);
        return new AdOverlayInfoParcel(mVar, iBinderP, iBinderP2, iBinderP3, iBinderP4, strF, zM, strF2, iBinderP5, iQ, iQ2, strF3, aVar, strF4, lVar, iBinderP6, strF5, strF6, strF7, iBinderP7, iBinderP8, iBinderP9, zM2, jS);
    }

    @Override // android.os.Parcelable.Creator
    public final /* synthetic */ Object[] newArray(int i) {
        return new AdOverlayInfoParcel[i];
    }
}
