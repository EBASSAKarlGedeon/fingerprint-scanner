package com.google.android.gms.ads.internal.adaptersettings;

import Y0.A;
import com.google.android.gms.internal.ads.Ti;

/* JADX INFO: loaded from: C:\Users\Gedeon\Documents\Coding\fingerprint-scanner\local-only\classes.dex */
class AdapterSettings {
    private static volatile AdapterSettings instance;
    private final Ti adapterSettingsInternal = A.d();

    AdapterSettings() {
    }

    private boolean getBoolean(String str, boolean z) {
        return this.adapterSettingsInternal.f(str, z);
    }

    private float getFloat(String str, float f) {
        return this.adapterSettingsInternal.e(str, f);
    }

    public static AdapterSettings getInstance() {
        if (instance == null) {
            synchronized (AdapterSettings.class) {
                try {
                    if (instance == null) {
                        instance = new AdapterSettings();
                    }
                } catch (Throwable th) {
                    throw th;
                }
            }
        }
        return instance;
    }

    private int getInt(String str, int i) {
        return this.adapterSettingsInternal.d(str, i);
    }

    private long getLong(String str, long j) {
        return this.adapterSettingsInternal.c(str, j);
    }

    private String getString(String str, String str2) {
        return this.adapterSettingsInternal.b(str, str2);
    }
}
