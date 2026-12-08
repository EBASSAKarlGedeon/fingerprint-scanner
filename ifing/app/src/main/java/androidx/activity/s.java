package androidx.activity;

import android.view.View;

/* JADX INFO: loaded from: C:\Users\Gedeon\Documents\Coding\fingerprint-scanner\local-only\classes.dex */
public abstract class s {
    public static final void a(View view, p pVar) {
        x2.i.e(view, "<this>");
        x2.i.e(pVar, "onBackPressedDispatcherOwner");
        view.setTag(q.b, pVar);
    }
}
