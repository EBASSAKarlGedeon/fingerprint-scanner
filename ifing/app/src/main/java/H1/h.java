package H1;

import android.os.Parcel;
import android.os.Parcelable;
import java.util.List;

/* JADX INFO: loaded from: C:\Users\Gedeon\Documents\Coding\fingerprint-scanner\local-only\classes.dex */
public final class h extends v1.a {
    public static final Parcelable.Creator<h> CREATOR = new i();
    private final List e;
    private final String f;

    public h(List list, String str) {
        this.e = list;
        this.f = str;
    }

    @Override // android.os.Parcelable
    public final void writeToParcel(Parcel parcel, int i) {
        List list = this.e;
        int iA = v1.c.a(parcel);
        v1.c.p(parcel, 1, list, false);
        v1.c.n(parcel, 2, this.f, false);
        v1.c.b(parcel, iA);
    }
}
