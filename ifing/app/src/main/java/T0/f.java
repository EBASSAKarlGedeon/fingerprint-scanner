package T0;

import Y0.k0;
import Y0.l0;
import android.os.IBinder;
import android.os.Parcel;
import android.os.Parcelable;

/* JADX INFO: loaded from: C:\Users\Gedeon\Documents\Coding\fingerprint-scanner\local-only\classes.dex */
public final class f extends v1.a {
    public static final Parcelable.Creator<f> CREATOR = new m();
    private final boolean e;
    private final l0 f;
    private final IBinder g;

    f(boolean z, IBinder iBinder, IBinder iBinder2) {
        this.e = z;
        this.f = iBinder != null ? k0.N5(iBinder) : null;
        this.g = iBinder2;
    }

    public final boolean a() {
        return this.e;
    }

    public final l0 b() {
        return this.f;
    }

    @Override // android.os.Parcelable
    public final void writeToParcel(Parcel parcel, int i) {
        int iA = v1.c.a(parcel);
        v1.c.c(parcel, 1, this.e);
        l0 l0Var = this.f;
        v1.c.g(parcel, 2, l0Var == null ? null : l0Var.asBinder(), false);
        v1.c.g(parcel, 3, this.g, false);
        v1.c.b(parcel, iA);
    }
}
