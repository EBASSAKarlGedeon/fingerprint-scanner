package com.google.android.gms.auth.api.signin;

import android.net.Uri;
import android.os.Parcel;
import android.os.Parcelable;
import com.google.android.gms.common.api.Scope;
import java.util.ArrayList;
import v1.b;

/* JADX INFO: loaded from: C:\Users\Gedeon\Documents\Coding\fingerprint-scanner\local-only\classes.dex */
public final class a implements Parcelable.Creator {
    @Override // android.os.Parcelable.Creator
    public final /* bridge */ /* synthetic */ Object createFromParcel(Parcel parcel) {
        int iV = b.v(parcel);
        String strF = null;
        String strF2 = null;
        String strF3 = null;
        String strF4 = null;
        Uri uri = null;
        String strF5 = null;
        String strF6 = null;
        ArrayList arrayListJ = null;
        String strF7 = null;
        String strF8 = null;
        long jS = 0;
        int iQ = 0;
        while (parcel.dataPosition() < iV) {
            int iO = b.o(parcel);
            switch (b.l(iO)) {
                case 1:
                    iQ = b.q(parcel, iO);
                    break;
                case 2:
                    strF = b.f(parcel, iO);
                    break;
                case 3:
                    strF2 = b.f(parcel, iO);
                    break;
                case 4:
                    strF3 = b.f(parcel, iO);
                    break;
                case 5:
                    strF4 = b.f(parcel, iO);
                    break;
                case 6:
                    uri = (Uri) b.e(parcel, iO, Uri.CREATOR);
                    break;
                case 7:
                    strF5 = b.f(parcel, iO);
                    break;
                case 8:
                    jS = b.s(parcel, iO);
                    break;
                case 9:
                    strF6 = b.f(parcel, iO);
                    break;
                case 10:
                    arrayListJ = b.j(parcel, iO, Scope.CREATOR);
                    break;
                case 11:
                    strF7 = b.f(parcel, iO);
                    break;
                case 12:
                    strF8 = b.f(parcel, iO);
                    break;
                default:
                    b.u(parcel, iO);
                    break;
            }
        }
        b.k(parcel, iV);
        return new GoogleSignInAccount(iQ, strF, strF2, strF3, strF4, uri, strF5, jS, strF6, arrayListJ, strF7, strF8);
    }

    @Override // android.os.Parcelable.Creator
    public final /* synthetic */ Object[] newArray(int i) {
        return new GoogleSignInAccount[i];
    }
}
