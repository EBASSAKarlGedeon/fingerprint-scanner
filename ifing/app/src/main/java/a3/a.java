package a3;

/* JADX INFO: loaded from: C:\Users\Gedeon\Documents\Coding\fingerprint-scanner\local-only\classes.dex */
public abstract class a {
    public static boolean a(byte b, int i) {
        return ((1 << i) & ((long) b)) != 0;
    }

    public static byte b(byte b, int i) {
        return (byte) (b | (1 << i));
    }

    public static byte c(byte b, int i) {
        return (byte) (b & (~(1 << i)));
    }
}
