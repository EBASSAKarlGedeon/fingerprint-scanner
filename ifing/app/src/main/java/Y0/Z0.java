package Y0;

import android.os.IBinder;
import android.os.IInterface;
import android.os.Parcel;
import com.google.android.gms.internal.ads.pf;
import com.google.android.gms.internal.ads.qf;

/* JADX INFO: loaded from: C:\Users\Gedeon\Documents\Coding\fingerprint-scanner\local-only\classes.dex */
public abstract class Z0 extends pf implements b1 {
    public Z0() {
        super("com.google.android.gms.ads.internal.client.IVideoController");
    }

    public static b1 N5(IBinder iBinder) {
        if (iBinder == null) {
            return null;
        }
        IInterface iInterfaceQueryLocalInterface = iBinder.queryLocalInterface("com.google.android.gms.ads.internal.client.IVideoController");
        return iInterfaceQueryLocalInterface instanceof b1 ? (b1) iInterfaceQueryLocalInterface : new Y0(iBinder);
    }

    @Override // com.google.android.gms.internal.ads.pf
    protected final boolean M5(int i, Parcel parcel, Parcel parcel2, int i2) {
        e1 c1Var;
        switch (i) {
            case 1:
                c();
                parcel2.writeNoException();
                return true;
            case 2:
                e();
                parcel2.writeNoException();
                return true;
            case 3:
                boolean zA = qf.a(parcel);
                qf.h(parcel);
                k0(zA);
                parcel2.writeNoException();
                return true;
            case 4:
                boolean zG = g();
                parcel2.writeNoException();
                int i3 = qf.b;
                parcel2.writeInt(zG ? 1 : 0);
                return true;
            case 5:
                int iL = l();
                parcel2.writeNoException();
                parcel2.writeInt(iL);
                return true;
            case 6:
                float fH = h();
                parcel2.writeNoException();
                parcel2.writeFloat(fH);
                return true;
            case 7:
                float fK = k();
                parcel2.writeNoException();
                parcel2.writeFloat(fK);
                return true;
            case 8:
                IBinder strongBinder = parcel.readStrongBinder();
                if (strongBinder == null) {
                    c1Var = null;
                } else {
                    IInterface iInterfaceQueryLocalInterface = strongBinder.queryLocalInterface("com.google.android.gms.ads.internal.client.IVideoLifecycleCallbacks");
                    c1Var = iInterfaceQueryLocalInterface instanceof e1 ? (e1) iInterfaceQueryLocalInterface : new c1(strongBinder);
                }
                qf.h(parcel);
                e5(c1Var);
                parcel2.writeNoException();
                return true;
            case 9:
                float fN = n();
                parcel2.writeNoException();
                parcel2.writeFloat(fN);
                return true;
            case 10:
                boolean zO = o();
                parcel2.writeNoException();
                int i4 = qf.b;
                parcel2.writeInt(zO ? 1 : 0);
                return true;
            case 11:
                e1 e1VarQ = q();
                parcel2.writeNoException();
                qf.e(parcel2, e1VarQ);
                return true;
            case 12:
                boolean zS = s();
                parcel2.writeNoException();
                int i5 = qf.b;
                parcel2.writeInt(zS ? 1 : 0);
                return true;
            case 13:
                m();
                parcel2.writeNoException();
                return true;
            default:
                return false;
        }
    }
}
