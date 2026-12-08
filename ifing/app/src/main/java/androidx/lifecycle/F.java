package androidx.lifecycle;

import java.util.HashSet;
import java.util.Iterator;
import java.util.LinkedHashMap;
import java.util.Map;
import java.util.Set;

/* JADX INFO: loaded from: C:\Users\Gedeon\Documents\Coding\fingerprint-scanner\local-only\classes.dex */
public class F {
    private final Map a = new LinkedHashMap();

    public final void a() {
        Iterator it = this.a.values().iterator();
        while (it.hasNext()) {
            ((B) it.next()).a();
        }
        this.a.clear();
    }

    public final B b(String str) {
        x2.i.e(str, "key");
        return (B) this.a.get(str);
    }

    public final Set c() {
        return new HashSet(this.a.keySet());
    }

    public final void d(String str, B b) {
        x2.i.e(str, "key");
        x2.i.e(b, "viewModel");
        B b2 = (B) this.a.put(str, b);
        if (b2 != null) {
            b2.d();
        }
    }
}
