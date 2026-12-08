package q0;

import android.content.Context;
import java.util.Collections;
import java.util.List;

/* JADX INFO: loaded from: C:\Users\Gedeon\Documents\Coding\fingerprint-scanner\local-only\classes.dex */
public abstract class t {
    protected t() {
    }

    public static t d(Context context) {
        return r0.j.k(context);
    }

    public static void e(Context context, androidx.work.a aVar) {
        r0.j.e(context, aVar);
    }

    public abstract m a(String str);

    public abstract m b(List list);

    public final m c(u uVar) {
        return b(Collections.singletonList(uVar));
    }
}
