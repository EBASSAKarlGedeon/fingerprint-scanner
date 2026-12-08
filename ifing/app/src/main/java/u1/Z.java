package u1;

import android.accounts.Account;
import android.os.Bundle;
import android.os.IBinder;
import android.os.Parcel;
import android.os.Parcelable;
import com.google.android.gms.common.api.Scope;

/* JADX INFO: loaded from: C:\Users\Gedeon\Documents\Coding\fingerprint-scanner\local-only\classes.dex */
public final class Z implements Parcelable.Creator {
    static void a(f fVar, Parcel parcel, int i) {
        int iA = v1.c.a(parcel);
        v1.c.h(parcel, 1, fVar.e);
        v1.c.h(parcel, 2, fVar.f);
        v1.c.h(parcel, 3, fVar.g);
        v1.c.n(parcel, 4, fVar.h, false);
        v1.c.g(parcel, 5, fVar.i, false);
        v1.c.q(parcel, 6, fVar.j, i, false);
        v1.c.d(parcel, 7, fVar.k, false);
        v1.c.m(parcel, 8, fVar.l, i, false);
        v1.c.q(parcel, 10, fVar.m, i, false);
        v1.c.q(parcel, 11, fVar.n, i, false);
        v1.c.c(parcel, 12, fVar.o);
        v1.c.h(parcel, 13, fVar.p);
        v1.c.c(parcel, 14, fVar.q);
        v1.c.n(parcel, 15, fVar.a(), false);
        v1.c.b(parcel, iA);
    }

    @Override // android.os.Parcelable.Creator
    public final /* bridge */ /* synthetic */ Object createFromParcel(Parcel parcel) {
        int iV = v1.b.v(parcel);
        Scope[] scopeArr = f.s;
        Bundle bundle = new Bundle();
        r1.d[] dVarArr = f.t;
        r1.d[] dVarArr2 = dVarArr;
        String strF = null;
        IBinder iBinderP = null;
        Account account = null;
        String strF2 = null;
        int iQ = 0;
        int iQ2 = 0;
        int iQ3 = 0;
        boolean zM = false;
        int iQ4 = 0;
        boolean zM2 = false;
        while (parcel.dataPosition() < iV) {
            int iO = v1.b.o(parcel);
            switch (v1.b.l(iO)) {
                case 1:
                    iQ = v1.b.q(parcel, iO);
                    break;
                case 2:
                    iQ2 = v1.b.q(parcel, iO);
                    break;
                case 3:
                    iQ3 = v1.b.q(parcel, iO);
                    break;
                case 4:
                    strF = v1.b.f(parcel, iO);
                    break;
                case 5:
                    iBinderP = v1.b.p(parcel, iO);
                    break;
                case 6:
                    scopeArr = (Scope[]) v1.b.i(parcel, iO, Scope.CREATOR);
                    break;
                case 7:
                    bundle = v1.b.a(parcel, iO);
                    break;
                case 8:
                    account = (Account) v1.b.e(parcel, iO, Account.CREATOR);
                    break;
                case 9:
                default:
                    v1.b.u(parcel, iO);
                    break;
                case 10:
                    dVarArr = (r1.d[]) v1.b.i(parcel, iO, r1.d.CREATOR);
                    break;
                case 11:
                    dVarArr2 = (r1.d[]) v1.b.i(parcel, iO, r1.d.CREATOR);
                    break;
                case 12:
                    zM = v1.b.m(parcel, iO);
                    break;
                case 13:
                    iQ4 = v1.b.q(parcel, iO);
                    break;
                case 14:
                    zM2 = v1.b.m(parcel, iO);
                    break;
                case 15:
                    strF2 = v1.b.f(parcel, iO);
                    break;
            }
        }
        v1.b.k(parcel, iV);
        return new f(iQ, iQ2, iQ3, strF, iBinderP, scopeArr, bundle, account, dVarArr, dVarArr2, zM, iQ4, zM2, strF2);
    }

    @Override // android.os.Parcelable.Creator
    public final /* synthetic */ Object[] newArray(int i) {
        return new f[i];
    }
}
