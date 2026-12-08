package y2;

import java.util.Random;
import x2.i;

/* JADX INFO: loaded from: C:\Users\Gedeon\Documents\Coding\fingerprint-scanner\local-only\classes.dex */
public final class b extends y2.a {
    private final a g = new a();

    public static final class a extends ThreadLocal {
        a() {
        }

        /* JADX INFO: Access modifiers changed from: protected */
        @Override // java.lang.ThreadLocal
        /* JADX INFO: renamed from: a, reason: merged with bridge method [inline-methods] */
        public Random initialValue() {
            return new Random();
        }
    }

    @Override // y2.a
    public Random c() {
        Object obj = this.g.get();
        i.d(obj, "get(...)");
        return (Random) obj;
    }
}
