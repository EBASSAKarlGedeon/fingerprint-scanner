package androidx.core.os;

import android.content.res.Configuration;
import android.os.Build;
import android.os.LocaleList;

/* JADX INFO: loaded from: C:\Users\Gedeon\Documents\Coding\fingerprint-scanner\local-only\classes.dex */
public abstract class c {

    static class a {
        static LocaleList a(Configuration configuration) {
            return configuration.getLocales();
        }

        static void b(Configuration configuration, f fVar) {
            configuration.setLocales((LocaleList) fVar.d());
        }
    }

    public static f a(Configuration configuration) {
        return Build.VERSION.SDK_INT >= 24 ? f.e(a.a(configuration)) : f.a(configuration.locale);
    }
}
