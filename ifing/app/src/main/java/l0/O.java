package l0;

import android.view.View;
import android.view.WindowId;

/* JADX INFO: loaded from: C:\Users\Gedeon\Documents\Coding\fingerprint-scanner\local-only\classes.dex */
class O implements P {
    private final WindowId a;

    O(View view) {
        this.a = view.getWindowId();
    }

    public boolean equals(Object obj) {
        return (obj instanceof O) && ((O) obj).a.equals(this.a);
    }

    public int hashCode() {
        return this.a.hashCode();
    }
}
