package o1;

import android.os.Parcel;
import android.os.Parcelable;

/* JADX INFO: loaded from: C:\Users\Gedeon\Documents\Coding\fingerprint-scanner\local-only\classes.dex */
public final class f extends v1.a {
    public static final Parcelable.Creator<f> CREATOR = new g();
    private final String e;
    private final int f;

    public f(String str, int i) {
        this.e = str;
        this.f = i;
    }

    public final int a() {
        return this.f;
    }

    public final String b() {
        return this.e;
    }

    @Override // android.os.Parcelable
    public final void writeToParcel(Parcel parcel, int i) {
        int iA = v1.c.a(parcel);
        v1.c.n(parcel, 1, this.e, false);
        v1.c.h(parcel, 2, this.f);
        v1.c.b(parcel, iA);
    }
}
