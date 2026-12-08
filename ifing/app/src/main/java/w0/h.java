package w0;

import android.content.Context;

/* JADX INFO: loaded from: C:\Users\Gedeon\Documents\Coding\fingerprint-scanner\local-only\classes.dex */
public class h {
    private static h e;
    private a a;
    private b b;
    private f c;
    private g d;

    private h(Context context, A0.a aVar) {
        Context applicationContext = context.getApplicationContext();
        this.a = new a(applicationContext, aVar);
        this.b = new b(applicationContext, aVar);
        this.c = new f(applicationContext, aVar);
        this.d = new g(applicationContext, aVar);
    }

    public static synchronized h c(Context context, A0.a aVar) {
        try {
            if (e == null) {
                e = new h(context, aVar);
            }
        } catch (Throwable th) {
            throw th;
        }
        return e;
    }

    public a a() {
        return this.a;
    }

    public b b() {
        return this.b;
    }

    public f d() {
        return this.c;
    }

    public g e() {
        return this.d;
    }
}
