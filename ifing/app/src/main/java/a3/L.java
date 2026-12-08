package a3;

/* JADX INFO: loaded from: C:\Users\Gedeon\Documents\Coding\fingerprint-scanner\local-only\classes.dex */
public abstract class L {
    public static int a(W2.q qVar, J j) {
        byte[] bArr = {T2.f.f.c(), T2.f.h.c()};
        if (H.s() && !qVar.t()) {
            bArr[1] = T2.f.g.c();
        }
        return j.h(bArr, 0);
    }

    public static T2.g b(W2.q qVar) {
        T2.g gVar = T2.g.f;
        if (qVar.d() == X2.d.g) {
            gVar = T2.g.g;
        }
        if (qVar.h() > 4294967295L) {
            gVar = T2.g.h;
        }
        return (qVar.o() && qVar.f().equals(X2.e.h)) ? T2.g.i : gVar;
    }
}
