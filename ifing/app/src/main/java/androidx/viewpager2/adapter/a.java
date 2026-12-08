package androidx.viewpager2.adapter;

import android.view.ViewGroup;
import android.widget.FrameLayout;
import androidx.core.view.Y;
import androidx.recyclerview.widget.RecyclerView;

/* JADX INFO: loaded from: C:\Users\Gedeon\Documents\Coding\fingerprint-scanner\local-only\classes.dex */
public final class a extends RecyclerView.D {
    private a(FrameLayout frameLayout) {
        super(frameLayout);
    }

    static a M(ViewGroup viewGroup) {
        FrameLayout frameLayout = new FrameLayout(viewGroup.getContext());
        frameLayout.setLayoutParams(new ViewGroup.LayoutParams(-1, -1));
        frameLayout.setId(Y.j());
        frameLayout.setSaveEnabled(false);
        return new a(frameLayout);
    }

    FrameLayout N() {
        return (FrameLayout) this.a;
    }
}
