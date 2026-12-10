package com.dactyl.scanner.aeroxsdk.view;

import android.content.Context;
import android.graphics.Canvas;
import android.graphics.Path;
import android.graphics.RectF;
import android.util.AttributeSet;
import android.widget.FrameLayout;

/* JADX INFO: loaded from: C:\Users\Gedeon\Documents\Coding\fingerprint-scanner\local-only\classes.dex */
public class DactylRoundedFrameLayout extends FrameLayout {
    private float d;
    private Path e;
    private RectF f;

    public DactylRoundedFrameLayout(Context context, AttributeSet attributeSet) {
        super(context, attributeSet);
        this.e = new Path();
        this.f = new RectF();
        this.d = 30.0f;
    }

    @Override // android.view.ViewGroup, android.view.View
    protected void dispatchDraw(Canvas canvas) {
        int iSave = canvas.save();
        canvas.clipPath(this.e);
        super.dispatchDraw(canvas);
        canvas.restoreToCount(iSave);
    }

    @Override // android.view.View
    protected void onDraw(Canvas canvas) {
        int iSave = canvas.save();
        float width = getWidth();
        float height = getHeight();
        this.e.reset();
        this.f.set(0.0f, 0.0f, width, height);
        Path path = this.e;
        RectF rectF = this.f;
        float f = this.d;
        path.addRoundRect(rectF, f, f, Path.Direction.CCW);
        this.e.close();
        canvas.clipPath(this.e);
        super.onDraw(canvas);
        canvas.restoreToCount(iSave);
    }

    @Override // android.view.View
    protected void onSizeChanged(int i, int i2, int i3, int i4) {
        super.onSizeChanged(i, i2, i3, i4);
        this.e.reset();
        float f = i;
        float f2 = i2;
        this.f.set(0.0f, 0.0f, f, f2);
        this.e.addRoundRect(this.f, f / 2.0f, f2 / 2.0f, Path.Direction.CCW);
        this.e.close();
    }
}
