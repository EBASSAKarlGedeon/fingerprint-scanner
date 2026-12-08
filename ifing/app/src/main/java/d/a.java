package d;

import android.content.Context;
import java.util.Iterator;
import java.util.Set;
import java.util.concurrent.CopyOnWriteArraySet;
import x2.i;

/* JADX INFO: loaded from: C:\Users\Gedeon\Documents\Coding\fingerprint-scanner\local-only\classes.dex */
public final class a {
    private final Set a = new CopyOnWriteArraySet();
    private volatile Context b;

    public final void a(b bVar) {
        i.e(bVar, "listener");
        Context context = this.b;
        if (context != null) {
            bVar.a(context);
        }
        this.a.add(bVar);
    }

    public final void b() {
        this.b = null;
    }

    public final void c(Context context) {
        i.e(context, "context");
        this.b = context;
        Iterator it = this.a.iterator();
        while (it.hasNext()) {
            ((b) it.next()).a(context);
        }
    }
}
