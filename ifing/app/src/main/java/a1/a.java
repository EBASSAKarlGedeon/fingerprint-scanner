package a1;

import android.content.ActivityNotFoundException;
import android.content.Context;
import android.content.Intent;
import android.net.Uri;
import android.os.Bundle;
import android.text.TextUtils;
import b1.H0;
import b1.o0;
import com.google.android.gms.internal.ads.YS;
import com.google.android.gms.internal.ads.lj;

/* JADX INFO: loaded from: C:\Users\Gedeon\Documents\Coding\fingerprint-scanner\local-only\classes.dex */
public final class a {
    public static final boolean a(Context context, Intent intent, e eVar, b bVar, boolean z, YS ys, String str, Bundle bundle) {
        if (z) {
            return c(context, intent.getData(), eVar, bVar, bundle);
        }
        try {
            String uri = intent.toURI();
            StringBuilder sb = new StringBuilder(String.valueOf(uri).length() + 21);
            sb.append("Launching an intent: ");
            sb.append(uri);
            o0.k(sb.toString());
            if (((Boolean) Y0.A.c().d(lj.Ee)).booleanValue()) {
                X0.t.g();
                H0.D(context, intent, ys, str);
            } else {
                X0.t.g();
                H0.y(context, intent);
            }
            if (eVar != null) {
                eVar.i();
            }
            if (bVar != null) {
                bVar.Z(true);
            }
            return true;
        } catch (ActivityNotFoundException e) {
            String message = e.getMessage();
            int i = o0.b;
            c1.p.f(message);
            if (bVar != null) {
                bVar.Z(false);
            }
            return false;
        }
    }

    public static final boolean b(Context context, m mVar, e eVar, b bVar, YS ys, String str) {
        int i = 0;
        if (mVar == null) {
            int i2 = o0.b;
            c1.p.f("No intent data for launcher overlay.");
            return false;
        }
        lj.a(context);
        Intent intent = mVar.l;
        if (intent != null) {
            return a(context, intent, eVar, bVar, mVar.n, ys, str, mVar.o);
        }
        Intent intent2 = new Intent();
        String str2 = mVar.f;
        if (TextUtils.isEmpty(str2)) {
            int i3 = o0.b;
            c1.p.f("Open GMSG did not contain a URL.");
            return false;
        }
        String str3 = mVar.g;
        if (TextUtils.isEmpty(str3)) {
            intent2.setData(Uri.parse(str2));
        } else {
            intent2.setDataAndType(Uri.parse(str2), str3);
        }
        intent2.setAction("android.intent.action.VIEW");
        String str4 = mVar.h;
        if (!TextUtils.isEmpty(str4)) {
            intent2.setPackage(str4);
        }
        String str5 = mVar.i;
        if (!TextUtils.isEmpty(str5)) {
            String[] strArrSplit = str5.split("/", 2);
            if (strArrSplit.length < 2) {
                int i4 = o0.b;
                c1.p.f("Could not parse component name from open GMSG: ".concat(str5));
                return false;
            }
            intent2.setClassName(strArrSplit[0], strArrSplit[1]);
        }
        String str6 = mVar.j;
        if (!TextUtils.isEmpty(str6)) {
            try {
                i = Integer.parseInt(str6);
            } catch (NumberFormatException unused) {
                int i5 = o0.b;
                c1.p.f("Could not parse intent flags.");
            }
            intent2.addFlags(i);
        }
        if (((Boolean) Y0.A.c().d(lj.x5)).booleanValue()) {
            intent2.addFlags(268435456);
            intent2.putExtra("android.support.customtabs.extra.user_opt_out", true);
        } else {
            if (((Boolean) Y0.A.c().d(lj.w5)).booleanValue()) {
                X0.t.g();
                H0.b0(context, intent2);
            }
        }
        return a(context, intent2, eVar, bVar, mVar.n, ys, str, mVar.o);
    }

    private static final boolean c(Context context, Uri uri, e eVar, b bVar, Bundle bundle) {
        int iY;
        try {
            iY = X0.t.g().Y(context, uri, bundle);
            if (eVar != null) {
                eVar.i();
            }
        } catch (ActivityNotFoundException e) {
            String message = e.getMessage();
            int i = o0.b;
            c1.p.f(message);
            iY = 6;
        }
        if (bVar != null) {
            bVar.b(iY);
        }
        return iY == 5;
    }
}
