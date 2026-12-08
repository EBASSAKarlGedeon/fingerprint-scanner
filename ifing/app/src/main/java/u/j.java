package u;

import java.util.Arrays;

/* JADX INFO: loaded from: C:\Users\Gedeon\Documents\Coding\fingerprint-scanner\local-only\classes.dex */
public class j implements b.a {
    private static float n = 0.001f;
    private final int a = -1;
    private int b = 16;
    private int c = 16;
    int[] d = new int[16];
    int[] e = new int[16];
    int[] f = new int[16];
    float[] g = new float[16];
    int[] h = new int[16];
    int[] i = new int[16];
    int j = 0;
    int k = -1;
    private final b l;
    protected final c m;

    j(b bVar, c cVar) {
        this.l = bVar;
        this.m = cVar;
        clear();
    }

    private void l(i iVar, int i) {
        int[] iArr;
        int i2 = iVar.c % this.c;
        int[] iArr2 = this.d;
        int i3 = iArr2[i2];
        if (i3 == -1) {
            iArr2[i2] = i;
        } else {
            while (true) {
                iArr = this.e;
                int i4 = iArr[i3];
                if (i4 == -1) {
                    break;
                } else {
                    i3 = i4;
                }
            }
            iArr[i3] = i;
        }
        this.e[i] = -1;
    }

    private void m(int i, i iVar, float f) {
        this.f[i] = iVar.c;
        this.g[i] = f;
        this.h[i] = -1;
        this.i[i] = -1;
        iVar.a(this.l);
        iVar.m++;
        this.j++;
    }

    private int n() {
        for (int i = 0; i < this.b; i++) {
            if (this.f[i] == -1) {
                return i;
            }
        }
        return -1;
    }

    private void o() {
        int i = this.b * 2;
        this.f = Arrays.copyOf(this.f, i);
        this.g = Arrays.copyOf(this.g, i);
        this.h = Arrays.copyOf(this.h, i);
        this.i = Arrays.copyOf(this.i, i);
        this.e = Arrays.copyOf(this.e, i);
        for (int i2 = this.b; i2 < i; i2++) {
            this.f[i2] = -1;
            this.e[i2] = -1;
        }
        this.b = i;
    }

    private void q(int i, i iVar, float f) {
        int iN = n();
        m(iN, iVar, f);
        if (i != -1) {
            this.h[iN] = i;
            int[] iArr = this.i;
            iArr[iN] = iArr[i];
            iArr[i] = iN;
        } else {
            this.h[iN] = -1;
            if (this.j > 0) {
                this.i[iN] = this.k;
                this.k = iN;
            } else {
                this.i[iN] = -1;
            }
        }
        int i2 = this.i[iN];
        if (i2 != -1) {
            this.h[i2] = iN;
        }
        l(iVar, iN);
    }

    private void r(i iVar) {
        int[] iArr;
        int i;
        int i2 = iVar.c;
        int i3 = i2 % this.c;
        int[] iArr2 = this.d;
        int i4 = iArr2[i3];
        if (i4 == -1) {
            return;
        }
        if (this.f[i4] == i2) {
            int[] iArr3 = this.e;
            iArr2[i3] = iArr3[i4];
            iArr3[i4] = -1;
            return;
        }
        while (true) {
            iArr = this.e;
            i = iArr[i4];
            if (i == -1 || this.f[i] == i2) {
                break;
            } else {
                i4 = i;
            }
        }
        if (i == -1 || this.f[i] != i2) {
            return;
        }
        iArr[i4] = iArr[i];
        iArr[i] = -1;
    }

    @Override // u.b.a
    public float a(int i) {
        int i2 = this.j;
        int i3 = this.k;
        for (int i4 = 0; i4 < i2; i4++) {
            if (i4 == i) {
                return this.g[i3];
            }
            i3 = this.i[i3];
            if (i3 == -1) {
                return 0.0f;
            }
        }
        return 0.0f;
    }

    @Override // u.b.a
    public float b(i iVar, boolean z) {
        int iP = p(iVar);
        if (iP == -1) {
            return 0.0f;
        }
        r(iVar);
        float f = this.g[iP];
        if (this.k == iP) {
            this.k = this.i[iP];
        }
        this.f[iP] = -1;
        int[] iArr = this.h;
        int i = iArr[iP];
        if (i != -1) {
            int[] iArr2 = this.i;
            iArr2[i] = iArr2[iP];
        }
        int i2 = this.i[iP];
        if (i2 != -1) {
            iArr[i2] = iArr[iP];
        }
        this.j--;
        iVar.m--;
        if (z) {
            iVar.c(this.l);
        }
        return f;
    }

