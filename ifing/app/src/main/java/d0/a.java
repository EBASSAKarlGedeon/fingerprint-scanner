package d0;

import androidx.room.h;
import h0.f;

/* JADX INFO: loaded from: C:\Users\Gedeon\Documents\Coding\fingerprint-scanner\local-only\classes.dex */
public abstract class a extends d {
    public a(h hVar) {
        super(hVar);
    }

    protected abstract void g(f fVar, Object obj);

    public final void h(Object obj) {
        f fVarA = a();
        try {
            g(fVarA, obj);
            fVarA.g0();
        } finally {
            f(fVarA);
        }
    }
}
