package b1;

import android.content.Context;
import android.provider.Settings;
import com.google.android.gms.internal.ads.Su;
import com.google.android.gms.internal.ads.Vu;
import com.google.android.gms.internal.ads.jk;

/* JADX INFO: loaded from: C:\Users\Gedeon\Documents\Coding\fingerprint-scanner\local-only\classes.dex */
public abstract class n0 {
    public static void a(Context context) {
        int i = c1.m.g;
        if (((Boolean) jk.a.e()).booleanValue()) {
            try {
                if (Settings.Global.getInt(context.getContentResolver(), "development_settings_enabled", 0) == 0 || c1.m.i()) {
                    return;
                }
                Z1.a aVarB = new d0(context).b();
                int i2 = o0.b;
                c1.p.e("Updating ad debug logging enablement.");
                Vu.a(aVarB, "AdDebugLogUpdater.updateEnablement", Su.h);
            } catch (Exception e) {
                c1.p.g("Fail to determine debug setting.", e);
            }
        }
    }
}
