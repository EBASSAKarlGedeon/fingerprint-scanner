package Y1;

import java.util.Objects;

/* JADX INFO: loaded from: C:\Users\Gedeon\Documents\Coding\fingerprint-scanner\local-only\classes.dex */
class h extends c {
    static final c i = new h(new Object[0], 0);
    final transient Object[] g;
    private final transient int h;

    h(Object[] objArr, int i2) {
        this.g = objArr;
        this.h = i2;
    }

    @Override // Y1.c, Y1.b
    int f(Object[] objArr, int i2) {
        System.arraycopy(this.g, 0, objArr, i2, this.h);
        return i2 + this.h;
    }

    @Override // Y1.b
    Object[] g() {
        return this.g;
    }

    @Override // java.util.List
    public Object get(int i2) {
        X1.c.d(i2, this.h);
        Object obj = this.g[i2];
        Objects.requireNonNull(obj);
        return obj;
    }

    @Override // Y1.b
    int h() {
        return this.h;
    }

    @Override // Y1.b
    int i() {
        return 0;
    }

    @Override // java.util.AbstractCollection, java.util.Collection, java.util.List
    public int size() {
        return this.h;
    }
}
