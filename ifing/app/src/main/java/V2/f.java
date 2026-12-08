package V2;

import W2.q;
import java.io.OutputStream;

/* JADX INFO: loaded from: C:\Users\Gedeon\Documents\Coding\fingerprint-scanner\local-only\classes.dex */
class f extends b {
    public f(j jVar, q qVar, char[] cArr) {
        super(jVar, qVar, cArr);
    }

    /* JADX INFO: Access modifiers changed from: protected */
    @Override // V2.b
    /* JADX INFO: renamed from: n, reason: merged with bridge method [inline-methods] */
    public a h(OutputStream outputStream, q qVar, char[] cArr) {
        return new a();
    }

    static class a implements P2.c {
        a() {
        }

        @Override // P2.c
        public int a(byte[] bArr, int i, int i2) {
            return i2;
        }
    }
}
