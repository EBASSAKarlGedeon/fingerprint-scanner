package b1;

import android.app.Activity;
import android.content.Context;
import android.content.Intent;
import android.content.res.Configuration;
import android.media.AudioManager;
import android.telephony.TelephonyManager;
import android.webkit.CookieManager;
import android.webkit.WebResourceResponse;
import com.google.android.gms.internal.ads.Gi;
import com.google.android.gms.internal.ads.Ix;
import com.google.android.gms.internal.ads.RY;
import com.google.android.gms.internal.ads.Ux;
import com.google.android.gms.internal.ads.ah;
import java.io.InputStream;
import java.util.Map;

/* JADX INFO: loaded from: C:\Users\Gedeon\Documents\Coding\fingerprint-scanner\local-only\classes.dex */
public abstract class Z0 {
    /* synthetic */ Z0(byte[] bArr) {
    }

    public abstract CookieManager a(Context context);

    public abstract Ux b(Ix ix, ah ahVar, boolean z, RY ry);

    public abstract WebResourceResponse c(String str, String str2, int i, String str3, Map map, InputStream inputStream);

    public boolean d(Activity activity, Configuration configuration) {
        return false;
    }

    public Gi e(Context context, TelephonyManager telephonyManager) {
        return Gi.h;
    }

    public boolean g(Context context, String str) {
        return false;
    }

    public Intent h(Activity activity) {
        Intent intent = new Intent();
        intent.setAction("android.settings.APP_NOTIFICATION_SETTINGS");
        intent.putExtra("app_package", activity.getPackageName());
        intent.putExtra("app_uid", activity.getApplicationInfo().uid);
        return intent;
    }

    public int j(AudioManager audioManager) {
        return 0;
    }

    public int k(Context context) {
        return ((TelephonyManager) context.getSystemService("phone")).getNetworkType();
    }

    public void i(Activity activity) {
    }

    public void f(Context context, String str, String str2) {
    }
}
