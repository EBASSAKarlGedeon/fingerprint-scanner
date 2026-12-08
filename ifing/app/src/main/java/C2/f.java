package C2;

import java.util.Iterator;
import x2.i;

/* JADX INFO: Access modifiers changed from: package-private */
/* JADX INFO: loaded from: C:\Users\Gedeon\Documents\Coding\fingerprint-scanner\local-only\classes.dex */
public abstract class f extends e {

    public static final class a implements b {
        final /* synthetic */ Iterator a;

        public a(Iterator it) {
            this.a = it;
        }

        @Override // C2.b
        public Iterator iterator() {
            return this.a;
        }
    }

    public static b a(Iterator it) {
        i.e(it, "<this>");
        return b(new a(it));
    }

    public static final b b(b bVar) {
        i.e(bVar, "<this>");
        return bVar instanceof C2.a ? bVar : new C2.a(bVar);
    }
}
