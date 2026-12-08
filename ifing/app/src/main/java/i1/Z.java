package i1;

import android.util.Pair;
import java.util.LinkedHashMap;
import java.util.Map;
import java.util.Objects;

/* JADX INFO: loaded from: C:\Users\Gedeon\Documents\Coding\fingerprint-scanner\local-only\classes.dex */
final class Z extends LinkedHashMap {
    final /* synthetic */ c0 e;

    Z(c0 c0Var) {
        Objects.requireNonNull(c0Var);
        this.e = c0Var;
    }

    @Override // java.util.LinkedHashMap
    protected final boolean removeEldestEntry(Map.Entry entry) {
        c0 c0Var = this.e;
        synchronized (c0Var) {
            try {
                if (size() <= c0Var.g()) {
                    return false;
                }
                c0Var.h().add(new Pair((String) entry.getKey(), ((a0) entry.getValue()).b));
                return size() > c0Var.g();
            } catch (Throwable th) {
                throw th;
            }
        }
    }
}
