package Q2;

/* JADX INFO: loaded from: C:\Users\Gedeon\Documents\Coding\fingerprint-scanner\local-only\classes.dex */
public class c {
    protected byte[] a;
    protected int b;
    protected String c;
    protected String d;
    protected byte[] e;

    public c(String str, String str2, byte[] bArr, int i) {
        this(str, str2, bArr, i, null);
    }

    public String a() {
        return this.c;
    }

    public int b() {
        return this.b;
    }

    public byte[] c() {
        return this.a;
    }

    public c(String str, String str2, byte[] bArr, int i, byte[] bArr2) {
        this.c = str;
        this.d = str2;
        this.a = bArr;
        this.b = i;
        this.e = bArr2;
    }
}
