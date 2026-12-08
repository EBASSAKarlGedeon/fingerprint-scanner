package Y1;

import java.util.Iterator;

/* JADX INFO: loaded from: C:\Users\Gedeon\Documents\Coding\fingerprint-scanner\local-only\classes.dex */
public abstract class d {
    public static boolean a(Iterator it, Iterator it2) {
        while (it.hasNext()) {
            if (!it2.hasNext() || !X1.b.a(it.next(), it2.next())) {
                return false;
            }
        }
        return !it2.hasNext();
    }
}
