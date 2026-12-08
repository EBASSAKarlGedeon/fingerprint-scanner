package a1;

import android.view.View;
import java.util.Objects;

/* JADX INFO: loaded from: C:\Users\Gedeon\Documents\Coding\fingerprint-scanner\local-only\classes.dex */
final class n implements View.OnClickListener {
    final /* synthetic */ B d;

    n(B b) {
        Objects.requireNonNull(b);
        this.d = b;
    }

    @Override // android.view.View.OnClickListener
    public final void onClick(View view) {
        B b = this.d;
        b.y = 2;
        b.d.finish();
    }
}
