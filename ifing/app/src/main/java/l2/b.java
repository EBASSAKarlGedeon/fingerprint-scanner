package l2;

import java.lang.reflect.InvocationTargetException;

/* JADX INFO: Access modifiers changed from: package-private */
/* JADX INFO: loaded from: C:\Users\Gedeon\Documents\Coding\fingerprint-scanner\local-only\classes.dex */
public abstract class b {
    public static void a(Throwable th, Throwable th2) {
        x2.i.e(th, "<this>");
        x2.i.e(th2, "exception");
        if (th != th2) {
            r2.b.a.a(th, th2);
        }
    }
}
