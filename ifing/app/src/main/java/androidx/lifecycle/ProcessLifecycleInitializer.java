package androidx.lifecycle;

import android.content.Context;
import java.util.List;

/* JADX INFO: loaded from: C:\Users\Gedeon\Documents\Coding\fingerprint-scanner\local-only\classes.dex */
public final class ProcessLifecycleInitializer implements j0.a {
    @Override // j0.a
    public List a() {
        return m2.l.c();
    }

    @Override // j0.a
    /* JADX INFO: renamed from: c, reason: merged with bridge method [inline-methods] */
    public l b(Context context) {
        x2.i.e(context, "context");
        androidx.startup.a aVarE = androidx.startup.a.e(context);
        x2.i.d(aVarE, "getInstance(context)");
        if (!aVarE.g(ProcessLifecycleInitializer.class)) {
            throw new IllegalStateException("ProcessLifecycleInitializer cannot be initialized lazily.\n               Please ensure that you have:\n               <meta-data\n                   android:name='androidx.lifecycle.ProcessLifecycleInitializer'\n                   android:value='androidx.startup' />\n               under InitializationProvider in your AndroidManifest.xml");
        }
        i.a(context);
        u.b bVar = u.l;
        bVar.b(context);
        return bVar.a();
    }
}
