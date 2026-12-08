package H1;

import android.os.Parcel;

/* JADX INFO: loaded from: C:\Users\Gedeon\Documents\Coding\fingerprint-scanner\local-only\classes.dex */
public abstract class e extends D1.b implements f {
    public e() {
        super("com.google.android.gms.signin.internal.ISignInCallbacks");
    }

    @Override // D1.b
    protected final boolean Y0(int i, Parcel parcel, Parcel parcel2, int i2) {
        switch (i) {
            case 3:
                D1.c.b(parcel);
                break;
            case 4:
                D1.c.b(parcel);
                break;
            case 5:
            default:
                return false;
            case 6:
                D1.c.b(parcel);
                break;
            case 7:
                D1.c.b(parcel);
                break;
            case 8:
                l lVar = (l) D1.c.a(parcel, l.CREATOR);
                D1.c.b(parcel);
                j2(lVar);
                break;
            case 9:
                D1.c.b(parcel);
                break;
        }
        parcel2.writeNoException();
        return true;
    }
}
