package X0;

import android.os.Parcel;
import android.os.Parcelable;

/* JADX INFO: loaded from: C:\Users\Gedeon\Documents\Coding\fingerprint-scanner\local-only\classes.dex */
public final class l extends v1.a {
    public static final Parcelable.Creator<l> CREATOR = new m();
    public final boolean e;
    public final boolean f;
    public final String g;
    public final boolean h;
    public final float i;
    public final int j;
    public final boolean k;
    public final boolean l;
    public final boolean m;

    l(boolean z, boolean z2, String str, boolean z3, float f, int i, boolean z4, boolean z5, boolean z6) {
        this.e = z;
        this.f = z2;
        this.g = str;
        this.h = z3;
        this.i = f;
        this.j = i;
        this.k = z4;
        this.l = z5;
        this.m = z6;
    }

    @Override // android.os.Parcelable
    public final void writeToParcel(Parcel parcel, int i) {
        boolean z = this.e;
        int iA = v1.c.a(parcel);
        v1.c.c(parcel, 2, z);
        v1.c.c(parcel, 3, this.f);
        v1.c.n(parcel, 4, this.g, false);
        v1.c.c(parcel, 5, this.h);
        v1.c.f(parcel, 6, this.i);
        v1.c.h(parcel, 7, this.j);
        v1.c.c(parcel, 8, this.k);
        v1.c.c(parcel, 9, this.l);
        v1.c.c(parcel, 10, this.m);
        v1.c.b(parcel, iA);
    }

    public l(boolean z, boolean z2, boolean z3, float f, int i, boolean z4, boolean z5, boolean z6) {
        this(z, z2, null, z3, f, -1, z4, z5, z6);
    }
}
