package com.google.android.gms.common;

import com.google.android.gms.common.annotation.KeepName;

/* JADX INFO: loaded from: C:\Users\Gedeon\Documents\Coding\fingerprint-scanner\local-only\classes.dex */
@KeepName
public abstract class GooglePlayServicesManifestException extends IllegalStateException {
    private final int e;

    public GooglePlayServicesManifestException(int i, String str) {
        super(str);
        this.e = i;
    }
}
