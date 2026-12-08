package com.google.android.material.appbar;

import android.view.View;
import androidx.core.view.Y;

/* JADX INFO: loaded from: C:\Users\Gedeon\Documents\Coding\fingerprint-scanner\local-only\classes.dex */
class d {
    private final View a;
    private int b;
    private int c;
    private int d;
    private int e;
    private boolean f = true;
    private boolean g = true;

    public d(View view) {
        this.a = view;
    }

    void a() {
        View view = this.a;
        Y.V(view, this.d - (view.getTop() - this.b));
        View view2 = this.a;
        Y.U(view2, this.e - (view2.getLeft() - this.c));
    }

    public int b() {
        return this.d;
    }

    void c() {
        this.b = this.a.getTop();
        this.c = this.a.getLeft();
    }

    public boolean d(int i) {
        if (!this.g || this.e == i) {
            return false;
        }
        this.e = i;
        a();
        return true;
    }

    public boolean e(int i) {
        if (!this.f || this.d == i) {
            return false;
        }
        this.d = i;
        a();
        return true;
    }
}
