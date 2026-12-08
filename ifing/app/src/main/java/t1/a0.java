package t1;

import android.app.PendingIntent;
import android.content.DialogInterface;
import android.content.Intent;
import android.os.Bundle;
import android.os.Handler;
import android.os.Looper;
import java.util.concurrent.atomic.AtomicReference;

/* JADX INFO: loaded from: C:\Users\Gedeon\Documents\Coding\fingerprint-scanner\local-only\classes.dex */
public abstract class a0 extends g implements DialogInterface.OnCancelListener {
    protected volatile boolean e;
    protected final AtomicReference f;
    private final Handler g;
    protected final r1.g h;

    a0(h hVar, r1.g gVar) {
        super(hVar);
        this.f = new AtomicReference(null);
        this.g = new D1.h(Looper.getMainLooper());
        this.h = gVar;
    }

    /* JADX INFO: Access modifiers changed from: private */
    public final void l(r1.b bVar, int i) {
        this.f.set(null);
        m(bVar, i);
    }

    /* JADX INFO: Access modifiers changed from: private */
    public final void o() {
        this.f.set(null);
        n();
    }

    private static final int p(W w) {
        if (w == null) {
            return -1;
        }
        return w.a();
    }

    @Override // t1.g
    public final void e(int i, int i2, Intent intent) {
        W w = (W) this.f.get();
        if (i != 1) {
            if (i == 2) {
                int iG = this.h.g(b());
                if (iG == 0) {
                    o();
                    return;
                } else {
                    if (w == null) {
                        return;
                    }
                    if (w.b().b() == 18 && iG == 18) {
                        return;
                    }
                }
            }
        } else if (i2 == -1) {
            o();
            return;
        } else if (i2 == 0) {
            if (w != null) {
                l(new r1.b(intent != null ? intent.getIntExtra("<<ResolutionFailureErrorDetail>>", 13) : 13, null, w.b().toString()), p(w));
                return;
            }
            return;
        }
        if (w != null) {
            l(w.b(), w.a());
        }
    }

    @Override // t1.g
    public final void f(Bundle bundle) {
        super.f(bundle);
        if (bundle != null) {
            this.f.set(bundle.getBoolean("resolving_error", false) ? new W(new r1.b(bundle.getInt("failed_status"), (PendingIntent) bundle.getParcelable("failed_resolution")), bundle.getInt("failed_client_id", -1)) : null);
        }
    }

    @Override // t1.g
    public final void i(Bundle bundle) {
        super.i(bundle);
        W w = (W) this.f.get();
        if (w == null) {
            return;
        }
        bundle.putBoolean("resolving_error", true);
        bundle.putInt("failed_client_id", w.a());
        bundle.putInt("failed_status", w.b().b());
        bundle.putParcelable("failed_resolution", w.b().f());
    }

    @Override // t1.g
    public void j() {
        super.j();
        this.e = true;
    }

    @Override // t1.g
    public void k() {
        super.k();
        this.e = false;
    }

    protected abstract void m(r1.b bVar, int i);

    protected abstract void n();

    @Override // android.content.DialogInterface.OnCancelListener
    public final void onCancel(DialogInterface dialogInterface) {
        l(new r1.b(13, null), p((W) this.f.get()));
    }

    public final void s(r1.b bVar, int i) {
        AtomicReference atomicReference;
        W w = new W(bVar, i);
        do {
            atomicReference = this.f;
            if (Z.a(atomicReference, null, w)) {
                this.g.post(new Y(this, w));
                return;
            }
        } while (atomicReference.get() == null);
    }
}
