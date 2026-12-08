package x2;

import java.io.Serializable;

/* JADX INFO: loaded from: C:\Users\Gedeon\Documents\Coding\fingerprint-scanner\local-only\classes.dex */
public abstract class j implements f, Serializable {
    private final int e;

    public j(int i) {
        this.e = i;
    }

    @Override // x2.f
    public int c() {
        return this.e;
    }

    public String toString() {
        String strF = q.f(this);
        i.d(strF, "renderLambdaToString(...)");
        return strF;
    }
}
