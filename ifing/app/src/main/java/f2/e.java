package f2;

import android.content.Context;
import e2.X;

/* JADX INFO: loaded from: C:\Users\Gedeon\Documents\Coding\fingerprint-scanner\local-only\classes.dex */
public class e {
    private static e c;
    private X a;
    private Context b;

    private e(Context context) {
        this.b = context;
        this.a = X.z(context);
    }

    public static e a(Context context) {
        if (c == null) {
            c = new e(context);
        }
        return c;
    }

    public int b() {
        return this.a.b();
    }

    public String c() {
        return this.a.r();
    }

    public void d(boolean z) {
        this.a.f0(z);
    }

    public void e(int i) {
        this.a.e0(i);
    }

    public void f(boolean z) {
        this.a.m0(z);
    }

    public void g(boolean z) {
        this.a.q0(z);
    }

    public void h(boolean z) {
        this.a.e(z);
    }

    public void i(boolean z) {
        this.a.g(z);
    }
}
