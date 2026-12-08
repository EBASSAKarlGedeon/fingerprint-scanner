package u1;

import android.accounts.Account;
import android.os.Parcel;
import android.os.Parcelable;
import com.google.android.gms.auth.api.signin.GoogleSignInAccount;

/* JADX INFO: loaded from: C:\Users\Gedeon\Documents\Coding\fingerprint-scanner\local-only\classes.dex */
public final class G implements Parcelable.Creator {
    @Override // android.os.Parcelable.Creator
    public final /* bridge */ /* synthetic */ Object createFromParcel(Parcel parcel) {
        int iV = v1.b.v(parcel);
        Account account = null;
        int iQ = 0;
        int iQ2 = 0;
        GoogleSignInAccount googleSignInAccount = null;
        while (parcel.dataPosition() < iV) {
            int iO = v1.b.o(parcel);
            int iL = v1.b.l(iO);
            if (iL == 1) {
                iQ = v1.b.q(parcel, iO);
            } else if (iL == 2) {
                account = (Account) v1.b.e(parcel, iO, Account.CREATOR);
            } else if (iL == 3) {
                iQ2 = v1.b.q(parcel, iO);
            } else if (iL != 4) {
                v1.b.u(parcel, iO);
            } else {
                googleSignInAccount = (GoogleSignInAccount) v1.b.e(parcel, iO, GoogleSignInAccount.CREATOR);
            }
        }
        v1.b.k(parcel, iV);
        return new F(iQ, account, iQ2, googleSignInAccount);
    }

    @Override // android.os.Parcelable.Creator
    public final /* synthetic */ Object[] newArray(int i) {
        return new F[i];
    }
}
