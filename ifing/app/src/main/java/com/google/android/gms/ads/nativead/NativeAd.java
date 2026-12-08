package com.google.android.gms.ads.nativead;

import Q0.u;
import android.os.Bundle;
import java.util.Map;

/* JADX INFO: loaded from: C:\Users\Gedeon\Documents\Coding\fingerprint-scanner\local-only\classes.dex */
public abstract class NativeAd {

    public static abstract class a {
    }

    public static abstract class b {
        protected Map a;
    }

    public interface c {
        void a(NativeAd nativeAd);
    }

    public abstract String a();

    public abstract String b();

    public abstract u c();

    protected abstract Object d();

    protected abstract void recordEvent(Bundle bundle);
}
