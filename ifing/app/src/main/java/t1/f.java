package t1;

import android.app.Activity;

/* JADX INFO: loaded from: C:\Users\Gedeon\Documents\Coding\fingerprint-scanner\local-only\classes.dex */
public class f {
    private final Object a;

    public f(Activity activity) {
        u1.n.j(activity, "Activity must not be null");
        this.a = activity;
    }

    public final boolean a() {
        return this.a instanceof androidx.fragment.app.j;
    }

    public final boolean b() {
        return this.a instanceof Activity;
    }

    public final Activity c() {
        return (Activity) this.a;
    }

    public final androidx.fragment.app.j d() {
        return (androidx.fragment.app.j) this.a;
    }
}
