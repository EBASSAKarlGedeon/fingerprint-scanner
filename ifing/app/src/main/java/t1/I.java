package t1;

import android.os.SystemClock;
import com.google.android.gms.common.api.Status;

/* JADX INFO: loaded from: C:\Users\Gedeon\Documents\Coding\fingerprint-scanner\local-only\classes.dex */
final class I implements I1.e {
    private final e a;
    private final int b;
    private final b c;
    private final long d;
    private final long e;

    I(e eVar, int i, b bVar, long j, long j2, String str, String str2) {
        this.a = eVar;
        this.b = i;
        this.c = bVar;
        this.d = j;
        this.e = j2;
    }

    static I b(e eVar, int i, b bVar) {
        boolean zF;
        if (!eVar.d()) {
            return null;
        }
        u1.p pVarA = u1.o.b().a();
        if (pVarA == null) {
            zF = true;
        } else {
            if (!pVarA.e()) {
                return null;
            }
            zF = pVarA.f();
            z zVarS = eVar.s(bVar);
            if (zVarS != null) {
                if (!(zVarS.t() instanceof u1.c)) {
                    return null;
                }
                u1.c cVar = (u1.c) zVarS.t();
                if (cVar.J() && !cVar.j()) {
                    u1.e eVarC = c(zVarS, cVar, i);
                    if (eVarC == null) {
                        return null;
                    }
                    zVarS.E();
                    zF = eVarC.g();
                }
            }
        }
        return new I(eVar, i, bVar, zF ? System.currentTimeMillis() : 0L, zF ? SystemClock.elapsedRealtime() : 0L, null, null);
    }

    private static u1.e c(z zVar, u1.c cVar, int i) {
        int[] iArrB;
        int[] iArrE;
        u1.e eVarH = cVar.H();
        if (eVarH == null || !eVarH.f() || ((iArrB = eVarH.b()) != null ? !com.google.android.gms.common.util.b.a(iArrB, i) : !((iArrE = eVarH.e()) == null || !com.google.android.gms.common.util.b.a(iArrE, i))) || zVar.r() >= eVarH.a()) {
            return null;
        }
        return eVarH;
    }

    /* JADX WARN: Code duplicated, block: B:39:0x009a A[PHI: r9
  0x009a: PHI (r9v3 int) = (r9v0 int), (r9v2 int) binds: [B:38:0x0098, B:44:0x00b3] A[DONT_GENERATE, DONT_INLINE]] */
    @Override // I1.e
    public final void a(I1.i iVar) {
        z zVarS;
        int iG;
        int i;
        int i2;
        int iB;
        long j;
        long j2;
        if (this.a.d()) {
            u1.p pVarA = u1.o.b().a();
            if ((pVarA == null || pVarA.e()) && (zVarS = this.a.s(this.c)) != null && (zVarS.t() instanceof u1.c)) {
                u1.c cVar = (u1.c) zVarS.t();
                int i3 = 0;
                boolean zF = this.d > 0;
                int iZ = cVar.z();
                int iB2 = 100;
                if (pVarA != null) {
                    zF &= pVarA.f();
                    int iA = pVarA.a();
                    int iB3 = pVarA.b();
                    iG = pVarA.g();
                    if (cVar.J() && !cVar.j()) {
                        u1.e eVarC = c(zVarS, cVar, this.b);
                        if (eVarC == null) {
                            return;
                        }
                        boolean z = eVarC.g() && this.d > 0;
                        iB3 = eVarC.a();
                        zF = z;
                    }
                    i2 = iA;
                    i = iB3;
                } else {
                    iG = 0;
                    i = 100;
                    i2 = 5000;
                }
                e eVar = this.a;
                int iElapsedRealtime = -1;
                if (iVar.m()) {
                    iB = 0;
                } else if (iVar.k()) {
                    i3 = iB2;
                    iB = -1;
                } else {
                    Exception excI = iVar.i();
                    if (excI instanceof s1.b) {
                        Status statusA = ((s1.b) excI).a();
                        iB2 = statusA.b();
                        r1.b bVarA = statusA.a();
                        if (bVarA == null) {
                            i3 = iB2;
                            iB = -1;
                        } else {
                            iB = bVarA.b();
                            i3 = iB2;
                        }
                    } else {
                        i3 = 101;
                        iB = -1;
                    }
                }
                if (zF) {
                    long j3 = this.d;
                    long j4 = this.e;
                    long jCurrentTimeMillis = System.currentTimeMillis();
                    iElapsedRealtime = (int) (SystemClock.elapsedRealtime() - j4);
                    j2 = jCurrentTimeMillis;
                    j = j3;
                } else {
                    j = 0;
                    j2 = 0;
                }
                eVar.A(new u1.l(this.b, i3, iB, j, j2, null, null, iZ, iElapsedRealtime), iG, i2, i);
            }
        }
    }
}
