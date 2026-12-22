package com.dactyl.scanner;

import android.app.Activity;
import android.graphics.*;
import android.view.MotionEvent;
import android.view.View;
import android.widget.RadioGroup;

/** The radio group provides the same selections for keyboard and screen reader users. */
final class HandPicker extends View {
    private static final float[] TOP = {82,22,7,19,45};
    private final Paint brush = new Paint(Paint.ANTI_ALIAS_FLAG);
    private final int ink;
    private RadioGroup choices;
    private boolean[] available;
    int offset;

    HandPicker(Activity activity) {
        super(activity);
        ink = DactylUi.primaryTextColor(activity);
        setImportantForAccessibility(IMPORTANT_FOR_ACCESSIBILITY_NO);
    }

    void bind(RadioGroup group, boolean[] slots) {
        choices = group;
        available = slots;
    }

    private float scale() { return Math.min(getWidth()/220f,getHeight()/192f); }

    @Override protected void onDraw(Canvas canvas) {
        float unit = scale();
        canvas.translate(getWidth()/2f,0);
        canvas.scale(offset == 0 ? unit : -unit,unit);
        brush.setColor(ink);
        brush.setAlpha(48);
        canvas.drawRoundRect(-58,92,94,183,38,38,brush);
        for (int i=0;i<5;i++) {
            int slot = offset+i+1;
            float x = -78+44*i;
            boolean chosen = choices.getCheckedRadioButtonId() == slot;
            brush.setColor(chosen ? Color.rgb(66,139,229) : ink);
            brush.setAlpha(chosen ? 255 : available[slot] ? 110 : 25);
            canvas.drawRoundRect(x-17,TOP[i],x+17,i == 0 ? 151 : 114,17,17,brush);
            if (chosen) {
                brush.setColor(Color.WHITE);
                brush.setStrokeWidth(3);
                canvas.drawLine(x-8,TOP[i]+18,x-2,TOP[i]+24,brush);
                canvas.drawLine(x-2,TOP[i]+24,x+9,TOP[i]+12,brush);
            }
        }
    }

    @Override public boolean onTouchEvent(MotionEvent event) {
        if (event.getActionMasked() == MotionEvent.ACTION_UP) {
            float x = (event.getX()-getWidth()/2f)/scale()*(offset == 0 ? 1 : -1);
            int i = Math.round((x+78)/44);
            float y = event.getY()/scale();
            if (i >= 0 && i < 5 && y >= TOP[i]-6 && y <= (i == 0 ? 151 : 114)
                    && available[offset+i+1]) choices.check(offset+i+1);
        }
        return true;
    }
}
