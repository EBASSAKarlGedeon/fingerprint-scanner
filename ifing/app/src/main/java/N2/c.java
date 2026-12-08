package N2;

import J2.F;

/* JADX INFO: loaded from: C:\Users\Gedeon\Documents\Coding\fingerprint-scanner\local-only\classes.dex */
public abstract class c {
    private static final F a = new F("NO_OWNER");
    private static final F b = new F("ALREADY_LOCKED_BY_OWNER");

    public static final a a(boolean z) {
        return new b(z);
    }

    public static /* synthetic */ a b(boolean z, int i, Object obj) {
        if ((i & 1) != 0) {
            z = false;
        }
        return a(z);
    }
}
