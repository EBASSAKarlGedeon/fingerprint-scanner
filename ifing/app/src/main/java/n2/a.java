package n2;

import w2.p;

/* JADX INFO: loaded from: C:\Users\Gedeon\Documents\Coding\fingerprint-scanner\local-only\classes.dex */
public abstract class a implements i.b {
    private final i.c e;

    public a(i.c cVar) {
        x2.i.e(cVar, "key");
        this.e = cVar;
    }

    @Override // n2.i.b, n2.i
    public i.b f(i.c cVar) {
        return i.b.a.b(this, cVar);
    }

    @Override // n2.i.b
    public i.c getKey() {
        return this.e;
    }

    @Override // n2.i
    public Object i0(Object obj, p pVar) {
        return i.b.a.a(this, obj, pVar);
    }

    @Override // n2.i
    public i x(i iVar) {
        return i.b.a.d(this, iVar);
    }

    @Override // n2.i
    public i y(i.c cVar) {
        return i.b.a.c(this, cVar);
    }
}
