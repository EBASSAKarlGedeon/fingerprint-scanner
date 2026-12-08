package e2;

import android.content.Context;
import android.content.SharedPreferences;
import android.os.Bundle;

/* JADX INFO: loaded from: C:\Users\Gedeon\Documents\Coding\fingerprint-scanner\local-only\classes.dex */
public class r {
    private static r b;
    private static SharedPreferences c;
    private static SharedPreferences.Editor d;
    private final String a;

    private r(Context context) {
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

    public static r c(Context context) {
        if (b == null) {
            b = new r(context);
        }
        return b;
    }

    public float a(String str, float f) {
        try {
            return c.getFloat(str, f);
        } catch (Exception e) {
            e.printStackTrace();
            return f;
        }
    }

    public int b(String str, int i) {
        try {
            return c.getInt(str, i);
        } catch (Exception e) {
            e.printStackTrace();
            return i;
        }
    }

    public String d(String str, String str2) {
        try {
            return c.getString(str, str2);
        } catch (Exception e) {
            e.printStackTrace();
            return str2;
        }
    }

    public boolean e(String str, boolean z) {
        try {
            return c.getBoolean(str, z);
        } catch (Exception e) {
            e.printStackTrace();
            return z;
        }
    }

    public void f(String str, float f) {
        d.putFloat(str, f);
        d.commit();
    }

    public void g(String str, int i) {
        d.putInt(str, i);
        d.commit();
    }

    public void h(String str, String str2) {
        d.putString(str, str2);
        d.commit();
    }

    public void i(String str, boolean z) {
        d.putBoolean(str, z);
        d.commit();
    }
}
