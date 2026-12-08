package X0;

import android.content.Context;
import android.net.Uri;
import android.text.TextUtils;
import b1.H0;
import com.google.android.gms.internal.ads.Mt;
import com.google.android.gms.internal.ads.es;
import java.util.Collections;
import java.util.List;

/* JADX INFO: loaded from: C:\Users\Gedeon\Documents\Coding\fingerprint-scanner\local-only\classes.dex */
public final class b {
    private final Context a;
    private boolean b;
    private final Mt c;
    private final es d = new es(false, Collections.EMPTY_LIST);

    public b(Context context, Mt mt, es esVar) {
        this.a = context;
        this.c = mt;
    }

    private final boolean d() {
        Mt mt = this.c;
        return (mt != null && mt.a().j) || this.d.e;
    }

    public final void a() {
        this.b = true;
    }

    public final boolean b() {
        return !d() || this.b;
    }

    public final void c(String str) {
        List<String> list;
        if (d()) {
            if (str == null) {
                str = "";
            }
            Mt mt = this.c;
            if (mt != null) {
                mt.b(str, null, 3);
                return;
            }
            es esVar = this.d;
            if (!esVar.e || (list = esVar.f) == null) {
                return;
            }
            for (String str2 : list) {
                if (!TextUtils.isEmpty(str2)) {
                    String strReplace = str2.replace("{NAVIGATION_URL}", Uri.encode(str));
                    Context context = this.a;
                    t.g();
                    H0.o(context, "", strReplace);
                }
            }
        }
    }
}
