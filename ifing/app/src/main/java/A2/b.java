package A2;

import java.util.NoSuchElementException;
import m2.A;

/* JADX INFO: loaded from: C:\Users\Gedeon\Documents\Coding\fingerprint-scanner\local-only\classes.dex */
public final class b extends A {
    private final int e;
    private final int f;
    private boolean g;
    private int h;

    public b(int i, int i2, int i3) {
        this.e = i3;
        this.f = i2;
        boolean z = false;
        if (i3 <= 0 ? i >= i2 : i <= i2) {
            z = true;
        }
        this.g = z;
        this.h = z ? i : i2;
    }

    @Override // m2.A
    public int b() {
        int i = this.h;
        if (i != this.f) {
            this.h = this.e + i;
            return i;
        }
        if (!this.g) {
            throw new NoSuchElementException();
        }
        this.g = false;
        return i;
    }

    @Override // java.util.Iterator
    public boolean hasNext() {
        return this.g;
    }
}
