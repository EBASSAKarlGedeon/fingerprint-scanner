package i1;

import java.util.concurrent.atomic.AtomicBoolean;

/* JADX INFO: loaded from: C:\Users\Gedeon\Documents\Coding\fingerprint-scanner\local-only\classes.dex */
public final class X {
    private final l1.a a;
    private final String b;
    private final long c;
    private final int d;
    private final AtomicBoolean e = new AtomicBoolean(false);

    public X(l1.a aVar, String str, long j, int i) {
        this.a = aVar;
        this.b = str;
        this.c = j;
        this.d = i;
    }

    public final l1.a a() {
        return this.a;
    }

    public final String b() {
        return this.b;
    }

    public final boolean c() {
        return this.c <= X0.t.o().a();
    }

    public final int d() {
        return this.d;
    }

    public final boolean e() {
        return this.e.get();
    }

    public final void f() {
        this.e.set(true);
    }
}
