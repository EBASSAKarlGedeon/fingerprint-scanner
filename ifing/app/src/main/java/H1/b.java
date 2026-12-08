package H1;

import android.content.Intent;
import android.os.Parcel;
import android.os.Parcelable;

/* JADX INFO: loaded from: C:\Users\Gedeon\Documents\Coding\fingerprint-scanner\local-only\classes.dex */
public final class b extends v1.a {
    public static final Parcelable.Creator<b> CREATOR = new c();
    final int e;
    private int f;
    private Intent g;

    b(int i, int i2, Intent intent) {
        this.e = i;
        this.f = i2;
        this.g = intent;
    }

    @Override // android.os.Parcelable
    public final void writeToParcel(Parcel parcel, int i) {
        int i2 = this.e;
        int iA = v1.c.a(parcel);
        v1.c.h(parcel, 1, i2);
        v1.c.h(parcel, 2, this.f);
        v1.c.m(parcel, 3, this.g, i, false);
        v1.c.b(parcel, iA);
    }
}
