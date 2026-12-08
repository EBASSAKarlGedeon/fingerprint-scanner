package E1;

import java.util.Objects;

/* JADX INFO: loaded from: C:\Users\Gedeon\Documents\Coding\fingerprint-scanner\local-only\classes.dex */
final class k extends i {
    static final i j = new k(new Object[0], 0);
    final transient Object[] h;
    private final transient int i;

    k(Object[] objArr, int i) {
        this.h = objArr;
        this.i = i;
    }

    @Override // E1.d
    final Object[] f() {
        return this.h;
    }

    @Override // E1.d
    final int g() {
        return 0;
    }

    @Override // java.util.List
    public final Object get(int i) {
        s.b(i, this.i, "index");
        Object obj = this.h[i];
        Objects.requireNonNull(obj);
        return obj;
    }

    @Override // E1.d
    final int h() {
        return this.i;
    }

    @Override // E1.i, E1.d
    final int i(Object[] objArr, int i) {
        Object[] objArr2 = this.h;
        int i2 = this.i;
        System.arraycopy(objArr2, 0, objArr, 0, i2);
        return i2;
    }

    @Override // java.util.AbstractCollection, java.util.Collection, java.util.List
    public final int size() {
        return this.i;
    }
}
