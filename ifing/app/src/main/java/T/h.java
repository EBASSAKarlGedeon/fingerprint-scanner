package T;

import androidx.fragment.app.Fragment;

/* JADX INFO: loaded from: C:\Users\Gedeon\Documents\Coding\fingerprint-scanner\local-only\classes.dex */
public abstract class h extends RuntimeException {
    private final Fragment e;

    /* JADX WARN: 'super' call moved to the top of the method (can break code semantics) */
    public h(Fragment fragment, String str) {
        super(str);
        x2.i.e(fragment, "fragment");
        this.e = fragment;
    }

    public final Fragment a() {
        return this.e;
    }
}
