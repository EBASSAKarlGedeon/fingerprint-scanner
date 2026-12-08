package Y0;

import android.os.IBinder;
import android.os.IInterface;
import android.os.Parcel;
import com.google.android.gms.internal.ads.pf;

/* JADX INFO: loaded from: C:\Users\Gedeon\Documents\Coding\fingerprint-scanner\local-only\classes.dex */
public abstract class F0 extends pf implements G0 {
    public F0() {
        super("com.google.android.gms.ads.internal.client.IMuteThisAdReason");
    }

    public static G0 N5(IBinder iBinder) {
        if (iBinder == null) {
            return null;
        }
        IInterface iInterfaceQueryLocalInterface = iBinder.queryLocalInterface("com.google.android.gms.ads.internal.client.IMuteThisAdReason");
        return iInterfaceQueryLocalInterface instanceof G0 ? (G0) iInterfaceQueryLocalInterface : new E0(iBinder);
    }

    @Override // com.google.android.gms.internal.ads.pf
    protected final boolean M5(int i, Parcel parcel, Parcel parcel2, int i2) {
        if (i == 1) {
            String strC = c();
            parcel2.writeNoException();
            parcel2.writeString(strC);
        } else {
            if (i != 2) {
                return false;
            }
            String strE = e();
            parcel2.writeNoException();
            parcel2.writeString(strE);
        }
        return true;
    }
}
