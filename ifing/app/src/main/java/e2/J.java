package e2;

/* JADX INFO: loaded from: C:\Users\Gedeon\Documents\Coding\fingerprint-scanner\local-only\classes.dex */
public class J {
    private int a;
    private int b;
    private byte[] c;
    private byte[] d;
    private byte[] e;
    private byte[] f;
    private byte[] g;

    public void a(int i) {
        this.b = i;
    }

    public void b(byte[] bArr) {
        this.g = bArr;
    }

    public byte[] c() {
        return this.g;
    }

    public void d(int i) {
        this.a = i;
    }

    public void e(byte[] bArr) {
        this.e = bArr;
    }

    public byte[] f() {
        return this.e;
    }

    public void g(byte[] bArr) {
        this.d = bArr;
    }

    public byte[] h() {
        return this.d;
    }

    public void i(byte[] bArr) {
        this.c = bArr;
    }

    public byte[] j() {
        return this.c;
    }

    public void k(byte[] bArr) {
        this.f = bArr;
    }

    public byte[] l() {
        return this.f;
    }

    public int m() {
        return this.b;
    }

    public int n() {
        return this.a;
    }
}
