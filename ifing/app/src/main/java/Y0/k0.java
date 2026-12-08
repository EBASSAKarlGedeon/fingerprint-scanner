package Y0;

import android.os.IBinder;
import android.os.IInterface;
import android.os.Parcel;
import com.google.android.gms.internal.ads.pf;
import com.google.android.gms.internal.ads.qf;

/* JADX INFO: loaded from: C:\Users\Gedeon\Documents\Coding\fingerprint-scanner\local-only\classes.dex */
public abstract class k0 extends pf implements l0 {
    public k0() {
        super("com.google.android.gms.ads.internal.client.IAppEventListener");
    }

    public static l0 N5(IBinder iBinder) {
        IInterface iInterfaceQueryLocalInterface = iBinder.queryLocalInterface("com.google.android.gms.ads.internal.client.IAppEventListener");
        return iInterfaceQueryLocalInterface instanceof l0 ? (l0) iInterfaceQueryLocalInterface : new j0(iBinder);
    }

    @Override // com.google.android.gms.internal.ads.pf
    protected final boolean M5(int i, Parcel parcel, Parcel parcel2, int i2) {
        if (i != 1) {
            return false;
        }
        String string = parcel.readString();
        String string2 = parcel.readString();
        qf.h(parcel);
        N0(string, string2);
        parcel2.writeNoException();
        return true;
    }
}
