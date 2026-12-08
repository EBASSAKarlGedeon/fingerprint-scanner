package Z0;

import android.os.Parcel;
import android.os.Parcelable;
import v1.c;

/* JADX INFO: loaded from: C:\Users\Gedeon\Documents\Coding\fingerprint-scanner\local-only\classes.dex */
public final class a extends v1.a {
    public static final Parcelable.Creator<a> CREATOR = new b();
    public final String e;
    public final String f;
    public final String g;

    public a(String str, String str2, String str3) {
        this.e = str;
        this.f = str2;
        this.g = str3;
    }

    @Override // android.os.Parcelable
    public final void writeToParcel(Parcel parcel, int i) {
        String str = this.e;
        int iA = c.a(parcel);
        c.n(parcel, 1, str, false);
        c.n(parcel, 2, this.f, false);
        c.n(parcel, 3, this.g, false);
        c.b(parcel, iA);
    }
}
