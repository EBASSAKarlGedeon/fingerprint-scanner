package a1;

import android.content.Intent;
import android.os.Bundle;
import android.os.IBinder;
import android.os.Parcel;
import android.os.Parcelable;

/* JADX INFO: loaded from: C:\Users\Gedeon\Documents\Coding\fingerprint-scanner\local-only\classes.dex */
public final class l implements Parcelable.Creator {
    @Override // android.os.Parcelable.Creator
    public final /* bridge */ /* synthetic */ Object createFromParcel(Parcel parcel) {
        int iV = v1.b.v(parcel);
        String strF = null;
        String strF2 = null;
        String strF3 = null;
        String strF4 = null;
        String strF5 = null;
        String strF6 = null;
        String strF7 = null;
        Intent intent = null;
        IBinder iBinderP = null;
        Bundle bundleA = null;
        boolean zM = false;
        while (parcel.dataPosition() < iV) {
            int iO = v1.b.o(parcel);
            switch (v1.b.l(iO)) {
                case 2:
                    strF = v1.b.f(parcel, iO);
                    break;
                case 3:
                    strF2 = v1.b.f(parcel, iO);
                    break;
                case 4:
                    strF3 = v1.b.f(parcel, iO);
                    break;
                case 5:
                    strF4 = v1.b.f(parcel, iO);
                    break;
                case 6:
                    strF5 = v1.b.f(parcel, iO);
                    break;
                case 7:
                    strF6 = v1.b.f(parcel, iO);
                    break;
                case 8:
                    strF7 = v1.b.f(parcel, iO);
                    break;
                case 9:
                    intent = (Intent) v1.b.e(parcel, iO, Intent.CREATOR);
                    break;
                case 10:
                    iBinderP = v1.b.p(parcel, iO);
                    break;
                case 11:
                    zM = v1.b.m(parcel, iO);
                    break;
                case 12:
                    bundleA = v1.b.a(parcel, iO);
                    break;
                default:
                    v1.b.u(parcel, iO);
                    break;
            }
        }
        v1.b.k(parcel, iV);
        return new m(strF, strF2, strF3, strF4, strF5, strF6, strF7, intent, iBinderP, zM, bundleA);
    }

    @Override // android.os.Parcelable.Creator
    public final /* synthetic */ Object[] newArray(int i) {
        return new m[i];
    }
}
