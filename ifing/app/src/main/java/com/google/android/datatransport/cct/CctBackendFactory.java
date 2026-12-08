package com.google.android.datatransport.cct;

import F0.h;
import F0.m;
import androidx.annotation.Keep;

/* JADX INFO: loaded from: C:\Users\Gedeon\Documents\Coding\fingerprint-scanner\local-only\classes.dex */
@Keep
public class CctBackendFactory implements F0.d {
    @Override // F0.d
    public m create(h hVar) {
        return new d(hVar.b(), hVar.e(), hVar.d());
    }
}
