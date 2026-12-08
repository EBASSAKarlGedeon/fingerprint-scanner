package W2;

import java.util.List;

/* JADX INFO: loaded from: C:\Users\Gedeon\Documents\Coding\fingerprint-scanner\local-only\classes.dex */
public abstract class b extends o {
    private int b;
    private byte[] c;
    private X2.d d;
    private long e;
    private int i;
    private int j;
    private String k;
    private boolean l;
    private boolean n;
    private n o;
    private a p;
    private boolean q;
    private List r;
    private boolean s;
    private long f = 0;
    private long g = 0;
    private long h = 0;
    private X2.e m = X2.e.e;

    public void A(X2.e eVar) {
        this.m = eVar;
    }

    public void B(List list) {
        this.r = list;
    }

    public void C(int i) {
        this.j = i;
    }

    public void D(String str) {
        this.k = str;
    }

    public void E(int i) {
        this.i = i;
    }

    public void F(boolean z) {
        this.q = z;
    }

    public void G(byte[] bArr) {
        this.c = bArr;
    }

    public void H(long j) {
        this.e = j;
    }

    public void I(long j) {
        this.h = j;
    }

    public void J(int i) {
        this.b = i;
    }

    public void K(n nVar) {
        this.o = nVar;
    }

    public a c() {
        return this.p;
    }

    public long d() {
        return this.g;
    }

    public X2.d e() {
        return this.d;
    }

    public boolean equals(Object obj) {
        if (obj != null && (obj instanceof b)) {
            return j().equals(((b) obj).j());
        }
        return false;
    }

    public long f() {
        return this.f;
    }

    public X2.e g() {
        return this.m;
    }

    public List h() {
        return this.r;
    }

    public int i() {
        return this.j;
    }

    public String j() {
        return this.k;
    }

    public int k() {
        return this.i;
    }

    public byte[] l() {
        return this.c;
    }

    public long m() {
        return this.e;
    }

    public long n() {
        return this.h;
    }

    public int o() {
        return this.b;
    }

    public n p() {
        return this.o;
    }

    public boolean q() {
        return this.n;
    }

    public boolean r() {
        return this.l;
    }

    public boolean s() {
        return this.q;
    }

    public void t(a aVar) {
        this.p = aVar;
    }

    public void u(long j) {
        this.g = j;
    }

    public void v(X2.d dVar) {
        this.d = dVar;
    }

    public void w(long j) {
        this.f = j;
    }

    public void x(boolean z) {
        this.n = z;
    }

    public void y(boolean z) {
        this.s = z;
    }

    public void z(boolean z) {
        this.l = z;
    }
}
