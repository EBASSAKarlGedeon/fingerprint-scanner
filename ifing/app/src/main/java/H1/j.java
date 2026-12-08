package H1;

import android.os.Parcel;
import android.os.Parcelable;
import u1.F;

/* JADX INFO: loaded from: C:\Users\Gedeon\Documents\Coding\fingerprint-scanner\local-only\classes.dex */
public final class j extends v1.a {
    public static final Parcelable.Creator<j> CREATOR = new k();
    final int e;
    final F f;

    j(int i, F f) {
        this.e = i;
        this.f = f;
    }

    @Override // android.os.Parcelable
    public final void writeToParcel(Parcel parcel, int i) {
        int iA = v1.c.a(parcel);
        v1.c.h(parcel, 1, this.e);
        v1.c.m(parcel, 2, this.f, i, false);
        v1.c.b(parcel, iA);
    }
}
