package W2;

import java.util.Objects;

/* JADX INFO: loaded from: C:\Users\Gedeon\Documents\Coding\fingerprint-scanner\local-only\classes.dex */
public class i extends b {
    private int t;
    private int u = 0;
    private int v;
    private byte[] w;
    private byte[] x;
    private long y;
    private String z;

    public i() {
        b(T2.c.h);
    }

    private long L(i iVar) {
        return iVar.p() != null ? iVar.p().e() : iVar.P();
    }

    public int M() {
        return this.v;
    }

    public byte[] N() {
        return this.x;
    }

    public String O() {
        return this.z;
    }

    public long P() {
        return this.y;
    }

    public int Q() {
        return this.t;
    }

    public void R(int i) {
        this.v = i;
    }

    public void S(byte[] bArr) {
        this.x = bArr;
    }

    public void T(String str) {
        this.z = str;
    }

    public void U(int i) {
        this.u = i;
    }

    public void V(byte[] bArr) {
        this.w = bArr;
    }

    public void W(long j) {
        this.y = j;
    }

    public void X(int i) {
        this.t = i;
    }

    @Override // W2.b
    public boolean equals(Object obj) {
        if (this == obj) {
            return true;
        }
        return obj != null && getClass() == obj.getClass() && super.equals(obj) && L(this) == L((i) obj);
    }

    public int hashCode() {
        return Objects.hash(j(), Long.valueOf(L(this)));
    }

    public String toString() {
        return j();
    }
}
