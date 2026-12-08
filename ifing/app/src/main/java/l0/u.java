package l0;

import android.graphics.drawable.Drawable;
import android.view.View;
import android.view.ViewGroup;
import android.view.ViewGroupOverlay;

/* JADX INFO: loaded from: C:\Users\Gedeon\Documents\Coding\fingerprint-scanner\local-only\classes.dex */
class u implements v {
    private final ViewGroupOverlay a;

    u(ViewGroup viewGroup) {
        this.a = viewGroup.getOverlay();
    }

    @Override // l0.v
    public void a(View view) {
        this.a.add(view);
    }

    @Override // l0.z
    public void b(Drawable drawable) {
        this.a.add(drawable);
    }

    @Override // l0.v
    public void c(View view) {
        this.a.remove(view);
    }

    @Override // l0.z
    public void d(Drawable drawable) {
        this.a.remove(drawable);
    }
}
