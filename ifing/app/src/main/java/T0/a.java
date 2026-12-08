package T0;

import android.os.Parcel;
import android.os.Parcelable;

/* JADX INFO: loaded from: C:\Users\Gedeon\Documents\Coding\fingerprint-scanner\local-only\classes.dex */
public final class a extends v1.a {
    public static final Parcelable.Creator<a> CREATOR = new i();
    private final boolean e;

    a(boolean z) {
        this.e = z;
    }

    public boolean a() {
        return this.e;
    }

    @Override // android.os.Parcelable
    public final void writeToParcel(Parcel parcel, int i) {
        int iA = v1.c.a(parcel);
        v1.c.c(parcel, 1, a());
        v1.c.b(parcel, iA);
    }
}
