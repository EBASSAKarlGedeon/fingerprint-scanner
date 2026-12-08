package w;

import java.util.ArrayList;

/* JADX INFO: loaded from: C:\Users\Gedeon\Documents\Coding\fingerprint-scanner\local-only\classes.dex */
class k {
    public static int h;
    m c;
    m d;
    int f;
    int g;
    public int a = 0;
    public boolean b = false;
    ArrayList e = new ArrayList();

    public k(m mVar, int i) {
        this.c = null;
        this.d = null;
        int i2 = h;
        this.f = i2;
        h = i2 + 1;
        this.c = mVar;
        this.d = mVar;
        this.g = i;
    }

    private long c(f fVar, long j) {
        m mVar = fVar.d;
        if (mVar instanceof i) {
            return j;
        }
        int size = fVar.k.size();
        long jMin = j;
        for (int i = 0; i < size; i++) {
            d dVar = (d) fVar.k.get(i);
            if (dVar instanceof f) {
                f fVar2 = (f) dVar;
                if (fVar2.d != mVar) {
                    jMin = Math.min(jMin, c(fVar2, ((long) fVar2.f) + j));
                }
            }
        }
        if (fVar != mVar.i) {
            return jMin;
        }
        long j2 = j - mVar.j();
        return Math.min(Math.min(jMin, c(mVar.h, j2)), j2 - ((long) mVar.h.f));
    }

    private long d(f fVar, long j) {
        m mVar = fVar.d;
        if (mVar instanceof i) {
            return j;
        }
        int size = fVar.k.size();
        long jMax = j;
        for (int i = 0; i < size; i++) {
            d dVar = (d) fVar.k.get(i);
            if (dVar instanceof f) {
                f fVar2 = (f) dVar;
                if (fVar2.d != mVar) {
                    jMax = Math.max(jMax, d(fVar2, ((long) fVar2.f) + j));
                }
            }
        }
        if (fVar != mVar.h) {
            return jMax;
        }
        long j2 = j + mVar.j();
        return Math.max(Math.max(jMax, d(mVar.i, j2)), j2 - ((long) mVar.i.f));
    }

    public void a(m mVar) {
        this.e.add(mVar);
        this.d = mVar;
    }

    public long b(v.f fVar, int i) {
        long j;
        int i2;
        m mVar = this.c;
        if (mVar instanceof c) {
            if (((c) mVar).f != i) {
                return 0L;
            }
        } else if (i == 0) {
            if (!(mVar instanceof j)) {
                return 0L;
            }
        } else if (!(mVar instanceof l)) {
            return 0L;
        }
        f fVar2 = (i == 0 ? fVar.e : fVar.f).h;
        f fVar3 = (i == 0 ? fVar.e : fVar.f).i;
        boolean zContains = mVar.h.l.contains(fVar2);
        boolean zContains2 = this.c.i.l.contains(fVar3);
        long j2 = this.c.j();
        if (zContains && zContains2) {
            long jD = d(this.c.h, 0L);
            long jC = c(this.c.i, 0L);
            long j3 = jD - j2;
            m mVar2 = this.c;
            int i3 = mVar2.i.f;
            if (j3 >= (-i3)) {
                j3 += (long) i3;
            }
            int i4 = mVar2.h.f;
            long j4 = ((-jC) - j2) - ((long) i4);
            if (j4 >= i4) {
                j4 -= (long) i4;
            }
            float fM = mVar2.b.m(i);
            float f = fM > 0.0f ? (long) ((j4 / fM) + (j3 / (1.0f - fM))) : 0L;
            long j5 = ((long) ((f * fM) + 0.5f)) + j2 + ((long) ((f * (1.0f - fM)) + 0.5f));
            m mVar3 = this.c;
            j = ((long) mVar3.h.f) + j5;
            i2 = mVar3.i.f;
        } else {
            if (zContains) {
                f fVar4 = this.c.h;
                return Math.max(d(fVar4, fVar4.f), ((long) this.c.h.f) + j2);
            }
            if (zContains2) {
                f fVar5 = this.c.i;
                return Math.max(-c(fVar5, fVar5.f), ((long) (-this.c.i.f)) + j2);
            }
            m mVar4 = this.c;
            j = ((long) mVar4.h.f) + mVar4.j();
            i2 = this.c.i.f;
        }
        return j - ((long) i2);
    }
}
