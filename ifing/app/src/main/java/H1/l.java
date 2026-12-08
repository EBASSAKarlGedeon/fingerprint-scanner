package H1;

import android.os.Parcel;
import android.os.Parcelable;
import u1.H;

/* JADX INFO: loaded from: C:\Users\Gedeon\Documents\Coding\fingerprint-scanner\local-only\classes.dex */
public final class l extends v1.a {
    public static final Parcelable.Creator<l> CREATOR = new m();
    final int e;
    private final r1.b f;
    private final H g;

    l(int i, r1.b bVar, H h) {
        this.e = i;
        this.f = bVar;
        this.g = h;
    }

    public final r1.b a() {
        return this.f;
    }

    public final H b() {
        return this.g;
    }

    @Override // android.os.Parcelable
    public final void writeToParcel(Parcel parcel, int i) {
        int iA = v1.c.a(parcel);
        v1.c.h(parcel, 1, this.e);
        v1.c.m(parcel, 2, this.f, i, false);
        v1.c.m(parcel, 3, this.g, i, false);
        v1.c.b(parcel, iA);
    }
}
