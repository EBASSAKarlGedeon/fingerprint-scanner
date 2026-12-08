package Y0;

import android.os.IBinder;
import android.os.Parcel;
import com.google.android.gms.internal.ads.of;

/* JADX INFO: loaded from: C:\Users\Gedeon\Documents\Coding\fingerprint-scanner\local-only\classes.dex */
public final class j0 extends of implements l0 {
    j0(IBinder iBinder) {
        super(iBinder, "com.google.android.gms.ads.internal.client.IAppEventListener");
    }

    @Override // Y0.l0
    public final void N0(String str, String str2) {
        Parcel parcelA = a();
        parcelA.writeString(str);
        parcelA.writeString(str2);
        f0(1, parcelA);
    }
}
