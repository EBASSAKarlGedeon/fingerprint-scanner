package p2;

import x2.q;

/* JADX INFO: loaded from: C:\Users\Gedeon\Documents\Coding\fingerprint-scanner\local-only\classes.dex */
public abstract class k extends d implements x2.f {
    private final int h;

    public k(int i, n2.e eVar) {
        super(eVar);
        this.h = i;
    }

    @Override // x2.f
    public int c() {
        return this.h;
    }

    @Override // p2.a
    public String toString() {
        if (m() != null) {
            return super.toString();
        }
        String strE = q.e(this);
        x2.i.d(strE, "renderLambdaToString(...)");
        return strE;
    }
}
