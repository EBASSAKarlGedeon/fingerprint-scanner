package e2;

import android.os.Build;
import com.example.aerox_contactless.AEROX_BSP_FINGER_NDK;
import java.util.Arrays;

/* JADX INFO: loaded from: C:\Users\Gedeon\Documents\Coding\fingerprint-scanner\local-only\classes.dex */
public class I {
    private static I a;

    public I() {
        f();
        a = this;
    }

    public static synchronized I a() {
        try {
            if (a == null) {
                a = new I();
            } else {
                f();
            }
        } catch (Throwable th) {
            throw th;
        }
        return a;
    }

    private static void f() {
        if (AEROX_BSP_FINGER_NDK.e().f()) {
            return;
        }
        AEROX_BSP_FINGER_NDK.e().c(null, Build.MODEL, null, null, null, 134217728);
    }

    public J b(byte[] bArr, f2.f fVar, byte[] bArr2) {
        J j = new J();
        if (bArr == null || fVar == null || !fVar.a() || bArr2 == null || bArr2.length < 1) {
            j.d(-1002);
            return j;
        }
        byte[] bArrG = g(32);
        if (bArrG == null) {
            j.d(-1021);
            return j;
        }
        byte[] bArrD = d(bArr);
        if (bArrD == null) {
            j.d(-1021);
            return j;
        }
        byte[] bArrI = i(bArrD, bArrG, bArr2);
        if (bArrI == null) {
            j.d(-1021);
            return j;
        }
        byte[] bArrI2 = i(bArr, bArrG, bArr2);
        if (bArrI2 == null) {
            j.d(-1021);
            return j;
        }
        byte[] bArrH = h(bArrG, fVar);
        if (bArrH == null) {
            j.d(-1021);
            return j;
        }
        j.d(1);
        j.g(bArrI2);
        j.i(bArrI);
        j.e(bArrH);
        return j;
    }

    public byte[] c(int i) {
        byte[] bArr = new byte[i];
        if (AEROX_BSP_FINGER_NDK.e().RandomKey(i, bArr) != 0) {
            return null;
        }
        return bArr;
    }

    public byte[] d(byte[] bArr) {
        if (bArr == null) {
            return null;
        }
        byte[] bArr2 = new byte[32];
        if (AEROX_BSP_FINGER_NDK.e().GetHashCode(bArr.length, (byte[]) bArr.clone(), bArr2) != 0) {
            return null;
        }
        return bArr2;
    }

    public byte[] e(byte[] bArr, byte[] bArr2, byte[] bArr3) {
        if (bArr == null || bArr2 == null || bArr3 == null) {
            return null;
        }
        int[] iArr = new int[1];
        byte[] bArr4 = new byte[bArr.length];
        byte[] bArr5 = new byte[16];
        if (bArr3.length >= 16) {
            System.arraycopy(bArr3, 0, bArr5, 0, 16);
        } else {
            for (int i = 0; i < 16; i++) {
                bArr5[i] = 0;
            }
        }
        if (AEROX_BSP_FINGER_NDK.e().ARIA256_Decrypt(bArr.length, (byte[]) bArr.clone(), bArr2, bArr5, iArr, bArr4) != 0) {
            return null;
        }
        int i2 = iArr[0];
        byte[] bArr6 = new byte[i2];
        System.arraycopy(bArr4, 0, bArr6, 0, i2);
        return bArr6;
    }

    public byte[] g(int i) {
        byte[] bArr = new byte[i];
        if (AEROX_BSP_FINGER_NDK.e().RandomKey(i, bArr) != 0) {
            return null;
        }
        return bArr;
    }

    public byte[] h(byte[] bArr, f2.f fVar) {
        if (bArr == null || fVar == null || !fVar.a()) {
            return null;
        }
        int[] iArr = {0};
        byte[] bArr2 = new byte[256];
        if (AEROX_BSP_FINGER_NDK.e().a(bArr.length, (byte[]) bArr.clone(), fVar.a, fVar.b, iArr, bArr2) != 0) {
            return null;
        }
        return Arrays.copyOf(bArr2, iArr[0]);
    }

    public byte[] i(byte[] bArr, byte[] bArr2, byte[] bArr3) {
        if (bArr == null || bArr2 == null || bArr3 == null) {
            return null;
        }
        int[] iArr = new int[1];
        byte[] bArr4 = new byte[bArr.length + 16];
        byte[] bArr5 = new byte[16];
        if (bArr3.length >= 16) {
            System.arraycopy(bArr3, 0, bArr5, 0, 16);
        } else {
            for (int i = 0; i < 16; i++) {
                bArr5[i] = 0;
            }
        }
        if (AEROX_BSP_FINGER_NDK.e().ARIA256_Encrypt(bArr.length, (byte[]) bArr.clone(), bArr2, bArr5, iArr, bArr4) != 0) {
            return null;
        }
        int i2 = iArr[0];
        byte[] bArr6 = new byte[i2];
        System.arraycopy(bArr4, 0, bArr6, 0, i2);
        return bArr6;
    }
}
