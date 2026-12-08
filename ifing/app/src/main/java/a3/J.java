package a3;

import java.io.IOException;
import java.io.OutputStream;
import java.io.RandomAccessFile;
import java.util.Arrays;

/* JADX INFO: loaded from: C:\Users\Gedeon\Documents\Coding\fingerprint-scanner\local-only\classes.dex */
public class J {
    private final byte[] a = new byte[2];
    private final byte[] b = new byte[4];
    private final byte[] c = new byte[8];

    private void i(byte[] bArr) {
        Arrays.fill(bArr, (byte) 0);
    }

    public int a(RandomAccessFile randomAccessFile) throws IOException {
        randomAccessFile.readFully(this.b);
        return b(this.b);
    }

    public int b(byte[] bArr) {
        return c(bArr, 0);
    }

    public int c(byte[] bArr, int i) {
        return ((((bArr[i + 3] & 255) << 8) | (bArr[i + 2] & 255)) << 16) | (bArr[i] & 255) | ((bArr[i + 1] & 255) << 8);
    }

    public long d(RandomAccessFile randomAccessFile) throws IOException {
        randomAccessFile.readFully(this.c);
        return f(this.c, 0);
    }

    public long e(RandomAccessFile randomAccessFile, int i) throws IOException {
        i(this.c);
        randomAccessFile.readFully(this.c, 0, i);
        return f(this.c, 0);
    }

    public long f(byte[] bArr, int i) {
        if (bArr.length - i < 8) {
            i(this.c);
        }
        System.arraycopy(bArr, i, this.c, 0, bArr.length < 8 ? bArr.length - i : 8);
        byte[] bArr2 = this.c;
        return ((long) (bArr2[0] & 255)) | (((((((((((((((long) (bArr2[7] & 255)) << 8) | ((long) (bArr2[6] & 255))) << 8) | ((long) (bArr2[5] & 255))) << 8) | ((long) (bArr2[4] & 255))) << 8) | ((long) (bArr2[3] & 255))) << 8) | ((long) (bArr2[2] & 255))) << 8) | ((long) (bArr2[1] & 255))) << 8);
    }

    public int g(RandomAccessFile randomAccessFile) throws IOException {
        randomAccessFile.readFully(this.a);
        return h(this.a, 0);
    }

    public int h(byte[] bArr, int i) {
        return ((bArr[i + 1] & 255) << 8) | (bArr[i] & 255);
    }

    public void j(OutputStream outputStream, int i) throws IOException {
        k(this.b, 0, i);
        outputStream.write(this.b);
    }

    public void k(byte[] bArr, int i, int i2) {
        bArr[i + 3] = (byte) (i2 >>> 24);
        bArr[i + 2] = (byte) (i2 >>> 16);
        bArr[i + 1] = (byte) (i2 >>> 8);
        bArr[i] = (byte) (i2 & 255);
    }

    public void l(OutputStream outputStream, long j) throws IOException {
        m(this.c, 0, j);
        outputStream.write(this.c);
    }

    public void m(byte[] bArr, int i, long j) {
        bArr[i + 7] = (byte) (j >>> 56);
        bArr[i + 6] = (byte) (j >>> 48);
        bArr[i + 5] = (byte) (j >>> 40);
        bArr[i + 4] = (byte) (j >>> 32);
        bArr[i + 3] = (byte) (j >>> 24);
        bArr[i + 2] = (byte) (j >>> 16);
        bArr[i + 1] = (byte) (j >>> 8);
        bArr[i] = (byte) (j & 255);
    }

    public void n(OutputStream outputStream, int i) throws IOException {
        o(this.a, 0, i);
        outputStream.write(this.a);
    }

    public void o(byte[] bArr, int i, int i2) {
        bArr[i + 1] = (byte) (i2 >>> 8);
        bArr[i] = (byte) (i2 & 255);
    }
}
