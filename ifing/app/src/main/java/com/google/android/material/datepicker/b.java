package com.google.android.material.datepicker;

import android.content.Context;
import android.content.res.ColorStateList;
import android.content.res.TypedArray;
import android.graphics.Rect;
import android.graphics.drawable.Drawable;
import android.graphics.drawable.InsetDrawable;
import android.graphics.drawable.RippleDrawable;
import android.widget.TextView;
import androidx.core.view.Y;

/* JADX INFO: loaded from: C:\Users\Gedeon\Documents\Coding\fingerprint-scanner\local-only\classes.dex */
final class b {
    private final Rect a;
    private final ColorStateList b;
    private final ColorStateList c;
    private final ColorStateList d;
    private final int e;
    private final V1.k f;

    private b(ColorStateList colorStateList, ColorStateList colorStateList2, ColorStateList colorStateList3, int i, V1.k kVar, Rect rect) {
        F.h.d(rect.left);
        F.h.d(rect.top);
        F.h.d(rect.right);
        F.h.d(rect.bottom);
        this.a = rect;
        this.b = colorStateList2;
        this.c = colorStateList;
        this.d = colorStateList3;
        this.e = i;
        this.f = kVar;
    }

    static b a(Context context, int i) {
        F.h.b(i != 0, "Cannot create a CalendarItemStyle with a styleResId of 0");
        TypedArray typedArrayObtainStyledAttributes = context.obtainStyledAttributes(i, J1.k.C2);
        Rect rect = new Rect(typedArrayObtainStyledAttributes.getDimensionPixelOffset(J1.k.D2, 0), typedArrayObtainStyledAttributes.getDimensionPixelOffset(J1.k.F2, 0), typedArrayObtainStyledAttributes.getDimensionPixelOffset(J1.k.E2, 0), typedArrayObtainStyledAttributes.getDimensionPixelOffset(J1.k.G2, 0));
        ColorStateList colorStateListA = S1.c.a(context, typedArrayObtainStyledAttributes, J1.k.H2);
        ColorStateList colorStateListA2 = S1.c.a(context, typedArrayObtainStyledAttributes, J1.k.M2);
        ColorStateList colorStateListA3 = S1.c.a(context, typedArrayObtainStyledAttributes, J1.k.K2);
        int dimensionPixelSize = typedArrayObtainStyledAttributes.getDimensionPixelSize(J1.k.L2, 0);
        V1.k kVarM = V1.k.b(context, typedArrayObtainStyledAttributes.getResourceId(J1.k.I2, 0), typedArrayObtainStyledAttributes.getResourceId(J1.k.J2, 0)).m();
        typedArrayObtainStyledAttributes.recycle();
        return new b(colorStateListA, colorStateListA2, colorStateListA3, dimensionPixelSize, kVarM, rect);
    }

    void b(TextView textView) {
        V1.g gVar = new V1.g();
        V1.g gVar2 = new V1.g();
        gVar.setShapeAppearanceModel(this.f);
        gVar2.setShapeAppearanceModel(this.f);
        gVar.V(this.c);
        gVar.a0(this.e, this.d);
        textView.setTextColor(this.b);
        RippleDrawable rippleDrawable = new RippleDrawable(this.b.withAlpha(30), gVar, gVar2);
        Rect rect = this.a;
        Y.o0(textView, new InsetDrawable((Drawable) rippleDrawable, rect.left, rect.top, rect.right, rect.bottom));
    }
}
