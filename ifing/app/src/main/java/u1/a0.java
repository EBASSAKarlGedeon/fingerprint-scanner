package u1;

import android.content.ComponentName;

/* JADX INFO: loaded from: C:\Users\Gedeon\Documents\Coding\fingerprint-scanner\local-only\classes.dex */
public final class a0 {
    private final String a;
    private final String b;
    private final ComponentName c;
    private final int d;
    private final boolean e;

    public a0(String str, String str2, int i, boolean z) {
        n.f(str);
        this.a = str;
        n.f(str2);
        this.b = str2;
        this.c = null;
        this.d = 4225;
        this.e = z;
    }

    public final String a() {
        return this.a;
    }

    public final String b() {
        return this.b;
    }

    public final ComponentName c() {
        return this.c;
    }

    public final boolean d() {
        return this.e;
    }

    public final boolean equals(Object obj) {
        if (this == obj) {
            return true;
        }
        if (!(obj instanceof a0)) {
            return false;
        }
        a0 a0Var = (a0) obj;
        return m.a(this.a, a0Var.a) && m.a(this.b, a0Var.b) && m.a(this.c, a0Var.c) && this.e == a0Var.e;
    }

    public final int hashCode() {
        return m.b(this.a, this.b, this.c, 4225, Boolean.valueOf(this.e));
    }

    public final String toString() {
        String str = this.a;
        if (str != null) {
            return str;
        }
        ComponentName componentName = this.c;
        n.i(componentName);
        return componentName.flattenToString();
    }
}
