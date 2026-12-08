package b1;

import com.google.android.gms.internal.ads.r9;
import com.google.android.gms.internal.ads.w9;
import java.util.Objects;

/* JADX INFO: loaded from: C:\Users\Gedeon\Documents\Coding\fingerprint-scanner\local-only\classes.dex */
final class I implements r9 {
    final /* synthetic */ String a;
    final /* synthetic */ K b;

    I(N n, String str, K k) {
        this.a = str;
        this.b = k;
        Objects.requireNonNull(n);
    }

    @Override // com.google.android.gms.internal.ads.r9
    public final void a(w9 w9Var) {
        String str = this.a;
        String string = w9Var.toString();
        StringBuilder sb = new StringBuilder(String.valueOf(str).length() + 21 + String.valueOf(string).length());
        sb.append("Failed to load URL: ");
        sb.append(str);
        sb.append("\n");
        sb.append(string);
        String string2 = sb.toString();
        int i = o0.b;
        c1.p.f(string2);
        this.b.d(null);
    }
}
