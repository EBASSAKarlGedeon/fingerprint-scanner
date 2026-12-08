package Q2;

import a3.K;

/* JADX INFO: loaded from: C:\Users\Gedeon\Documents\Coding\fingerprint-scanner\local-only\classes.dex */
public class b {
    private c a;
    private d b;

    public b(c cVar) {
        this(cVar, null);
    }

    private byte[] b(d dVar, byte[] bArr, int i, int i2) {
        if (bArr == null) {
            bArr = new byte[0];
        }
        byte[] bArr2 = bArr;
        int iB = dVar.b();
        int iE = e(i2, iB);
        int i3 = i2 - ((iE - 1) * iB);
        byte[] bArr3 = new byte[iE * iB];
        int i4 = 0;
        for (int i5 = 1; i5 <= iE; i5++) {
            c(bArr3, i4, dVar, bArr2, i, i5);
            i4 += iB;
        }
        if (i3 >= iB) {
            return bArr3;
        }
        byte[] bArr4 = new byte[i2];
        System.arraycopy(bArr3, 0, bArr4, 0, i2);
        return bArr4;
    }

    private void c(byte[] bArr, int i, d dVar, byte[] bArr2, int i2, int i3) {
        int iB = dVar.b();
        byte[] bArr3 = new byte[iB];
        byte[] bArrA = new byte[bArr2.length + 4];
        System.arraycopy(bArr2, 0, bArrA, 0, bArr2.length);
        a(bArrA, bArr2.length, i3);
        for (int i4 = 0; i4 < i2; i4++) {
            bArrA = dVar.a(bArrA);
            g(bArr3, bArrA);
        }
        System.arraycopy(bArr3, 0, bArr, i, iB);
    }

    private void d(byte[] bArr) {
        if (this.b == null) {
            this.b = new a(this.a.a());
        }
        this.b.c(bArr);
    }

    private int e(int i, int i2) {
        return (i / i2) + (i % i2 > 0 ? 1 : 0);
    }

    private void g(byte[] bArr, byte[] bArr2) {
        for (int i = 0; i < bArr.length; i++) {
            bArr[i] = (byte) (bArr[i] ^ bArr2[i]);
        }
    }

    protected void a(byte[] bArr, int i, int i2) {
        bArr[i] = (byte) (i2 / 16777216);
        bArr[i + 1] = (byte) (i2 / 65536);
        bArr[i + 2] = (byte) (i2 / 256);
        bArr[i + 3] = (byte) i2;
    }

    public byte[] f(char[] cArr, int i) {
        cArr.getClass();
        d(K.a(cArr));
        if (i == 0) {
            i = this.b.b();
        }
        return b(this.b, this.a.c(), this.a.b(), i);
    }

    public b(c cVar, d dVar) {
        this.a = cVar;
        this.b = dVar;
    }
}
