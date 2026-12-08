package u1;

import android.os.Bundle;

/* JADX INFO: loaded from: C:\Users\Gedeon\Documents\Coding\fingerprint-scanner\local-only\classes.dex */
public class t implements s1.a.d {
    public static final t c = a().a();
    private final String b;

    public static class a {
        private String a;

        /* synthetic */ a(v vVar) {
        }

        public t a() {
            return new t(this.a, null);
        }
    }

    /* synthetic */ t(String str, w wVar) {
        this.b = str;
    }

    public static a a() {
        return new a(null);
    }

    public final Bundle b() {
        Bundle bundle = new Bundle();
        String str = this.b;
        if (str != null) {
            bundle.putString("api", str);
        }
        return bundle;
    }

    public final boolean equals(Object obj) {
        if (obj == this) {
            return true;
        }
        if (obj instanceof t) {
            return m.a(this.b, ((t) obj).b);
        }
        return false;
    }

    public final int hashCode() {
        return m.b(this.b);
    }
}
