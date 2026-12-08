package v;

import java.util.ArrayList;

/* JADX INFO: loaded from: C:\Users\Gedeon\Documents\Coding\fingerprint-scanner\local-only\classes.dex */
public abstract class k extends e {
    public ArrayList w0 = new ArrayList();

    public abstract void G0();

    public void H0(e eVar) {
        this.w0.remove(eVar);
        eVar.s0(null);
    }

    public void I0() {
        this.w0.clear();
    }

    @Override // v.e
    public void W() {
        this.w0.clear();
        super.W();
    }

    @Override // v.e
    public void X(u.c cVar) {
        super.X(cVar);
        int size = this.w0.size();
        for (int i = 0; i < size; i++) {
            ((e) this.w0.get(i)).X(cVar);
        }
    }

    public void a(e eVar) {
        this.w0.add(eVar);
        if (eVar.E() != null) {
            ((k) eVar.E()).H0(eVar);
        }
        eVar.s0(this);
    }
}
