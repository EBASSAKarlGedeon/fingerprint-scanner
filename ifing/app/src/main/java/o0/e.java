package o0;

import java.util.Objects;

/* JADX INFO: loaded from: C:\Users\Gedeon\Documents\Coding\fingerprint-scanner\local-only\classes.dex */
public class e {
    private final f[] a;
    private final String b;
    private final byte[] c;
    private final int d;

    public e(String str, f[] fVarArr) {
        this.b = str;
        this.c = null;
        this.a = fVarArr;
        this.d = 0;
    }

    private void a(int i) {
        if (i == this.d) {
            return;
        }
        throw new IllegalStateException("Wrong data accessor type detected. " + c(this.d) + " expected, but got " + c(i));
    }

    private String c(int i) {
        if (i != 0) {
            return i != 1 ? "Unknown" : "ArrayBuffer";
        }
        return "String";
    }

    public String b() {
        a(0);
        return this.b;
    }

    public e(byte[] bArr, f[] fVarArr) {
        Objects.requireNonNull(bArr);
        this.c = bArr;
        this.b = null;
        this.a = fVarArr;
        this.d = 1;
    }
}
