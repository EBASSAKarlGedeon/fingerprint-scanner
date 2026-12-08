package d0;

import androidx.room.h;
import h0.f;
import java.util.concurrent.atomic.AtomicBoolean;

/* JADX INFO: loaded from: C:\Users\Gedeon\Documents\Coding\fingerprint-scanner\local-only\classes.dex */
public abstract class d {
    private final AtomicBoolean a = new AtomicBoolean(false);
    private final h b;
    private volatile f c;

    public d(h hVar) {
        this.b = hVar;
    }

    private f c() {
        return this.b.d(d());
    }

    private f e(boolean z) {
        if (!z) {
            return c();
        }
        if (this.c == null) {
            this.c = c();
        }
        return this.c;
    }

    public f a() {
        b();
        return e(this.a.compareAndSet(false, true));
    }

    protected void b() {
        this.b.a();
    }

    protected abstract String d();

    public void f(f fVar) {
        if (fVar == this.c) {
            this.a.set(false);
        }
    }
}
