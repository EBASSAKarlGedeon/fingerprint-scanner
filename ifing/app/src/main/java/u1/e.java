package u1;

import android.os.Parcel;
import android.os.Parcelable;

/* JADX INFO: loaded from: C:\Users\Gedeon\Documents\Coding\fingerprint-scanner\local-only\classes.dex */
public class e extends v1.a {
    public static final Parcelable.Creator<e> CREATOR = new Y();
    private final p e;
    private final boolean f;
    private final boolean g;
    private final int[] h;
    private final int i;
    private final int[] j;

    public e(p pVar, boolean z, boolean z2, int[] iArr, int i, int[] iArr2) {
        this.e = pVar;
        this.f = z;
        this.g = z2;
        this.h = iArr;
        this.i = i;
        this.j = iArr2;
    }

    public int a() {
        return this.i;
    }

    public int[] b() {
        return this.h;
    }

    public int[] e() {
        return this.j;
    }

    public boolean f() {
        return this.f;
    }

    public boolean g() {
        return this.g;
    }

    public final p h() {
        return this.e;
    }

    @Override // android.os.Parcelable
    public final void writeToParcel(Parcel parcel, int i) {
        int iA = v1.c.a(parcel);
        v1.c.m(parcel, 1, this.e, i, false);
        v1.c.c(parcel, 2, f());
        v1.c.c(parcel, 3, g());
        v1.c.i(parcel, 4, b(), false);
        v1.c.h(parcel, 5, a());
        v1.c.i(parcel, 6, e(), false);
        v1.c.b(parcel, iA);
    }
}
