package z2;

import java.util.Random;
import java.util.concurrent.ThreadLocalRandom;
import x2.i;

/* JADX INFO: loaded from: C:\Users\Gedeon\Documents\Coding\fingerprint-scanner\local-only\classes.dex */
public final class a extends y2.a {
    @Override // y2.a
    public Random c() {
        ThreadLocalRandom threadLocalRandomCurrent = ThreadLocalRandom.current();
        i.d(threadLocalRandomCurrent, "current(...)");
        return threadLocalRandomCurrent;
    }
}
