package a1;

import android.app.Activity;
import android.content.Context;
import android.content.Intent;
import android.os.Bundle;
import b1.H0;
import com.google.android.gms.ads.internal.overlay.AdOverlayInfoParcel;
import com.google.android.gms.internal.ads.YS;
import com.google.android.gms.internal.ads.lj;
import com.google.android.gms.internal.ads.vL;

/* JADX INFO: loaded from: C:\Users\Gedeon\Documents\Coding\fingerprint-scanner\local-only\classes.dex */
public final class C {
    public static final void a(Context context, AdOverlayInfoParcel adOverlayInfoParcel, boolean z, YS ys) {
        if (adOverlayInfoParcel.o == 4 && adOverlayInfoParcel.g == null) {
            Y0.a aVar = adOverlayInfoParcel.f;
            if (aVar != null) {
                aVar.J();
            }
            vL vLVar = adOverlayInfoParcel.y;
            if (vLVar != null) {
                vLVar.S();
            }
            Activity activityH = adOverlayInfoParcel.h.h();
            m mVar = adOverlayInfoParcel.e;
            Context context2 = (mVar == null || !mVar.n || activityH == null) ? context : activityH;
            X0.t.e();
            a.b(context2, mVar, adOverlayInfoParcel.m, mVar != null ? mVar.m : null, ys, adOverlayInfoParcel.u);
            return;
        }
        Intent intent = new Intent();
        intent.setClassName(context, "com.google.android.gms.ads.AdActivity");
        intent.putExtra("com.google.android.gms.ads.internal.overlay.useClientJar", adOverlayInfoParcel.q.h);
        intent.putExtra("shouldCallOnOverlayOpened", z);
        Bundle bundle = new Bundle(1);
        bundle.putParcelable("com.google.android.gms.ads.inernal.overlay.AdOverlayInfo", adOverlayInfoParcel);
        intent.putExtra("com.google.android.gms.ads.inernal.overlay.AdOverlayInfo", bundle);
        if (!(context instanceof Activity)) {
            intent.addFlags(268435456);
        }
        if (((Boolean) Y0.A.c().d(lj.Ee)).booleanValue()) {
            X0.t.g();
            H0.D(context, intent, ys, adOverlayInfoParcel.u);
        } else {
            X0.t.g();
            H0.y(context, intent);
        }
    }
}
