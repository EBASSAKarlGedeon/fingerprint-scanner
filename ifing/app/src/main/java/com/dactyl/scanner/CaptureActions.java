package com.dactyl.scanner;

import android.content.Context;
import android.graphics.Canvas;
import android.graphics.Paint;
import android.util.AttributeSet;
import android.view.View;
import android.widget.LinearLayout;

/** Shared outline for the two independently accessible gallery actions. */
public final class CaptureActions extends LinearLayout {
    private final Paint line = new Paint(Paint.ANTI_ALIAS_FLAG);
    private final float density;

    public CaptureActions(Context context, AttributeSet attrs) {
        super(context,attrs);
        density = getResources().getDisplayMetrics().density;
        line.setStyle(Paint.Style.STROKE);
        line.setStrokeWidth(density);
        line.setColor(DactylUi.primaryTextColor(context));
        line.setAlpha(148);
    }

    @Override protected void dispatchDraw(Canvas canvas) {
        super.dispatchDraw(canvas);
        float inset = density;
        float radius = 12*density;
        canvas.drawRoundRect(inset,inset,getWidth()-inset,getHeight()-inset,radius,radius,line);
        int visible = 0;
        for (int i=0;i<getChildCount();i++) {
            if (getChildAt(i).getVisibility() == View.VISIBLE) visible++;
        }
        if (visible == 2) {
            float center = getWidth()/2f;
            canvas.drawLine(center+10*density,inset,center-10*density,getHeight()-inset,line);
        }
    }
}
