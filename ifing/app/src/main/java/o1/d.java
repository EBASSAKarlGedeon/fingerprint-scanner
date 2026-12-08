package o1;

import android.os.Parcel;
import android.os.Parcelable;

/* JADX INFO: loaded from: C:\Users\Gedeon\Documents\Coding\fingerprint-scanner\local-only\classes.dex */
public final class d extends v1.a {
    public static final Parcelable.Creator<d> CREATOR = new e();
    private final String e;
    private final String f;

    public d(String str, String str2) {
        this.e = str;
        this.f = str2;
    }

    @Override // android.os.Parcelable
    public final void writeToParcel(Parcel parcel, int i) {
        int iA = v1.c.a(parcel);
        v1.c.n(parcel, 1, this.e, false);
        v1.c.n(parcel, 2, this.f, false);
        v1.c.b(parcel, iA);
    }
}
