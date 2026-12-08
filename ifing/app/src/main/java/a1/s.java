package a1;

import android.content.Context;
import android.view.MotionEvent;
import android.widget.RelativeLayout;

/* JADX INFO: loaded from: C:\Users\Gedeon\Documents\Coding\fingerprint-scanner\local-only\classes.dex */
final class s extends RelativeLayout {
    final b1.u d;
    boolean e;

    public s(Context context, String str, String str2, String str3) {
        super(context);
        b1.u uVar = new b1.u(context, str);
        this.d = uVar;
        uVar.d(str2);
        uVar.c(str3);
    }

    @Override // android.view.ViewGroup
    public final boolean onInterceptTouchEvent(MotionEvent motionEvent) {
        if (this.e) {
            return false;
        }
        this.d.a(motionEvent);
        return false;
    }
}
