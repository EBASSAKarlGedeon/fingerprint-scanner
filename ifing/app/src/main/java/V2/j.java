package V2;

import java.io.IOException;
import java.io.OutputStream;

/* JADX INFO: loaded from: C:\Users\Gedeon\Documents\Coding\fingerprint-scanner\local-only\classes.dex */
class j extends OutputStream {
    private OutputStream f;
    private long e = 0;
    private boolean g = false;

    public j(OutputStream outputStream) {
        this.f = outputStream;
    }

    public void a() {
        this.g = true;
    }

    public long f() {
        return this.e;
    }

    @Override // java.io.OutputStream
    public void write(int i) throws IOException {
        write(new byte[]{(byte) i});
    }

    @Override // java.io.OutputStream
    public void write(byte[] bArr) throws IOException {
        write(bArr, 0, bArr.length);
    }

    @Override // java.io.OutputStream
    public void write(byte[] bArr, int i, int i2) throws IOException {
        if (!this.g) {
            this.f.write(bArr, i, i2);
            this.e += (long) i2;
            return;
        }
        throw new IllegalStateException("ZipEntryOutputStream is closed");
    }

    @Override // java.io.OutputStream, java.io.Closeable, java.lang.AutoCloseable
    public void close() {
    }
}
