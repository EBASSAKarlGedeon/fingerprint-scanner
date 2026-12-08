package V2;

import W2.q;
import java.io.IOException;
import java.io.OutputStream;

/* JADX INFO: loaded from: C:\Users\Gedeon\Documents\Coding\fingerprint-scanner\local-only\classes.dex */
abstract class b extends OutputStream {
    private j e;
    private P2.c f;

    public b(j jVar, q qVar, char[] cArr) {
        this.e = jVar;
        this.f = h(jVar, qVar, cArr);
    }

    public void a() {
        this.e.a();
    }

    @Override // java.io.OutputStream, java.io.Closeable, java.lang.AutoCloseable
    public void close() {
        this.e.close();
    }

    protected P2.c f() {
        return this.f;
    }

    public long g() {
        return this.e.f();
    }

    protected abstract P2.c h(OutputStream outputStream, q qVar, char[] cArr);

    public void m(byte[] bArr) throws IOException {
        this.e.write(bArr);
    }

    @Override // java.io.OutputStream
    public void write(int i) throws IOException {
        this.e.write(i);
    }

    @Override // java.io.OutputStream
    public void write(byte[] bArr) throws IOException {
        this.e.write(bArr);
    }

    @Override // java.io.OutputStream
    public void write(byte[] bArr, int i, int i2) throws IOException {
        this.f.a(bArr, i, i2);
        this.e.write(bArr, i, i2);
    }
}
