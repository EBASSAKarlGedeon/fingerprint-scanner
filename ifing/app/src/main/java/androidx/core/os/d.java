package androidx.core.os;

import android.os.OutcomeReceiver;
import java.util.concurrent.atomic.AtomicBoolean;

/* JADX INFO: loaded from: C:\Users\Gedeon\Documents\Coding\fingerprint-scanner\local-only\classes.dex */
final class d extends AtomicBoolean implements OutcomeReceiver {
    private final n2.e e;

    public d(n2.e eVar) {
        super(false);
        this.e = eVar;
    }

    public void onError(Throwable th) {
        if (compareAndSet(false, true)) {
            n2.e eVar = this.e;
            l2.k.a aVar = l2.k.e;
            eVar.i(l2.k.a(l2.l.a(th)));
        }
    }

    public void onResult(Object obj) {
        if (compareAndSet(false, true)) {
            this.e.i(l2.k.a(obj));
        }
    }

    @Override // java.util.concurrent.atomic.AtomicBoolean
    public String toString() {
        return "ContinuationOutcomeReceiver(outcomeReceived = " + get() + ')';
    }
}
