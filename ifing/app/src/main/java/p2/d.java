package p2;

/* JADX INFO: loaded from: C:\Users\Gedeon\Documents\Coding\fingerprint-scanner\local-only\classes.dex */
public abstract class d extends a {
    private final n2.i f;
    private transient n2.e g;

    public d(n2.e eVar, n2.i iVar) {
        super(eVar);
        this.f = iVar;
    }

    @Override // n2.e
    public n2.i getContext() {
        n2.i iVar = this.f;
        x2.i.b(iVar);
        return iVar;
    }

    @Override // p2.a
    protected void q() {
        n2.e eVar = this.g;
        if (eVar != null && eVar != this) {
            n2.i.b bVarF = getContext().f(n2.f.d);
            x2.i.b(bVarF);
            ((n2.f) bVarF).m(eVar);
        }
        this.g = c.e;
    }

    public final n2.e r() {
        n2.e eVarX = this.g;
        if (eVarX == null) {
            n2.f fVar = (n2.f) getContext().f(n2.f.d);
            if (fVar == null || (eVarX = fVar.X(this)) == null) {
                eVarX = this;
            }
            this.g = eVarX;
        }
        return eVarX;
    }

    public d(n2.e eVar) {
        this(eVar, eVar != null ? eVar.getContext() : null);
    }
}
