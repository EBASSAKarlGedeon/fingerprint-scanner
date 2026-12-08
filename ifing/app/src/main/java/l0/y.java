package l0;

import android.graphics.drawable.Drawable;
import android.view.View;
import android.view.ViewOverlay;

/* JADX INFO: loaded from: C:\Users\Gedeon\Documents\Coding\fingerprint-scanner\local-only\classes.dex */
class y implements z {
    private final ViewOverlay a;

    y(View view) {
        this.a = view.getOverlay();
    }

    @Override // l0.z
    public void b(Drawable drawable) {
        this.a.add(drawable);
    }

    @Override // l0.z
    public void d(Drawable drawable) {
        this.a.remove(drawable);
    }
}
