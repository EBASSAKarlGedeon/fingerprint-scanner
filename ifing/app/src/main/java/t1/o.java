package t1;

import com.google.android.gms.common.api.Status;

/* JADX INFO: loaded from: C:\Users\Gedeon\Documents\Coding\fingerprint-scanner\local-only\classes.dex */
public abstract class o {
    public static void a(Status status, Object obj, I1.j jVar) {
        if (status.g()) {
            jVar.c(obj);
        } else {
            jVar.b(u1.b.a(status));
        }
    }
}
