package com.google.android.material.datepicker;

import android.content.Context;
import android.content.res.ColorStateList;
import android.content.res.TypedArray;
import android.graphics.Paint;

/* JADX INFO: loaded from: C:\Users\Gedeon\Documents\Coding\fingerprint-scanner\local-only\classes.dex */
final class c {
    final b a;
    final b b;
    final b c;
    final b d;
    final b e;
    final b f;
    final b g;
    final Paint h;

    c(Context context) {
        TypedArray typedArrayObtainStyledAttributes = context.obtainStyledAttributes(S1.b.c(context, J1.a.p, i.class.getCanonicalName()), J1.k.t2);
        this.a = com.google.android.material.datepicker.b.a(context, typedArrayObtainStyledAttributes.getResourceId(J1.k.w2, 0));
        this.g = com.google.android.material.datepicker.b.a(context, typedArrayObtainStyledAttributes.getResourceId(J1.k.u2, 0));
        this.b = com.google.android.material.datepicker.b.a(context, typedArrayObtainStyledAttributes.getResourceId(J1.k.v2, 0));
        this.c = com.google.android.material.datepicker.b.a(context, typedArrayObtainStyledAttributes.getResourceId(J1.k.x2, 0));
        ColorStateList colorStateListA = S1.c.a(context, typedArrayObtainStyledAttributes, J1.k.y2);
        this.d = com.google.android.material.datepicker.b.a(context, typedArrayObtainStyledAttributes.getResourceId(J1.k.A2, 0));
        this.e = com.google.android.material.datepicker.b.a(context, typedArrayObtainStyledAttributes.getResourceId(J1.k.z2, 0));
        this.f = com.google.android.material.datepicker.b.a(context, typedArrayObtainStyledAttributes.getResourceId(J1.k.B2, 0));
        Paint paint = new Paint();
        this.h = paint;
        paint.setColor(colorStateListA.getDefaultColor());
        typedArrayObtainStyledAttributes.recycle();
    }
}
