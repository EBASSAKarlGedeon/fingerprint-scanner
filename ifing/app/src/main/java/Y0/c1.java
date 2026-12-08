package Y0;

import android.os.IBinder;
import android.os.Parcel;
import com.google.android.gms.internal.ads.of;
import com.google.android.gms.internal.ads.qf;

/* JADX INFO: loaded from: C:\Users\Gedeon\Documents\Coding\fingerprint-scanner\local-only\classes.dex */
public final class c1 extends of implements e1 {
    c1(IBinder iBinder) {
        super(iBinder, "com.google.android.gms.ads.internal.client.IVideoLifecycleCallbacks");
    }

    @Override // Y0.e1
    public final void c() {
        f0(1, a());
    }

    @Override // Y0.e1
    public final void e() {
        f0(2, a());
    }

    @Override // Y0.e1
    public final void f() {
        f0(3, a());
    }

    @Override // Y0.e1
    public final void g() {
        f0(4, a());
    }

    @Override // Y0.e1
    public final void h2(boolean z) {
        Parcel parcelA = a();
        int i = qf.b;
        parcelA.writeInt(z ? 1 : 0);
        f0(5, parcelA);
    }
}
