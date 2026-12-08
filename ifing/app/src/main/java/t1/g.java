package t1;

import android.app.Activity;
import android.content.Intent;
import android.os.Bundle;
import java.io.FileDescriptor;
import java.io.PrintWriter;

/* JADX INFO: loaded from: C:\Users\Gedeon\Documents\Coding\fingerprint-scanner\local-only\classes.dex */
public abstract class g {
    protected final h d;

    protected g(h hVar) {
        this.d = hVar;
    }

    public static h c(Activity activity) {
        return d(new f(activity));
    }

    protected static h d(f fVar) {
        if (fVar.a()) {
            return e0.F1(fVar.d());
        }
        if (fVar.b()) {
            return b0.c(fVar.c());
        }
        throw new IllegalArgumentException("Can't get fragment for unexpected activity.");
    }

    public Activity b() {
        Activity activityE = this.d.e();
        u1.n.i(activityE);
        return activityE;
    }

    public abstract void e(int i, int i2, Intent intent);

    public void g() {
    }

    public void h() {
    }

    public void j() {
    }

    public void k() {
    }

    public void f(Bundle bundle) {
    }

    public void i(Bundle bundle) {
    }

    public void a(String str, FileDescriptor fileDescriptor, PrintWriter printWriter, String[] strArr) {
    }
}
