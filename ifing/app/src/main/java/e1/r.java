package e1;

import Q0.w;
import android.os.Bundle;
import android.view.View;
import java.util.List;
import java.util.Map;

/* JADX INFO: loaded from: C:\Users\Gedeon\Documents\Coding\fingerprint-scanner\local-only\classes.dex */
public abstract class r {
    private String a;
    private List b;
    private String c;
    private T0.d d;
    private String e;
    private String f;
    private Double g;
    private String h;
    private String i;
    private w j;
    private boolean k;
    private View l;
    private View m;
    private Object n;
    private Bundle o = new Bundle();
    private boolean p;
    private boolean q;
    private float r;

    public final void A(boolean z) {
        this.q = z;
    }

    public final void B(boolean z) {
        this.p = z;
    }

    public final void C(String str) {
        this.i = str;
    }

    public final void D(Double d) {
        this.g = d;
    }

    public final void E(String str) {
        this.h = str;
    }

    public abstract void F(View view, Map map, Map map2);

    public final void H(w wVar) {
        this.j = wVar;
    }

    public final void I(Object obj) {
        this.n = obj;
    }

    public final w J() {
        return this.j;
    }

    public final View K() {
        return this.m;
    }

    public final Object L() {
        return this.n;
    }

    public View b() {
        return this.l;
    }

    public final String c() {
        return this.f;
    }

    public final String d() {
        return this.c;
    }

    public final String e() {
        return this.e;
    }

    public float f() {
        return 0.0f;
    }

    public float g() {
        return 0.0f;
    }

    public final Bundle h() {
        return this.o;
    }

    public final String i() {
        return this.a;
    }

    public final T0.d j() {
        return this.d;
    }

    public final List k() {
        return this.b;
    }

    public float l() {
        return this.r;
    }

    public final boolean m() {
        return this.q;
    }

    public final boolean n() {
        return this.p;
    }

    public final String o() {
        return this.i;
    }

    public final Double p() {
        return this.g;
    }

    public final String q() {
        return this.h;
    }

    public boolean s() {
        return this.k;
    }

    public final void u(String str) {
        this.f = str;
    }

    public final void v(String str) {
        this.c = str;
    }

    public final void w(String str) {
        this.e = str;
    }

    public final void x(String str) {
        this.a = str;
    }

    public final void y(T0.d dVar) {
        this.d = dVar;
    }

    public final void z(List list) {
        this.b = list;
    }

    public void a() {
    }

    public void t() {
    }

    public void G(View view) {
    }

    public void r(View view) {
    }
}
