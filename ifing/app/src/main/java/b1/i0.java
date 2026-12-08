package b1;

import android.content.Context;
import android.content.SharedPreferences;
import android.webkit.WebSettings;

/* JADX INFO: loaded from: C:\Users\Gedeon\Documents\Coding\fingerprint-scanner\local-only\classes.dex */
public final class i0 {
    private static i0 b;
    String a;

    private i0() {
    }

    public static i0 a() {
        if (b == null) {
            b = new i0();
        }
        return b;
    }

    /* JADX WARN: Code duplicated, block: B:10:0x0035  */
    /* JADX WARN: Code duplicated, block: B:11:0x0039  */
    public final void b(Context context) {
        SharedPreferences.Editor editorPutString;
        o0.k("Updating user agent.");
        String defaultUserAgent = WebSettings.getDefaultUserAgent(context);
        if (!defaultUserAgent.equals(this.a)) {
            Context contextC = r1.k.c(context);
            if (com.google.android.gms.common.util.d.a()) {
                editorPutString = context.getSharedPreferences("admob_user_agent", 0).edit().putString("user_agent", WebSettings.getDefaultUserAgent(context));
                if (contextC == null) {
                    editorPutString.apply();
                } else {
                    com.google.android.gms.common.util.q.a(context, editorPutString, "admob_user_agent");
                }
            } else if (contextC == null) {
                contextC = null;
                editorPutString = context.getSharedPreferences("admob_user_agent", 0).edit().putString("user_agent", WebSettings.getDefaultUserAgent(context));
                if (contextC == null) {
                    editorPutString.apply();
                } else {
                    com.google.android.gms.common.util.q.a(context, editorPutString, "admob_user_agent");
                }
            }
            this.a = defaultUserAgent;
        }
        o0.k("User agent is updated.");
    }
}
