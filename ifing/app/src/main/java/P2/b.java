package P2;

/* JADX INFO: loaded from: C:\Users\Gedeon\Documents\Coding\fingerprint-scanner\local-only\classes.dex */
public abstract class b {
    public static byte[] a(byte[] bArr, char[] cArr, X2.a aVar) throws S2.a {
        Q2.b bVar = new Q2.b(new Q2.c("HmacSHA1", "ISO-8859-1", bArr, 1000));
        int iD = aVar.d();
        int iE = aVar.e();
        int i = iD + iE + 2;
        byte[] bArrF = bVar.f(cArr, i);
        if (bArrF == null || bArrF.length != i) {
            throw new S2.a(String.format("Derived Key invalid for Key Length [%d] MAC Length [%d]", Integer.valueOf(iD), Integer.valueOf(iE)));
        }
        return bArrF;
    }

    public static byte[] b(byte[] bArr, X2.a aVar) {
        byte[] bArr2 = new byte[2];
        System.arraycopy(bArr, aVar.d() + aVar.e(), bArr2, 0, 2);
        return bArr2;
    }

    public static R2.a c(byte[] bArr, X2.a aVar) {
        int iD = aVar.d();
        byte[] bArr2 = new byte[iD];
        System.arraycopy(bArr, 0, bArr2, 0, iD);
        return new R2.a(bArr2);
    }

    public static Q2.a d(byte[] bArr, X2.a aVar) {
        int iE = aVar.e();
        byte[] bArr2 = new byte[iE];
        System.arraycopy(bArr, aVar.d(), bArr2, 0, iE);
        Q2.a aVar2 = new Q2.a("HmacSHA1");
        aVar2.c(bArr2);
        return aVar2;
    }

    public static void e(byte[] bArr, int i) {
        bArr[0] = (byte) i;
        bArr[1] = (byte) (i >> 8);
        bArr[2] = (byte) (i >> 16);
        bArr[3] = (byte) (i >> 24);
        for (int i2 = 4; i2 <= 15; i2++) {
            bArr[i2] = 0;
        }
    }
}
