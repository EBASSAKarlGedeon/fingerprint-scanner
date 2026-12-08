package com.winningi.aerox.aeroxsdk.view;

import android.content.Context;
import android.util.AttributeSet;
import android.widget.ImageView;
import android.widget.LinearLayout;

/* JADX INFO: loaded from: C:\Users\Gedeon\Documents\Coding\fingerprint-scanner\local-only\classes.dex */
public class CircleIndicatorView extends LinearLayout {
    private final int d;
    private Context e;
    private int f;
    private int g;
    private ImageView[] h;

    public CircleIndicatorView(Context context, AttributeSet attributeSet) {
        super(context, attributeSet);
        this.d = 10;
        this.e = context;
    }

    public void a(int i) {
        int i2 = 0;
        while (true) {
            ImageView[] imageViewArr = this.h;
            if (i2 >= imageViewArr.length) {
                return;
            }
            if (i2 == i) {
                imageViewArr[i2].setImageResource(this.g);
                ImageView imageView = this.h[i2];
                imageView.setTag(imageView.getId(), Boolean.TRUE);
            } else {
                imageViewArr[i2].setImageResource(this.f);
                ImageView imageView2 = this.h[i2];
                imageView2.setTag(imageView2.getId(), Boolean.FALSE);
            }
            i2++;
        }
    }

    public void b(int i, int i2, int i3) {
        this.f = i2;
        this.g = i3;
        LinearLayout.LayoutParams layoutParams = new LinearLayout.LayoutParams(-2, -2);
        layoutParams.topMargin = 0;
        layoutParams.bottomMargin = 0;
        layoutParams.leftMargin = 10;
        layoutParams.rightMargin = 10;
        layoutParams.gravity = 17;
        this.h = new ImageView[i];
        for (int i4 = 0; i4 < i; i4++) {
            this.h[i4] = new ImageView(this.e);
            this.h[i4].setLayoutParams(layoutParams);
            this.h[i4].setImageResource(i2);
            ImageView imageView = this.h[i4];
            imageView.setTag(imageView.getId(), Boolean.FALSE);
            addView(this.h[i4]);
        }
        a(0);
    }
}
