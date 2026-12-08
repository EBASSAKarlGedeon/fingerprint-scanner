package b1;

import android.content.SharedPreferences;
import java.util.Iterator;
import java.util.Objects;

/* JADX INFO: loaded from: C:\Users\Gedeon\Documents\Coding\fingerprint-scanner\local-only\classes.dex */
final class Z implements SharedPreferences.OnSharedPreferenceChangeListener {
    private final String a;
    final /* synthetic */ c0 b;

    public Z(c0 c0Var, String str) {
        Objects.requireNonNull(c0Var);
        this.b = c0Var;
        this.a = str;
    }

    @Override // android.content.SharedPreferences.OnSharedPreferenceChangeListener
    public final void onSharedPreferenceChanged(SharedPreferences sharedPreferences, String str) {
        c0 c0Var = this.b;
        synchronized (c0Var) {
            try {
                Iterator it = c0Var.d().iterator();
                while (it.hasNext()) {
                    ((a0) it.next()).a(sharedPreferences, this.a, str);
                }
            } catch (Throwable th) {
                throw th;
            }
        }
    }
}
