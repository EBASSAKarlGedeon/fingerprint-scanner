package androidx.appcompat.app;

import android.content.Context;
import android.content.res.TypedArray;
import android.util.AttributeSet;
import android.widget.ListView;
import f.i;

/* JADX INFO: loaded from: C:\Users\Gedeon\Documents\Coding\fingerprint-scanner\local-only\classes.dex */
public class AlertController$RecycleListView extends ListView {
    private final int d;
    private final int e;

    public AlertController$RecycleListView(Context context, AttributeSet attributeSet) {
        super(context, attributeSet);
        TypedArray typedArrayObtainStyledAttributes = context.obtainStyledAttributes(attributeSet, i.x1);
        this.e = typedArrayObtainStyledAttributes.getDimensionPixelOffset(i.y1, -1);
        this.d = typedArrayObtainStyledAttributes.getDimensionPixelOffset(i.z1, -1);
    }
}
