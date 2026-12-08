package l0;

import android.view.ViewGroup;

/* JADX INFO: loaded from: C:\Users\Gedeon\Documents\Coding\fingerprint-scanner\local-only\classes.dex */
public abstract class k {
    public static k a(ViewGroup viewGroup) {
        android.support.v4.media.session.b.a(viewGroup.getTag(i.b));
        return null;
    }

    static void b(ViewGroup viewGroup, k kVar) {
        viewGroup.setTag(i.b, kVar);
    }
}
