package E2;

/* JADX INFO: loaded from: C:\Users\Gedeon\Documents\Coding\fingerprint-scanner\local-only\classes.dex */
public abstract class t0 extends z implements V, i0 {
    public u0 h;

    public final u0 B() {
        u0 u0Var = this.h;
        if (u0Var != null) {
            return u0Var;
        }
        x2.i.o("job");
        return null;
    }

    public final void C(u0 u0Var) {
        this.h = u0Var;
    }

    @Override // E2.V
    public void b() {
        B().w0(this);
    }

    @Override // E2.i0
    public boolean g() {
        return true;
    }

    @Override // E2.i0
    public z0 i() {
        return null;
    }

    @Override // J2.q
    public String toString() {
        return K.a(this) + '@' + K.b(this) + "[job@" + K.b(B()) + ']';
    }
}
