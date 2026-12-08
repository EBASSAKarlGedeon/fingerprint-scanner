package com.google.android.gms.ads.mediation.customevent;

import Q0.h;
import android.content.Context;
import android.os.Bundle;
import e1.e;

/* JADX INFO: loaded from: C:\Users\Gedeon\Documents\Coding\fingerprint-scanner\local-only\classes.dex */
@Deprecated
public interface CustomEventBanner extends f1.a {
    /* synthetic */ void onDestroy();

    /* synthetic */ void onPause();

    /* synthetic */ void onResume();

    void requestBannerAd(Context context, f1.b bVar, String str, h hVar, e eVar, Bundle bundle);
}
