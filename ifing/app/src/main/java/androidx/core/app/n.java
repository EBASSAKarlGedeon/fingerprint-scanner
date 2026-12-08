package androidx.core.app;

import android.content.res.Configuration;

/* JADX INFO: loaded from: C:\Users\Gedeon\Documents\Coding\fingerprint-scanner\local-only\classes.dex */
public final class n {
    private final boolean a;
    private Configuration b;

    public n(boolean z) {
        this.a = z;
    }

    public final boolean a() {
        return this.a;
    }

    /* JADX WARN: 'this' call moved to the top of the method (can break code semantics) */
    public n(boolean z, Configuration configuration) {
        this(z);
        x2.i.e(configuration, "newConfig");
        this.b = configuration;
    }
}
