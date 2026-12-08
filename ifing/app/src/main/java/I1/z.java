package I1;

import java.util.ArrayDeque;
import java.util.Queue;

/* JADX INFO: loaded from: C:\Users\Gedeon\Documents\Coding\fingerprint-scanner\local-only\classes.dex */
final class z {
    private final Object a = new Object();
    private Queue b;
    private boolean c;

    z() {
    }

    public final void a(y yVar) {
        synchronized (this.a) {
            try {
                if (this.b == null) {
                    this.b = new ArrayDeque();
                }
                this.b.add(yVar);
            } catch (Throwable th) {
                throw th;
            }
        }
    }

    public final void b(i iVar) {
        y yVar;
        synchronized (this.a) {
            if (this.b != null && !this.c) {
                this.c = true;
                while (true) {
                    synchronized (this.a) {
                        try {
                            yVar = (y) this.b.poll();
                            if (yVar == null) {
                                this.c = false;
                                return;
                            }
                        } catch (Throwable th) {
                            throw th;
                        }
                    }
                    yVar.a(iVar);
                }
            }
        }
    }
}
