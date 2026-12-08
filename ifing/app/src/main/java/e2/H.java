package e2;

import android.content.Context;
import android.content.ContextWrapper;
import android.content.res.Configuration;
import android.content.res.Resources;
import android.os.Build;
import java.util.Locale;

/* JADX INFO: loaded from: C:\Users\Gedeon\Documents\Coding\fingerprint-scanner\local-only\classes.dex */
public class H extends ContextWrapper {
    public H(Context context) {
        super(context);
    }

    public static ContextWrapper a(Context context) {
        String strA = X.z(context).a();
        Configuration configuration = context.getResources().getConfiguration();
        if ("auto".equals(strA)) {
            strA = Build.VERSION.SDK_INT >= 24 ? androidx.core.os.c.a(Resources.getSystem().getConfiguration()).c(0).getLanguage() : configuration.locale.getLanguage();
        }
        if (!e.t(strA)) {
            strA = "en";
        }
        Locale locale = new Locale(strA);
        Locale.setDefault(locale);
        int i = Build.VERSION.SDK_INT;
        if (i >= 24) {
            configuration.setLocale(locale);
        } else {
            configuration.locale = locale;
        }
        if (i >= 24) {
            context = context.createConfigurationContext(configuration);
        } else {
            context.getResources().updateConfiguration(configuration, context.getResources().getDisplayMetrics());
        }
        if (!strA.equalsIgnoreCase(Y.g())) {
            Y.d(context, Y.i(), strA);
        }
        return new H(context);
    }
}
