package androidx.work;

import android.content.Context;
import java.util.Collections;
import java.util.List;
import q0.j;
import q0.t;

/* JADX INFO: loaded from: C:\Users\Gedeon\Documents\Coding\fingerprint-scanner\local-only\classes.dex */
public final class WorkManagerInitializer implements j0.a {
    private static final String a = j.f("WrkMgrInitializer");

    @Override // j0.a
    public List a() {
        return Collections.EMPTY_LIST;
    }

    @Override // j0.a
    /* JADX INFO: renamed from: c, reason: merged with bridge method [inline-methods] */
    public t b(Context context) {
        j.c().a(a, "Initializing WorkManager with default configuration.", new Throwable[0]);
        t.e(context, new a.b().a());
        return t.d(context);
    }
}
