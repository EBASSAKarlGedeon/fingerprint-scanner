package V1;

import android.graphics.RectF;

/* JADX INFO: loaded from: C:\Users\Gedeon\Documents\Coding\fingerprint-scanner\local-only\classes.dex */
public abstract class d {
    public abstract void a(m mVar, float f, float f2, float f3);

    public void b(m mVar, float f, float f2, RectF rectF, c cVar) {
        a(mVar, f, f2, cVar.a(rectF));
    }
}
