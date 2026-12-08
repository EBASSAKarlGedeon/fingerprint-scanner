package androidx.cardview.widget;

import android.content.Context;
import android.content.res.ColorStateList;
import android.view.View;

/* JADX INFO: loaded from: C:\Users\Gedeon\Documents\Coding\fingerprint-scanner\local-only\classes.dex */
class a implements c {
    a() {
    }

    private d o(b bVar) {
        return (d) bVar.f();
    }

    @Override // androidx.cardview.widget.c
    public float a(b bVar) {
        return o(bVar).c();
    }

    @Override // androidx.cardview.widget.c
    public ColorStateList b(b bVar) {
        return o(bVar).b();
    }

    @Override // androidx.cardview.widget.c
    public void c(b bVar, Context context, ColorStateList colorStateList, float f, float f2, float f3) {
        bVar.c(new d(colorStateList, f));
        View viewA = bVar.a();
        viewA.setClipToOutline(true);
        viewA.setElevation(f2);
        n(bVar, f3);
    }

    @Override // androidx.cardview.widget.c
    public void d(b bVar, float f) {
        o(bVar).h(f);
    }

    @Override // androidx.cardview.widget.c
    public float e(b bVar) {
        return bVar.a().getElevation();
    }

    @Override // androidx.cardview.widget.c
    public void f() {
    }

    @Override // androidx.cardview.widget.c
    public float g(b bVar) {
        return o(bVar).d();
    }

    @Override // androidx.cardview.widget.c
    public float h(b bVar) {
        return g(bVar) * 2.0f;
    }

    @Override // androidx.cardview.widget.c
    public float i(b bVar) {
        return g(bVar) * 2.0f;
    }

    @Override // androidx.cardview.widget.c
    public void j(b bVar) {
        n(bVar, a(bVar));
    }

    @Override // androidx.cardview.widget.c
    public void k(b bVar, float f) {
        bVar.a().setElevation(f);
    }

    @Override // androidx.cardview.widget.c
    public void l(b bVar) {
        n(bVar, a(bVar));
    }

    @Override // androidx.cardview.widget.c
    public void m(b bVar, ColorStateList colorStateList) {
        o(bVar).f(colorStateList);
    }

    @Override // androidx.cardview.widget.c
    public void n(b bVar, float f) {
        o(bVar).g(f, bVar.e(), bVar.d());
        p(bVar);
    }

    public void p(b bVar) {
        if (!bVar.e()) {
            bVar.b(0, 0, 0, 0);
            return;
        }
        float fA = a(bVar);
        float fG = g(bVar);
        int iCeil = (int) Math.ceil(e.a(fA, fG, bVar.d()));
        int iCeil2 = (int) Math.ceil(e.b(fA, fG, bVar.d()));
        bVar.b(iCeil, iCeil2, iCeil, iCeil2);
    }
}
