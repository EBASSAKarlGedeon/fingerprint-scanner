package f2;

import android.content.Context;
import android.content.Intent;
import android.content.res.Resources;
import android.graphics.Typeface;
import android.os.Build;
import e2.S;
import e2.T;
import e2.X;
import e2.Y;
import e2.m;
import java.util.Locale;

/* JADX INFO: loaded from: C:\Users\Gedeon\Documents\Coding\fingerprint-scanner\local-only\classes.dex */
public class c {
    private static c n;
    private Typeface c;
    private float d;
    private boolean a = false;
    private boolean b = false;
    private byte[] e = null;
    private byte[] f = null;
    private int g = 0;
    private final byte[][] h = new byte[5][];
    private final byte[][] i = new byte[5][];
    private int[] j = new int[5];
    private int k = 0;
    private int[] l = new int[5];
    private final byte[][] m = new byte[3][];
    // Dactyl fast-lane: captures kept by session ordinal, so a multi-finger session does
    // not overwrite one slot (o = JPEG exports, p = raw exports, index = capture order).
    private final byte[][] o = new byte[16][];
    private final byte[][] p = new byte[16][];

    // Fast-lane: set when the capture processor stored at least one capture by ordinal in
    // this session; the seam processor reads it to accept a session that ends by skipping
    // the remaining fingers. Cleared with the rest of the session state in m().
    /** Written by the capture thread, read by the session's verification pass. */
    public static volatile boolean dactylStored;

    public c() {
        n = this;
    }

    public static synchronized c f() {
        try {
            if (n == null) {
                n = new c();
            }
        } catch (Throwable th) {
            throw th;
        }
        return n;
    }

    public byte[] a(int i, int i2, byte[] bArr) {
        return e2.e.w(i, i2, bArr);
    }

    public boolean b() {
        return T.g().b();
    }

    public float c() {
        return this.d;
    }

    public Typeface d() {
        return this.c;
    }

    public byte[] e() {
        return this.e;
    }

    public boolean g(Context context) {
        return e2.e.N(context);
    }

    public boolean h(Context context, String str) {
        X xZ = X.z(context);
        if (xZ.J()) {
            xZ.h0(0);
        }
        this.a = xZ.b() == 3;
        this.b = xZ.F();
        String strA = xZ.a();
        if ("auto".equals(strA)) {
            strA = Build.VERSION.SDK_INT >= 24 ? androidx.core.os.c.a(Resources.getSystem().getConfiguration()).c(0).getLanguage() : Locale.getDefault().getLanguage();
            if (!e2.e.t(strA)) {
                strA = "en";
            }
        }
        Y.d(context, 1, strA);
        boolean zC = T.g().c(context, str);
        xZ.L(T.g().i());
        return zC;
    }

    public boolean i(Context context) {
        return e2.e.h0(context);
    }

    public boolean j(Context context) {
        return e2.e.j0(context);
    }

    public boolean k(int i, int i2, int i3, int i4) {
        int i5;
        if (i != 1 ? i != 2 ? i != 3 || (i2 != 234 && i2 != 789) : (i5 = i2 % 5) != 2 && i5 != 3 : i2 < 1 || i2 > 10) {
            i2 = -1;
        }
        if (i3 != 0 && i3 != 1) {
            i3 = -1;
        }
        if (i4 < 1 || i4 > 6) {
            i4 = -1;
        }
        return (i2 == -1 || i3 == -1 || i4 == -1) ? false : true;
    }

    public String l(int i, int i2, int i3, int i4) {
        return e2.e.l(i, i2, i3, i4);
    }

    public void m() {
        q(null);
        u(null);
        n(0);
        t(0);
        for (int i = 1; i <= 5; i++) {
            r(null, i);
            v(null, i);
            o(0, i);
            s(0, i);
        }
        for (int i2 = 0; i2 < 3; i2++) {
            p(i2, null);
        }
        for (int i3 = 0; i3 < 16; i3++) {
            w2(null, i3);
            x2(null, i3);
        }
        dactylStored = false;
    }

    public void n(int i) {
        this.g = i;
    }

    public void o(int i, int i2) {
        this.j[(i2 - 1) % 5] = i;
    }

    public void p(int i, byte[] bArr) {
        this.m[i % 3] = bArr;
    }

    public void q(byte[] bArr) {
        this.e = bArr;
    }

    public void r(byte[] bArr, int i) {
        this.h[(i - 1) % 5] = bArr;
    }

    public void s(int i, int i2) {
        this.l[(i2 - 1) % 5] = i;
    }

    public void t(int i) {
        this.k = i;
    }

    public void u(byte[] bArr) {
        this.f = bArr;
    }

    public void v(byte[] bArr, int i) {
        this.i[(i - 1) % 5] = bArr;
    }

    public Intent w(Context context, b bVar) {
        g2.a.b().c();
        return new S().b(context, bVar);
    }

    public void w2(byte[] bArr, int i) {
        if (i >= 0 && i < 16) {
            this.o[i] = bArr;
        }
    }

    public void x2(byte[] bArr, int i) {
        if (i >= 0 && i < 16) {
            this.p[i] = bArr;
        }
    }

    public byte[] y2(int i) {
        return i >= 0 && i < 16 ? this.o[i] : null;
    }

    public byte[] z2(int i) {
        return i >= 0 && i < 16 ? this.p[i] : null;
    }

    // Fast-lane store entry points called from the seam capture processor: they take the
    // capture record itself (its l() is the session ordinal) so the seam side needs no
    // scratch register, which the verifier rejects at those points. Keep the first bytes
    // stored for a slot: Dactyl stores a fresh export as soon as a capture is accepted, and
    // the seam's late session-end export (from an expired handle) must not overwrite them.
    public void w3(byte[] bArr, m mVar) {
        if (mVar != null && bArr != null) {
            int i = mVar.l();
            if (i >= 0 && i < 16 && this.o[i] == null) {
                w2(bArr, i);
            }
            dactylStored = true;
        }
    }

    public void x3(byte[] bArr, m mVar) {
        if (mVar != null && bArr != null) {
            int i = mVar.l();
            if (i >= 0 && i < 16 && this.p[i] == null) {
                x2(bArr, i);
            }
            dactylStored = true;
        }
    }
}
