package u1;

import android.os.Parcel;
import android.os.Parcelable;
import java.util.ArrayList;
import java.util.List;

/* JADX INFO: loaded from: C:\Users\Gedeon\Documents\Coding\fingerprint-scanner\local-only\classes.dex */
public class q extends v1.a {
    public static final Parcelable.Creator<q> CREATOR = new u();
    private final int e;
    private List f;

    public q(int i, List list) {
        this.e = i;
        this.f = list;
    }

    public final int a() {
        return this.e;
    }

    public final List b() {
        return this.f;
    }

    public final void e(l lVar) {
        if (this.f == null) {
            this.f = new ArrayList();
        }
        this.f.add(lVar);
    }

    @Override // android.os.Parcelable
    public final void writeToParcel(Parcel parcel, int i) {
        int iA = v1.c.a(parcel);
        v1.c.h(parcel, 1, this.e);
        v1.c.r(parcel, 2, this.f, false);
        v1.c.b(parcel, iA);
    }
}
