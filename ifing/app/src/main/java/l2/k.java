package l2;

import java.io.Serializable;

/* JADX INFO: loaded from: C:\Users\Gedeon\Documents\Coding\fingerprint-scanner\local-only\classes.dex */
public abstract class k implements Serializable {
    public static final a e = new a(null);

    public static final class a {
        public /* synthetic */ a(x2.e eVar) {
            this();
        }

        private a() {
        }
    }

    public static final class b implements Serializable {
        public final Throwable e;

        public b(Throwable th) {
            x2.i.e(th, "exception");
            this.e = th;
        }

        public boolean equals(Object obj) {
            return (obj instanceof b) && x2.i.a(this.e, ((b) obj).e);
        }

        public int hashCode() {
            return this.e.hashCode();
        }

        public String toString() {
            return "Failure(" + this.e + ')';
        }
    }

    public static final Throwable b(Object obj) {
        if (obj instanceof b) {
            return ((b) obj).e;
        }
        return null;
    }

    public static final boolean c(Object obj) {
        return obj instanceof b;
    }

    public static Object a(Object obj) {
        return obj;
    }
}
