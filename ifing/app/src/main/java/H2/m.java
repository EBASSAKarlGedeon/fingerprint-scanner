package H2;

import J2.F;

/* JADX INFO: loaded from: C:\Users\Gedeon\Documents\Coding\fingerprint-scanner\local-only\classes.dex */
public abstract class m {
    private static final F a = new F("NONE");
    private static final F b = new F("PENDING");

    public static final j a(Object obj) {
        if (obj == null) {
            obj = I2.h.a;
        }
        return new l(obj);
    }
}
