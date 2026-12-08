package r;

/* JADX INFO: loaded from: C:\Users\Gedeon\Documents\Coding\fingerprint-scanner\local-only\classes.dex */
public class h implements Cloneable {
    private static final Object i = new Object();
    private boolean e;
    private int[] f;
    private Object[] g;
    private int h;

    public h() {
        this(10);
    }

    private void e() {
        int i2 = this.h;
        int[] iArr = this.f;
        Object[] objArr = this.g;
        int i3 = 0;
        for (int i4 = 0; i4 < i2; i4++) {
            Object obj = objArr[i4];
            if (obj != i) {
                if (i4 != i3) {
                    iArr[i3] = iArr[i4];
                    objArr[i3] = obj;
                    objArr[i4] = null;
                }
                i3++;
            }
        }
        this.e = false;
        this.h = i3;
    }

    public void a(int i2, Object obj) {
        int i3 = this.h;
        if (i3 != 0 && i2 <= this.f[i3 - 1]) {
            j(i2, obj);
            return;
        }
        if (this.e && i3 >= this.f.length) {
            e();
        }
        int i4 = this.h;
        if (i4 >= this.f.length) {
            int iE = c.e(i4 + 1);
            int[] iArr = new int[iE];
            Object[] objArr = new Object[iE];
            int[] iArr2 = this.f;
            System.arraycopy(iArr2, 0, iArr, 0, iArr2.length);
            Object[] objArr2 = this.g;
            System.arraycopy(objArr2, 0, objArr, 0, objArr2.length);
            this.f = iArr;
            this.g = objArr;
        }
        this.f[i4] = i2;
        this.g[i4] = obj;
        this.h = i4 + 1;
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
    public h clone() {
        try {
            h hVar = (h) super.clone();
            hVar.f = (int[]) this.f.clone();
            hVar.g = (Object[]) this.g.clone();
            return hVar;
        } catch (CloneNotSupportedException e) {
            throw new AssertionError(e);
        }
    }

    public Object f(int i2) {
        return g(i2, null);
    }

    public Object g(int i2, Object obj) {
        Object obj2;
        int iA = c.a(this.f, this.h, i2);
        return (iA < 0 || (obj2 = this.g[iA]) == i) ? obj : obj2;
    }

    public int h(Object obj) {
        if (this.e) {
            e();
        }
        for (int i2 = 0; i2 < this.h; i2++) {
            if (this.g[i2] == obj) {
                return i2;
            }
        }
        return -1;
    }

    public int i(int i2) {
        if (this.e) {
            e();
        }
        return this.f[i2];
    }

    public void j(int i2, Object obj) {
        int iA = c.a(this.f, this.h, i2);
        if (iA >= 0) {
            this.g[iA] = obj;
            return;
        }
        int i3 = ~iA;
        int i4 = this.h;
        if (i3 < i4) {
            Object[] objArr = this.g;
            if (objArr[i3] == i) {
                this.f[i3] = i2;
                objArr[i3] = obj;
                return;
            }
        }
        if (this.e && i4 >= this.f.length) {
            e();
            i3 = ~c.a(this.f, this.h, i2);
        }
        int i5 = this.h;
        if (i5 >= this.f.length) {
            int iE = c.e(i5 + 1);
            int[] iArr = new int[iE];
            Object[] objArr2 = new Object[iE];
            int[] iArr2 = this.f;
            System.arraycopy(iArr2, 0, iArr, 0, iArr2.length);
            Object[] objArr3 = this.g;
            System.arraycopy(objArr3, 0, objArr2, 0, objArr3.length);
            this.f = iArr;
            this.g = objArr2;
        }
        int i6 = this.h;
        if (i6 - i3 != 0) {
            int[] iArr3 = this.f;
            int i7 = i3 + 1;
            System.arraycopy(iArr3, i3, iArr3, i7, i6 - i3);
            Object[] objArr4 = this.g;
            System.arraycopy(objArr4, i3, objArr4, i7, this.h - i3);
        }
        this.f[i3] = i2;
        this.g[i3] = obj;
        this.h++;
    }

    public int l() {
        if (this.e) {
            e();
        }
        return this.h;
    }

    public Object m(int i2) {
        if (this.e) {
            e();
        }
        return this.g[i2];
    }

    public String toString() {
        if (l() <= 0) {
            return "{}";
        }
        StringBuilder sb = new StringBuilder(this.h * 28);
        sb.append('{');
        for (int i2 = 0; i2 < this.h; i2++) {
            if (i2 > 0) {
                sb.append(", ");
            }
            sb.append(i(i2));
            sb.append('=');
            Object objM = m(i2);
            if (objM != this) {
                sb.append(objM);
            } else {
                sb.append("(this Map)");
            }
        }
        sb.append('}');
        return sb.toString();
    }

    public h(int i2) {
        this.e = false;
        if (i2 == 0) {
            this.f = c.a;
            this.g = c.c;
        } else {
            int iE = c.e(i2);
            this.f = new int[iE];
            this.g = new Object[iE];
        }
    }
}
