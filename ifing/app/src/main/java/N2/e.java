package N2;

import J2.F;
import J2.I;

/* JADX INFO: loaded from: C:\Users\Gedeon\Documents\Coding\fingerprint-scanner\local-only\classes.dex */
public abstract class e {
    private static final int a = I.e("kotlinx.coroutines.semaphore.maxSpinCycles", 100, 0, 0, 12, null);
    private static final F b = new F("PERMIT");
    private static final F c = new F("TAKEN");
    private static final F d = new F("BROKEN");
    private static final F e = new F("CANCELLED");
    private static final int f = I.e("kotlinx.coroutines.semaphore.segmentSize", 16, 0, 0, 12, null);

    /* JADX INFO: Access modifiers changed from: private */
    public static final f h(long j, f fVar) {
        return new f(j, fVar, 0);
    }
}
