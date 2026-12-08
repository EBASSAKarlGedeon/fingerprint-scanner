package Y0;

import android.os.IBinder;
import android.os.Parcel;
import com.google.android.gms.internal.ads.of;

/* JADX INFO: loaded from: C:\Users\Gedeon\Documents\Coding\fingerprint-scanner\local-only\classes.dex */
public final class E0 extends of implements G0 {
    E0(IBinder iBinder) {
        super(iBinder, "com.google.android.gms.ads.internal.client.IMuteThisAdReason");
    }

    @Override // Y0.G0
    public final String c() {
        Parcel parcelZ = Z(1, a());
        String string = parcelZ.readString();
        parcelZ.recycle();
        return string;
    }

    @Override // Y0.G0
    public final String e() {
        Parcel parcelZ = Z(2, a());
        String string = parcelZ.readString();
        parcelZ.recycle();
        return string;
    }
}