    @Override // u.b.a
    public float c(b bVar, boolean z) {
        float fG = g(bVar.a);
        b(bVar.a, z);
        j jVar = (j) bVar.e;
        int iD = jVar.d();
        int i = 0;
        int i2 = 0;
        while (i < iD) {
            int i3 = jVar.f[i2];
            if (i3 != -1) {
                f(this.m.d[i3], jVar.g[i2] * fG, z);
                i++;
            }
            i2++;
        }
        return fG;
    }

    @Override // u.b.a
    public void clear() {
        int i = this.j;
        for (int i2 = 0; i2 < i; i2++) {
            i iVarI = i(i2);
            if (iVarI != null) {
                iVarI.c(this.l);
            }
        }
        for (int i3 = 0; i3 < this.b; i3++) {
            this.f[i3] = -1;
            this.e[i3] = -1;
        }
        for (int i4 = 0; i4 < this.c; i4++) {
            this.d[i4] = -1;
        }
        this.j = 0;
        this.k = -1;
    }

    @Override // u.b.a
    public int d() {
        return this.j;
    }

    @Override // u.b.a
    public boolean e(i iVar) {
        return p(iVar) != -1;
    }

    @Override // u.b.a
    public void f(i iVar, float f, boolean z) {
        float f2 = n;
        if (f <= (-f2) || f >= f2) {
            int iP = p(iVar);
            if (iP == -1) {
                h(iVar, f);
                return;
            }
            float[] fArr = this.g;
            float f3 = fArr[iP] + f;
            fArr[iP] = f3;
            float f4 = n;
            if (f3 <= (-f4) || f3 >= f4) {
                return;
            }
            fArr[iP] = 0.0f;
            b(iVar, z);
        }
    }

    @Override // u.b.a
    public float g(i iVar) {
        int iP = p(iVar);
        if (iP != -1) {
            return this.g[iP];
        }
        return 0.0f;
    }

    @Override // u.b.a
    public void h(i iVar, float f) {
        float f2 = n;
        if (f > (-f2) && f < f2) {
            b(iVar, true);
            return;
        }
        if (this.j == 0) {
            m(0, iVar, f);
            l(iVar, 0);
            this.k = 0;
            return;
        }
        int iP = p(iVar);
        if (iP != -1) {
            this.g[iP] = f;
            return;
        }
        if (this.j + 1 >= this.b) {
            o();
        }
        int i = this.j;
        int i2 = this.k;
        int i3 = -1;
        for (int i4 = 0; i4 < i; i4++) {
            int i5 = this.f[i2];
            int i6 = iVar.c;
            if (i5 == i6) {
                this.g[i2] = f;
                return;
            }
            if (i5 < i6) {
                i3 = i2;
            }
            i2 = this.i[i2];
            if (i2 == -1) {
                break;
            }
        }
        q(i3, iVar, f);
    }

    @Override // u.b.a
    public i i(int i) {
        int i2 = this.j;
        if (i2 == 0) {
            return null;
        }
        int i3 = this.k;
        for (int i4 = 0; i4 < i2; i4++) {
            if (i4 == i && i3 != -1) {
                return this.m.d[this.f[i3]];
            }
            i3 = this.i[i3];
            if (i3 == -1) {
                break;
            }
        }
        return null;
    }

    @Override // u.b.a
    public void j(float f) {
        int i = this.j;
        int i2 = this.k;
        for (int i3 = 0; i3 < i; i3++) {
            float[] fArr = this.g;
            fArr[i2] = fArr[i2] / f;
            i2 = this.i[i2];
            if (i2 == -1) {
                return;
            }
        }
    }

    @Override // u.b.a
    public void k() {
        int i = this.j;
        int i2 = this.k;
        for (int i3 = 0; i3 < i; i3++) {
            float[] fArr = this.g;
            fArr[i2] = fArr[i2] * (-1.0f);
            i2 = this.i[i2];
            if (i2 == -1) {
                return;
            }
        }
    }

    public int p(i iVar) {
        if (this.j == 0) {
            return -1;
        }
        int i = iVar.c;
        int i2 = this.d[i % this.c];
        if (i2 == -1) {
            return -1;
        }
        if (this.f[i2] == i) {
            return i2;
        }
        do {
            i2 = this.e[i2];
            if (i2 == -1) {
                break;
            }
        } while (this.f[i2] != i);
        if (i2 != -1 && this.f[i2] == i) {
            return i2;
        }
        return -1;
    }

    public String toString() {
        String str = hashCode() + " { ";
        int i = this.j;
        for (int i2 = 0; i2 < i; i2++) {
            i iVarI = i(i2);
            if (iVarI != null) {
                String str2 = str + iVarI + " = " + a(i2) + " ";
                int iP = p(iVarI);
                String str3 = str2 + "[p: ";
                String str4 = (this.h[iP] != -1 ? str3 + this.m.d[this.f[this.h[iP]]] : str3 + "none") + ", n: ";
                str = (this.i[iP] != -1 ? str4 + this.m.d[this.f[this.i[iP]]] : str4 + "none") + "]";
            }
        }
        return str + " }";
    }
}
