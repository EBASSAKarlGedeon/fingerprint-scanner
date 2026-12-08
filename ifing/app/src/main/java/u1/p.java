package u1;

import android.os.Parcel;
import android.os.Parcelable;

/* JADX INFO: loaded from: C:\Users\Gedeon\Documents\Coding\fingerprint-scanner\local-only\classes.dex */
public class p extends v1.a {
    public static final Parcelable.Creator<p> CREATOR = new N();
    private final int e;
    private final boolean f;
    private final boolean g;
    private final int h;
    private final int i;

    public p(int i, boolean z, boolean z2, int i2, int i3) {
        this.e = i;
        this.f = z;
        this.g = z2;
        this.h = i2;
        this.i = i3;
    }

    public int a() {
        return this.h;
    }

    public int b() {
        return this.i;
    }

    public boolean e() {
        return this.f;
    }

    public boolean f() {
        return this.g;
    }

    public int g() {
        return this.e;
    }

    @Override // android.os.Parcelable
    public final void writeToParcel(Parcel parcel, int i) {
        int iA = v1.c.a(parcel);
        v1.c.h(parcel, 1, g());
        v1.c.c(parcel, 2, e());
        v1.c.c(parcel, 3, f());
        v1.c.h(parcel, 4, a());
        v1.c.h(parcel, 5, b());
        v1.c.b(parcel, iA);
    }
}
