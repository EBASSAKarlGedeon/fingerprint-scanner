package u1;

import android.os.Bundle;
import android.os.Parcel;
import android.os.Parcelable;

/* JADX INFO: loaded from: C:\Users\Gedeon\Documents\Coding\fingerprint-scanner\local-only\classes.dex */
public final class W extends v1.a {
    public static final Parcelable.Creator<W> CREATOR = new X();
    Bundle e;
    r1.d[] f;
    int g;
    e h;

    W(Bundle bundle, r1.d[] dVarArr, int i, e eVar) {
        this.e = bundle;
        this.f = dVarArr;
        this.g = i;
        this.h = eVar;
    }

    @Override // android.os.Parcelable
    public final void writeToParcel(Parcel parcel, int i) {
        int iA = v1.c.a(parcel);
        v1.c.d(parcel, 1, this.e, false);
        v1.c.q(parcel, 2, this.f, i, false);
        v1.c.h(parcel, 3, this.g);
        v1.c.m(parcel, 4, this.h, i, false);
        v1.c.b(parcel, iA);
    }
}
