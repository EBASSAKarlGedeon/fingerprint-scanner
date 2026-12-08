package u1;

import android.accounts.Account;
import android.os.Parcel;
import android.os.Parcelable;
import com.google.android.gms.auth.api.signin.GoogleSignInAccount;

/* JADX INFO: loaded from: C:\Users\Gedeon\Documents\Coding\fingerprint-scanner\local-only\classes.dex */
public final class F extends v1.a {
    public static final Parcelable.Creator<F> CREATOR = new G();
    final int e;
    private final Account f;
    private final int g;
    private final GoogleSignInAccount h;

    F(int i, Account account, int i2, GoogleSignInAccount googleSignInAccount) {
        this.e = i;
        this.f = account;
        this.g = i2;
        this.h = googleSignInAccount;
    }

    @Override // android.os.Parcelable
    public final void writeToParcel(Parcel parcel, int i) {
        int i2 = this.e;
        int iA = v1.c.a(parcel);
        v1.c.h(parcel, 1, i2);
        v1.c.m(parcel, 2, this.f, i, false);
        v1.c.h(parcel, 3, this.g);
        v1.c.m(parcel, 4, this.h, i, false);
        v1.c.b(parcel, iA);
    }

    public F(Account account, int i, GoogleSignInAccount googleSignInAccount) {
        this(2, account, i, googleSignInAccount);
    }
}
