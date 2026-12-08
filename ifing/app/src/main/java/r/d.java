package r;

/* JADX INFO: loaded from: C:\Users\Gedeon\Documents\Coding\fingerprint-scanner\local-only\classes.dex */
public class d implements Cloneable {
    private static final Object i = new Object();
    private boolean e;
    private long[] f;
    private Object[] g;
    private int h;

    public d() {
        this(10);
    }

    private void f() {
        int i2 = this.h;
        long[] jArr = this.f;
        Object[] objArr = this.g;
        int i3 = 0;
        for (int i4 = 0; i4 < i2; i4++) {
            Object obj = objArr[i4];
            if (obj != i) {
                if (i4 != i3) {
                    jArr[i3] = jArr[i4];
                    objArr[i3] = obj;
                    objArr[i4] = null;
                }
                i3++;
            }
        }
        this.e = false;
        this.h = i3;
    }

    public void a(long j, Object obj) {
        int i2 = this.h;
        if (i2 != 0 && j <= this.f[i2 - 1]) {
            m(j, obj);
            return;
        }
        if (this.e && i2 >= this.f.length) {
            f();
        }
        int i3 = this.h;
        if (i3 >= this.f.length) {
            int iF = c.f(i3 + 1);
            long[] jArr = new long[iF];
            Object[] objArr = new Object[iF];
            long[] jArr2 = this.f;
            System.arraycopy(jArr2, 0, jArr, 0, jArr2.length);
            Object[] objArr2 = this.g;
            System.arraycopy(objArr2, 0, objArr, 0, objArr2.length);
            this.f = jArr;
            this.g = objArr;
        }
        this.f[i3] = j;
        this.g[i3] = obj;
        this.h = i3 + 1;
    }

    public void b() {
        int i2 = this.h;
        Object[] objArr = this.g;
        for (int i3 = 0; i3 < i2; i3++) {
            objArr[i3] = null;
        }
        this.h = 0;
        this.e = false;
    }

    /* JADX INFO: renamed from: c, reason: merged with bridge method [inline-methods] */
    public d clone() {
        try {
            d dVar = (d) super.clone();
            dVar.f = (long[]) this.f.clone();
            dVar.g = (Object[]) this.g.clone();
            return dVar;
        } catch (CloneNotSupportedException e) {
            throw new AssertionError(e);
        }
    }

    public boolean e(long j) {
        return i(j) >= 0;
    }

    public Object g(long j) {
        return h(j, null);
    }

    public Object h(long j, Object obj) {
        Object obj2;
        int iB = c.b(this.f, this.h, j);
        return (iB < 0 || (obj2 = this.g[iB]) == i) ? obj : obj2;
    }

    public int i(long j) {
        if (this.e) {
            f();
        }
        return c.b(this.f, this.h, j);
    }

    public boolean j() {
        return p() == 0;
    }

    public long l(int i2) {
        if (this.e) {
            f();
        }
        return this.f[i2];
    }

    public void m(long j, Object obj) {
        int iB = c.b(this.f, this.h, j);
        if (iB >= 0) {
            this.g[iB] = obj;
            return;
        }
        int i2 = ~iB;
        int i3 = this.h;
        if (i2 < i3) {
            Object[] objArr = this.g;
            if (objArr[i2] == i) {
                this.f[i2] = j;
                objArr[i2] = obj;
                return;
            }
        }
        if (this.e && i3 >= this.f.length) {
            f();
            i2 = ~c.b(this.f, this.h, j);
        }
        int i4 = this.h;
        if (i4 >= this.f.length) {
            int iF = c.f(i4 + 1);
            long[] jArr = new long[iF];
            Object[] objArr2 = new Object[iF];
            long[] jArr2 = this.f;
            System.arraycopy(jArr2, 0, jArr, 0, jArr2.length);
            Object[] objArr3 = this.g;
            System.arraycopy(objArr3, 0, objArr2, 0, objArr3.length);
            this.f = jArr;
            this.g = objArr2;
        }
        int i5 = this.h;
        if (i5 - i2 != 0) {
            long[] jArr3 = this.f;
            int i6 = i2 + 1;
            System.arraycopy(jArr3, i2, jArr3, i6, i5 - i2);
            Object[] objArr4 = this.g;
            System.arraycopy(objArr4, i2, objArr4, i6, this.h - i2);
        }
        this.f[i2] = j;
        this.g[i2] = obj;
        this.h++;
    }

    public void n(long j) {
        int iB = c.b(this.f, this.h, j);
        if (iB >= 0) {
            Object[] objArr = this.g;
            Object obj = objArr[iB];
            Object obj2 = i;
            if (obj != obj2) {
                objArr[iB] = obj2;
                this.e = true;
            }
        }
    }

    public void o(int i2) {
        Object[] objArr = this.g;
        Object obj = objArr[i2];
        Object obj2 = i;
        if (obj != obj2) {
            objArr[i2] = obj2;
            this.e = true;
        }
    }

    public int p() {
        if (this.e) {
            f();
        }
        return this.h;
    }

    public Object q(int i2) {
        if (this.e) {
            f();
        }
        return this.g[i2];
    }

    public String toString() {
        if (p() <= 0) {
            return "{}";
        }
        StringBuilder sb = new StringBuilder(this.h * 28);
        sb.append('{');
        for (int i2 = 0; i2 < this.h; i2++) {
            if (i2 > 0) {
                sb.append(", ");
            }
            sb.append(l(i2));
            sb.append('=');
            Object objQ = q(i2);
            if (objQ != this) {
                sb.append(objQ);
            } else {
                sb.append("(this Map)");
            }
        }
        sb.append('}');
        return sb.toString();
    }

    public d(int i2) {
        this.e = false;
        if (i2 == 0) {
            this.f = c.b;
            this.g = c.c;
        } else {
            int iF = c.f(i2);
            this.f = new long[iF];
            this.g = new Object[iF];
        }
    }
}
