package a3;

import java.nio.ByteBuffer;
import java.nio.CharBuffer;
import java.util.Calendar;

/* JADX INFO: loaded from: C:\Users\Gedeon\Documents\Coding\fingerprint-scanner\local-only\classes.dex */
public abstract class K {
    public static byte[] a(char[] cArr) {
        try {
            ByteBuffer byteBufferEncode = I.b.encode(CharBuffer.wrap(cArr));
            byte[] bArr = new byte[byteBufferEncode.limit()];
            byteBufferEncode.get(bArr);
            return bArr;
        } catch (Exception unused) {
            byte[] bArr2 = new byte[cArr.length];
            for (int i = 0; i < cArr.length; i++) {
                bArr2[i] = (byte) cArr[i];
            }
            return bArr2;
        }
    }

    private static long b(long j) {
        Calendar calendar = Calendar.getInstance();
        calendar.setTimeInMillis(j);
        int i = calendar.get(1);
        if (i < 1980) {
            return 2162688L;
        }
        return (calendar.get(13) >> 1) | ((i - 1980) << 25) | ((calendar.get(2) + 1) << 21) | (calendar.get(5) << 16) | (calendar.get(11) << 11) | (calendar.get(12) << 5);
    }

    public static long c(long j) {
        if (j < 0) {
            return 2162688L;
        }
        long jB = b(j);
        if (jB != 2162688) {
            return jB + ((j % 2000) << 32);
        }
        return 2162688L;
    }

    public static boolean d(String str) {
        return str != null && str.trim().length() > 0;
    }
}
