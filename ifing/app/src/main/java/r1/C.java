package r1;

import java.lang.ref.WeakReference;

/* JADX INFO: loaded from: C:\Users\Gedeon\Documents\Coding\fingerprint-scanner\local-only\classes.dex */
abstract class C extends A {
    private static final WeakReference f = new WeakReference(null);
    private WeakReference e;

    C(byte[] bArr) {
        super(bArr);
        this.e = f;
    }

    protected abstract byte[] Y0();

    @Override // r1.A
    final byte[] Z() {
        byte[] bArrY0;
        synchronized (this) {
            try {
                bArrY0 = (byte[]) this.e.get();
                if (bArrY0 == null) {
                    bArrY0 = Y0();
                    this.e = new WeakReference(bArrY0);
                }
            } catch (Throwable th) {
                throw th;
            }
        }
        return bArrY0;
    }
}
