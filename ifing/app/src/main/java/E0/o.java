package E0;

import android.util.Base64;

/* JADX INFO: loaded from: C:\Users\Gedeon\Documents\Coding\fingerprint-scanner\local-only\classes.dex */
public abstract class o {

    public static abstract class a {
        public abstract o a();

        public abstract a b(String str);

        public abstract a c(byte[] bArr);

        public abstract a d(C0.d dVar);
    }

    public static a a() {
        return new d.b().d(C0.d.e);
    }

    public abstract String b();

    public abstract byte[] c();

    public abstract C0.d d();

    public boolean e() {
        return c() != null;
    }

    public o f(C0.d dVar) {
        return a().b(b()).d(dVar).c(c()).a();
    }

    public final String toString() {
        return String.format("TransportContext(%s, %s, %s)", b(), d(), c() == null ? "" : Base64.encodeToString(c(), 2));
    }
}
