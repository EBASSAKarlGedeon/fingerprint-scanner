package u1;

import android.os.Parcel;

/* JADX INFO: loaded from: C:\Users\Gedeon\Documents\Coding\fingerprint-scanner\local-only\classes.dex */
public abstract class h0 extends E1.n implements i0 {
    public h0() {
        super("com.google.android.gms.common.internal.ICertData");
    }

    @Override // E1.n
    protected final boolean a(int i, Parcel parcel, Parcel parcel2, int i2) {
        if (i == 1) {
            z1.a aVarJ = j();
            parcel2.writeNoException();
            E1.o.b(parcel2, aVarJ);
        } else {
            if (i != 2) {
                return false;
            }
            int iC = c();
            parcel2.writeNoException();
            parcel2.writeInt(iC);
        }
        return true;
    }
}
