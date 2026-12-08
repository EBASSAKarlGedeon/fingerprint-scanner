package u1;

import com.google.android.gms.common.api.Status;

/* JADX INFO: loaded from: C:\Users\Gedeon\Documents\Coding\fingerprint-scanner\local-only\classes.dex */
public abstract class b {
    public static s1.b a(Status status) {
        return status.f() ? new s1.g(status) : new s1.b(status);
    }
}
