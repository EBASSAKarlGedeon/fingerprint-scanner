package C2;

import java.util.Iterator;
import java.util.concurrent.atomic.AtomicReference;
import x2.i;

/* JADX INFO: loaded from: C:\Users\Gedeon\Documents\Coding\fingerprint-scanner\local-only\classes.dex */
public final class a implements b {
    private final AtomicReference a;

    public a(b bVar) {
        i.e(bVar, "sequence");
        this.a = new AtomicReference(bVar);
    }

    @Override // C2.b
    public Iterator iterator() {
        b bVar = (b) this.a.getAndSet(null);
        if (bVar != null) {
            return bVar.iterator();
        }
        throw new IllegalStateException("This sequence can be consumed only once.");
    }
}
