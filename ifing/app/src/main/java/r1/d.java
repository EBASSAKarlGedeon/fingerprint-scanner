package r1;

import android.os.Parcel;
import android.os.Parcelable;

/* JADX INFO: loaded from: C:\Users\Gedeon\Documents\Coding\fingerprint-scanner\local-only\classes.dex */
public class d extends v1.a {
    public static final Parcelable.Creator<d> CREATOR = new t();
    private final String e;
    private final int f;
    private final long g;
    private final boolean h;

    public d(String str, int i, long j, boolean z) {
        this.e = str;
        this.f = i;
        this.g = j;
        this.h = z;
    }

    public boolean a() {
        return this.h;
    }

    public String b() {
        return this.e;
    }

    public long e() {
        long j = this.g;
        return j == -1 ? this.f : j;
    }

    public final boolean equals(Object obj) {
        if (obj instanceof d) {
            d dVar = (d) obj;
            if (u1.m.a(b(), dVar.b()) && e() == dVar.e() && a() == dVar.a()) {
                return true;
            }
        }
        return false;
    }

    public final int hashCode() {
        return u1.m.b(b(), Long.valueOf(e()), Boolean.valueOf(a()));
    }

    public final String toString() {
        u1.m.a aVarC = u1.m.c(this);
        aVarC.a("name", b());
        aVarC.a("version", Long.valueOf(e()));
        aVarC.a("is_fully_rolled_out", Boolean.valueOf(a()));
        return aVarC.toString();
    }

    @Override // android.os.Parcelable
    public final void writeToParcel(Parcel parcel, int i) {
        int iA = v1.c.a(parcel);
        v1.c.n(parcel, 1, b(), false);
        v1.c.h(parcel, 2, this.f);
        v1.c.l(parcel, 3, e());
        v1.c.c(parcel, 4, a());
        v1.c.b(parcel, iA);
    }

    public d(String str, long j) {
        this(str, -1, j, false);
    }

    public d(String str, long j, boolean z) {
        this(str, -1, j, z);
    }
}
