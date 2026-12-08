package Y0;

import android.os.Parcel;
import com.google.android.gms.internal.ads.pf;
import com.google.android.gms.internal.ads.qf;

/* JADX INFO: loaded from: C:\Users\Gedeon\Documents\Coding\fingerprint-scanner\local-only\classes.dex */
public abstract class d1 extends pf implements e1 {
    public d1() {
        super("com.google.android.gms.ads.internal.client.IVideoLifecycleCallbacks");
    }

    @Override // com.google.android.gms.internal.ads.pf
    protected final boolean M5(int i, Parcel parcel, Parcel parcel2, int i2) {
        if (i == 1) {
            c();
        } else if (i == 2) {
            e();
        } else if (i == 3) {
            f();
        } else if (i == 4) {
            g();
        } else {
            if (i != 5) {
                return false;
            }
            boolean zA = qf.a(parcel);
            qf.h(parcel);
            h2(zA);
        }
        parcel2.writeNoException();
        return true;
    }
}
