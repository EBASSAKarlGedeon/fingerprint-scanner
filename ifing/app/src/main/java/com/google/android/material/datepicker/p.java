package com.google.android.material.datepicker;

import androidx.fragment.app.Fragment;
import java.util.LinkedHashSet;

/* JADX INFO: loaded from: C:\Users\Gedeon\Documents\Coding\fingerprint-scanner\local-only\classes.dex */
abstract class p extends Fragment {
    protected final LinkedHashSet f0 = new LinkedHashSet();

    p() {
    }

    boolean F1(o oVar) {
        return this.f0.add(oVar);
    }

    void G1() {
        this.f0.clear();
    }
}
