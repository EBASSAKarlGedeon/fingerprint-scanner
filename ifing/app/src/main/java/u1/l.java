package u1;

import android.os.Parcel;
import android.os.Parcelable;

/* JADX INFO: loaded from: C:\Users\Gedeon\Documents\Coding\fingerprint-scanner\local-only\classes.dex */
public class l extends v1.a {
    public static final Parcelable.Creator<l> CREATOR = new E();
    private final int e;
    private final int f;
    private final int g;
    private final long h;
    private final long i;
    private final String j;
    private final String k;
    private final int l;
    private final int m;

    public l(int i, int i2, int i3, long j, long j2, String str, String str2, int i4, int i5) {
        this.e = i;
        this.f = i2;
        this.g = i3;
        this.h = j;
        this.i = j2;
        this.j = str;
        this.k = str2;
        this.l = i4;
        this.m = i5;
    }

    @Override // android.os.Parcelable
    public final void writeToParcel(Parcel parcel, int i) {
        int i2 = this.e;
        int iA = v1.c.a(parcel);
        v1.c.h(parcel, 1, i2);
        v1.c.h(parcel, 2, this.f);
        v1.c.h(parcel, 3, this.g);
        v1.c.l(parcel, 4, this.h);
        v1.c.l(parcel, 5, this.i);
        v1.c.n(parcel, 6, this.j, false);
        v1.c.n(parcel, 7, this.k, false);
        v1.c.h(parcel, 8, this.l);
        v1.c.h(parcel, 9, this.m);
        v1.c.b(parcel, iA);
    }
}
