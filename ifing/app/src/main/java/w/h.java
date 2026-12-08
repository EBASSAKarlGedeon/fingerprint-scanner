package w;

/* JADX INFO: loaded from: C:\Users\Gedeon\Documents\Coding\fingerprint-scanner\local-only\classes.dex */
class h extends m {
    public h(v.e eVar) {
        super(eVar);
        eVar.e.f();
        eVar.f.f();
        this.f = ((v.g) eVar).G0();
    }

    private void q(f fVar) {
        this.h.k.add(fVar);
        fVar.l.add(this.h);
    }

    @Override // w.m, w.d
    public void a(d dVar) {
        f fVar = this.h;
        if (fVar.c && !fVar.j) {
            this.h.d((int) ((((f) fVar.l.get(0)).g * ((v.g) this.b).J0()) + 0.5f));
        }
    }

    @Override // w.m
    void d() {
        v.g gVar = (v.g) this.b;
        int iH0 = gVar.H0();
        int iI0 = gVar.I0();
        gVar.J0();
        if (gVar.G0() == 1) {
            if (iH0 != -1) {
                this.h.l.add(this.b.N.e.h);
                this.b.N.e.h.k.add(this.h);
                this.h.f = iH0;
            } else if (iI0 != -1) {
                this.h.l.add(this.b.N.e.i);
                this.b.N.e.i.k.add(this.h);
                this.h.f = -iI0;
            } else {
                f fVar = this.h;
                fVar.b = true;
                fVar.l.add(this.b.N.e.i);
                this.b.N.e.i.k.add(this.h);
            }
            q(this.b.e.h);
            q(this.b.e.i);
            return;
        }
        if (iH0 != -1) {
            this.h.l.add(this.b.N.f.h);
            this.b.N.f.h.k.add(this.h);
            this.h.f = iH0;
        } else if (iI0 != -1) {
            this.h.l.add(this.b.N.f.i);
            this.b.N.f.i.k.add(this.h);
            this.h.f = -iI0;
        } else {
            f fVar2 = this.h;
            fVar2.b = true;
            fVar2.l.add(this.b.N.f.i);
            this.b.N.f.i.k.add(this.h);
        }
        q(this.b.f.h);
        q(this.b.f.i);
    }

    @Override // w.m
    public void e() {
        if (((v.g) this.b).G0() == 1) {
            this.b.B0(this.h.g);
        } else {
            this.b.C0(this.h.g);
        }
    }

    @Override // w.m
    void f() {
        this.h.c();
    }

    @Override // w.m
    boolean m() {
        return false;
    }
}
