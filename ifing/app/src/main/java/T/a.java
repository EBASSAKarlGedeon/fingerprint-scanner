package T;

import androidx.fragment.app.Fragment;

/* JADX INFO: loaded from: C:\Users\Gedeon\Documents\Coding\fingerprint-scanner\local-only\classes.dex */
public final class a extends h {
    private final String f;

    /* JADX WARN: 'super' call moved to the top of the method (can break code semantics) */
    public a(Fragment fragment, String str) {
        super(fragment, "Attempting to reuse fragment " + fragment + " with previous ID " + str);
        x2.i.e(fragment, "fragment");
        x2.i.e(str, "previousFragmentId");
        this.f = str;
    }
}
