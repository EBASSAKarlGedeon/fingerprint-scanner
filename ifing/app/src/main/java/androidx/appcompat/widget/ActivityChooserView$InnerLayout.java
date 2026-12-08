package androidx.appcompat.widget;

import android.R;
import android.content.Context;
import android.util.AttributeSet;
import android.widget.LinearLayout;

/* JADX INFO: loaded from: C:\Users\Gedeon\Documents\Coding\fingerprint-scanner\local-only\classes.dex */
public class ActivityChooserView$InnerLayout extends LinearLayout {
    private static final int[] d = {R.attr.background};

    public ActivityChooserView$InnerLayout(Context context, AttributeSet attributeSet) {
        super(context, attributeSet);
        N nS = N.s(context, attributeSet, d);
        setBackgroundDrawable(nS.g(0));
        nS.v();
    }
}
