package com.google.android.gms.ads.internal.client;

import Y0.u0;
import Y0.x1;
import android.content.Context;
import com.google.android.gms.dynamite.descriptors.com.google.android.gms.ads.dynamite.ModuleDescriptor;
import com.google.android.gms.internal.ads.Cp;
import com.google.android.gms.internal.ads.xp;

/* JADX INFO: loaded from: C:\Users\Gedeon\Documents\Coding\fingerprint-scanner\local-only\classes.dex */
public class LiteSdkInfo extends u0 {
    public LiteSdkInfo(Context context) {
    }

    @Override // Y0.v0
    public Cp getAdapterCreator() {
        return new xp();
    }

    @Override // Y0.v0
    public x1 getLiteSdkVersion() {
        return new x1(ModuleDescriptor.MODULE_VERSION, ModuleDescriptor.MODULE_VERSION, "25.2.0");
    }
}
