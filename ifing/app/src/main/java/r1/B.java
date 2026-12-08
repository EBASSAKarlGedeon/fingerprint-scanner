package r1;

import java.util.Arrays;

/* JADX INFO: loaded from: C:\Users\Gedeon\Documents\Coding\fingerprint-scanner\local-only\classes.dex */
final class B extends A {
    private final byte[] e;

    B(byte[] bArr) {
        super(Arrays.copyOfRange(bArr, 0, 25));
        this.e = bArr;
    }

    @Override // r1.A
    final byte[] Z() {
        return this.e;
    }
}
