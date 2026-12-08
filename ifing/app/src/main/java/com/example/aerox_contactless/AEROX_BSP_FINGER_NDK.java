package com.example.aerox_contactless;

import android.content.Context;
import android.graphics.Bitmap;

/* JADX INFO: loaded from: C:\Users\Gedeon\Documents\Coding\fingerprint-scanner\local-only\classes.dex */
public class AEROX_BSP_FINGER_NDK {
    private static AEROX_BSP_FINGER_NDK b;
    private static boolean c;
    final String a = "AEROX_BSP_CRYPTO_API";

    static {
        System.loadLibrary("AEROX_BSP_FINGER");
        System.loadLibrary("AEROX_BSP_FINGER_NDK");
    }

    public AEROX_BSP_FINGER_NDK() {
        b = this;
    }

    private native int Free();

    private native int Init(Context context, String str, String str2, int[] iArr, String str3, int i);

    public static AEROX_BSP_FINGER_NDK e() {
        if (b == null) {
            b = new AEROX_BSP_FINGER_NDK();
        }
        return b;
    }

    public native int ARIA256_Decrypt(int i, byte[] bArr, byte[] bArr2, byte[] bArr3, int[] iArr, byte[] bArr4);

    public native int ARIA256_Encrypt(int i, byte[] bArr, byte[] bArr2, byte[] bArr3, int[] iArr, byte[] bArr4);

    public native int CombineTemplate(int i, int i2, int[] iArr, byte[] bArr, int i3, byte[] bArr2, int i4, byte[] bArr3);

    public native int ContactlessFingerprintQA(int i, int i2, byte[] bArr, int i3, int i4, int[] iArr);

    public native int CreateWSQ(int i, int i2, byte[] bArr, byte[] bArr2, int i3);

    public native int DivideTemplate(int i, int i2, int i3, byte[] bArr, int[] iArr, byte[] bArr2, int[] iArr2, byte[] bArr3);

    public native int Extract(int i, int i2, long j, int[] iArr, byte[] bArr, int[] iArr2, byte[] bArr2, String str);

    public native int FreeHandle(long[] jArr);

    public native int GaussianFilter(int i, int i2, int i3, byte[] bArr, byte[] bArr2, int i4);

    public native int GetAccessDelayTime();

    public native int GetHashCode(int i, byte[] bArr, byte[] bArr2);

    public native int GetImageFromHandle(Context context, int i, int i2, long j, byte[] bArr);

    public native int GetMultiViewTemplateSTD(int i, int i2, byte[] bArr, int i3, int i4, int i5, byte[] bArr2, int[] iArr, byte[] bArr3);

    public native int GuideLinePalmCheck(int i, int i2, byte[] bArr, byte[] bArr2, int i3, int i4);

    public native int IIIIIIll(Context context, int i, int i2, int i3, long[] jArr);

    public native int IIIIlIIl(String str, int i, int i2, long j, int[] iArr, byte[] bArr, int[] iArr2, byte[] bArr2, int[] iArr3);

    public native int IIIIlllI(Context context, Bitmap bitmap, int i, int i2, float f, int i3, int i4, int i5, long[] jArr, int i6, int i7, byte b2, byte b3);

    public native int MTE_Extract(String str, int i, int i2, int i3, long[] jArr, int[] iArr, long[] jArr2);

    public native int MTE_GetAuthenticationToken(int i, byte[] bArr);

    public native int MTE_Match(String str, int i, int i2, long j, long j2, int[] iArr);

    public native int MatchSTD(int i, int i2, byte[] bArr, int i3, byte[] bArr2, int i4, String str);

    public native int RSA2048_Encrypt(int i, byte[] bArr, byte[] bArr2, byte[] bArr3, int[] iArr, byte[] bArr4);

    public native int RandomKey(int i, byte[] bArr);

    public native int SecureDecryption(Context context, int i, int i2, long j, long j2, long[] jArr);

    public native int SecureEncryption(Context context, int i, int i2, long j, long[] jArr, long[] jArr2);

    public native int SecureObjectExport(long j, int[] iArr, byte[] bArr);

    public native int SecureObjectFree(long[] jArr);

    public native long SecureObjectLoad(String str);

    public native int SecureObjectSave(String str, long j);

    public native int SecurePAD(Context context, Bitmap bitmap, int i, int i2, float f, int i3, int i4, int i5, int i6);

    public native int SetOSSerialNumber(String str);

    public native int SetSWSharpnessMode(int i);

    public native int ValidationCheckForEnroll(int i, int i2, int i3, int i4, int i5, long[] jArr, int[] iArr, String str);

    public int a(int i, byte[] bArr, String str, String str2, int[] iArr, byte[] bArr2) {
        return RSA2048_Encrypt(i, bArr, d(str), d(str2), iArr, bArr2);
    }

    public int b() {
        c = false;
        return Free();
    }

    public int c(Context context, String str, String str2, int[] iArr, String str3, int i) {
        int iInit = Init(context, str, str2, iArr, str3, i);
        c = iInit > 0;
        return iInit;
    }

    public byte[] d(String str) {
        if (str == null) {
            return null;
        }
        int length = str.length();
        byte[] bArr = new byte[length + 1];
        int i = 0;
        while (i < length) {
            bArr[i] = (byte) str.charAt(i);
            i++;
        }
        bArr[i] = 0;
        return bArr;
    }

    public boolean f() {
        return c;
    }

    public native long getData_handle(Context context, int i, String str, String str2);

    public native boolean putData_handle(Context context, int i, String str, String str2, long j);
}
