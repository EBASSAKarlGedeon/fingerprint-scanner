package i2;

import android.content.Context;
import android.content.SharedPreferences;
import android.os.Bundle;

/* JADX INFO: loaded from: C:\Users\Gedeon\Documents\Coding\fingerprint-scanner\local-only\classes.dex */
public class h {
    private static h b;
    private static SharedPreferences c;
    private static SharedPreferences.Editor d;
    private final String a;

    private h(Context context) {
        Bundle bundle;
        try {
            bundle = context.getPackageManager().getApplicationInfo(context.getPackageName(), 128).metaData;
        } catch (Exception e) {
            e.printStackTrace();
            bundle = null;
        }
        if (bundle != null) {
            this.a = bundle.getString("preference_name");
        } else {
            this.a = null;
        }
        String str = this.a;
        if (str == null) {
            System.err.println("SharedPreference name is null.");
            return;
        }
        if (c == null) {
            c = context.getSharedPreferences(str, 0);
        }
        if (d == null) {
            d = c.edit();
        }
    }

    public static h c(Context context) {
        if (b == null) {
            b = new h(context);
        }
        return b;
    }

    public int a(String str, int i) {
        try {
            return c.getInt(str, i);
        } catch (Exception e) {
            e.printStackTrace();
            return i;
        }
    }

    public boolean b(String str, boolean z) {
        try {
            return c.getBoolean(str, z);
        } catch (Exception e) {
            e.printStackTrace();
            return z;
        }
    }

    public void d(String str, int i) {
        d.putInt(str, i);
        d.commit();
    }

    public void e(String str, boolean z) {
        d.putBoolean(str, z);
        d.commit();
    }
}
